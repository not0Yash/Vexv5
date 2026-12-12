#include "main.h"
#include "toggle.h"

pros::Motor toggleMotor(5);
void toggle_opcontrole(){
    bool toggle = master.get_digital(pros::E_CONTROLLER_DIGITAL_R1);
    if(toggle){
        toggleMotor.move_velocity(150);
    }else{
        toggleMotor.move_velocity(0);
    }
}
void rotate_toggle(double times){
    double target = times*180;
    double relTargetive = toggleMotor.get_position()+target;
    toggleMotor.move_relative(relTargetive, 200);
}