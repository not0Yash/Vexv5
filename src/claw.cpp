#include "main.h"
#include "claw.h"
pros::Motor clawMotor(11);
bool holding = false;
// pros::Distance  dist_sensor1(19);
bool toRotate = true; 
void clawOpcontrole(){
    //First try:
    // bool input = master.get_digital(pros::E_CONTROLLER_DIGITAL_B);
    // if(input && !rotated){ 
    //     clawMotor.move_velocity(100);
    //     if(clawMotor.get_actual_velocity())
    //     rotated = true;
    // }else if(input && closed){
    //     double relTargetive = clawMotor.get_position()-20;
    //     clawMotor.move_relative(relTargetive, 100);
    //     closed = false;
    // }

    //Second try: 
    // bool input = master.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_UP);
    // if(input && !holding){
    //     double distance = dist_sensor1.get_distance();
    //     if(distance>5.0 && distance < 100.0){
    //         rotate3 = true; 
    //         clawMotor.move_velocity(100);
    //         holding = true;
    //     }else{
    //         rotate3 = false;
    //     }
    // }else if(input && holding){
    //     // clawMotor.move_relative(clawMotor.get_position() + 10, 100);
    //     clawMotor.move_velocity(0);
    //     clawMotor.move_relative(10, 100);
    //     holding = false; 
    // }
    bool input = master.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_R2);
    if(input && toRotate){
        clawMotor.move_velocity(-200);
        // if(clawMotor.get_actual_velocity()<70){
        //     clawMotor.move_velocity(-10);
        // }
        toRotate = false;
    }else if(input && !toRotate){
        clawMotor.move_velocity(100);
        pros::delay(1000);
        clawMotor.move_velocity(0);
        toRotate = true; 
    }
}
void clawLock(){
    clawMotor.move_velocity(-100);
    
}
void clawOpen(){
    clawMotor.move_velocity(100);
    pros::delay(800);
    clawMotor.move_velocity(-100);
    pros::delay(500);
    clawMotor.move_velocity(0);
}
 