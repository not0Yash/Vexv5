#pragma once
#include "main.h"
#include "autons.hpp"
extern pros::MotorGroup lftMotor;
void initializeLift();
void lift_opcontrole();
void liftUp(double time1);
void liftDown(double time2);