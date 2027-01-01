// name: hkConstraintCinfo::SaveMotor  // src: GUESS (confidence: high) (writes the motor's type and then the members of that type)
// Writes a motor: its type and what a motor of that type needs, or a type of 0 if there is none.
#include "havok_ni_stream.h"
extern "C" void sub_1410cfe30(const hkpConstraintMotor* motor, NiStream* stream);  // hkpPositionConstraintMotor
extern "C" void sub_1410d0240(const hkpConstraintMotor* motor, NiStream* stream);  // hkpVelocityConstraintMotor
extern "C" void sub_1410d05d0(const hkpConstraintMotor* motor, NiStream* stream);  // hkpSpringDamperConstraintMotor

extern "C" void sub_141091460(void*, const hkpConstraintMotor* motor, NiStream* stream) {
    enum MotorType : signed char { kNone,
                                   kPosition,
                                   kVelocity,
                                   kSpringDamper };  // hkpConstraintMotor::MotorType
    if (!motor) {
        const signed char none = kNone;
        NiStreamSaveBinary(*stream, none);
        return;
    }
    NiStreamSaveBinary(*stream, motor->type);
    switch (motor->type) {
    case kPosition: sub_1410cfe30(motor, stream); break;
    case kVelocity: sub_1410d0240(motor, stream); break;
    case kSpringDamper: sub_1410d05d0(motor, stream); break;
    }
}
