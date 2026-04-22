#include "main.h"
#include "subsystems.hpp"

void intake_motors_control() {
    if (master.get_digital(DIGITAL_L1)) {
        intake1.move(127);
        intake2.move(-127);
    }
    else if (master.get_digital(DIGITAL_R1)) {
        intake1.move(-127);
        intake2.move(127);
    }
    else {
        intake1.move(0);
        intake2.move(0);
    }
}