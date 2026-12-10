#include "main.h"
#include "lift.h"
pros::MotorGroup liftMotor({-12,-13,3,4});
pros::Distance  dist_sensor(7);
const int maxHeight = 0;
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
        liftMotor.move_velocity(10);
    }
    if(autoLift){
        autoLiftActive = true;
    }
    if(autoLiftActive){
        int dist = dist_sensor.get();
        if(dist<=20){
            liftMotor.move_velocity(50);
        }else if(dist>20){
            liftMotor.move_velocity(70);
            autoLiftActive = false;
        }
    }
}