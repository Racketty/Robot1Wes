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