// name: bhkLimitedForceConstraintMotor::LoadBinary  // src: GUESS (confidence: medium) (loads the force limits of the motor)
// Reads what all motors with a limited force have in common.
#include "havok_ni_stream.h"
#include "types/hkpLimitedForceConstraintMotor.h"
extern "C" void sub_141104050(NiStream* stream, hkpLimitedForceConstraintMotor* motor) {
    havok::ReadField(stream, &motor->minForce);
    havok::ReadField(stream, &motor->maxForce);
}
