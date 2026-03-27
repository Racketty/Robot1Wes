#include "main.h"
#include "subsystems.hpp"

void intake_motors_control() {
    if (master.get_digital(DIGITAL_L1)) {
        intake.move(127);
    }
    else if (master.get_digital(DIGITAL_R1)) {
        intake.move(-127);
    }
    else {
        intake.move(0);
    }
    }

void loader_piston_control() {
    if (master.get_digital(DIGITAL_X)) {
      loader.button_toggle(DIGITAL_X);
    } 
}

void descore_piston_control() {
    if (master.get_digital(DIGITAL_UP)) {
      descore.button_toggle(DIGITAL_UP);
    } 
}