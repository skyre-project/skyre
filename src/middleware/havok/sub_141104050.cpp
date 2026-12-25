// name: LoadLimitedForceMotor  // src: GUESS (confidence: high) (the members of hkpLimitedForceConstraintMotor; the three motor loaders call it first)
// Reads what all motors with a limited force have in common.
#include "havok_ni_stream.h"
#include "types/hkpLimitedForceConstraintMotor.h"
extern "C" void sub_141104050(NiStream* stream, hkpLimitedForceConstraintMotor* motor) {
    havok::ReadField(stream, &motor->minForce);
    havok::ReadField(stream, &motor->maxForce);
}
