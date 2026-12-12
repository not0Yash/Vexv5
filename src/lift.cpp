#include "main.h"
#include "lift.h"
pros::MotorGroup liftMotor({-12,-13,3,4});//12,13 right| 3,4, left

pros::Distance  dist_sensor(7);

const int maxHeight = 0;
void initializeLift(){
    liftMotor.set_brake_mode_all(MOTOR_BRAKE_HOLD);
}
void lift_opcontrole(){
    bool liftUpButton = master.get_digital(pros::E_CONTROLLER_DIGITAL_L1);
    bool liftDownButton = master.get_digital(pros::E_CONTROLLER_DIGITAL_L2);
    bool autoLift = master.get_digital(pros::E_CONTROLLER_DIGITAL_A);
    static bool autoLiftActive = false; 
    if(liftUpButton){
        liftMotor.move_velocity(-100);
    }else if(liftDownButton){
        liftMotor.move_velocity(100);
    }else if(!liftUpButton || !liftDownButton){
        liftMotor.move_velocity(0);
    }
    if(liftMotor.get_actual_velocity()>50 && liftDownButton){
        liftMotor.move_velocity(40);
    }
    else if(liftMotor.get_actual_velocity()<-50 && liftUpButton){
        liftMotor.move_velocity(-40);
    }
    // if(autoLift){
    //     autoLiftActive = true;
    // }
    // if(autoLiftActive){
    //     int dist = dist_sensor.get();
    //     if(dist<=20){
    //         liftMotor.move_velocity(50);
    //     }else if(dist>20){
    //         liftMotor.move_velocity(70);
    //         autoLiftActive = false;
    //     }
    // }
}
void liftUp(double time1){
    liftMotor.move_velocity(-100);
    pros::delay(time1);
    liftMotor.move_velocity(0);
}
void liftDown(double time2){
    liftMotor.move_velocity(100);
    pros::delay(time2);
    liftMotor.move_velocity(0);
}