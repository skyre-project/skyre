// name: hkWheelConstraintCinfo::LoadBinary  // src: EXE (RTTI: vtable slot 2 of hkWheelConstraintCinfo; the method's name LE_MAP)
// Reads the description of a wheel with its suspension and steering.
#include "havok_ni_stream.h"
#include "types/hkpWheelConstraintData.h"
extern "C" void sub_1410bb2b0(havok::ConstraintCinfo<hkpWheelConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    hkpWheelConstraintData* data = self->data;
    auto& atoms = data->atoms;
    havok::ReadField(stream, &atoms.suspensionBase.transformA);
    havok::ReadField(stream, &atoms.suspensionBase.transformB);
    havok::ReadField(stream, &atoms.steeringBase.rotationA);
    havok::ReadField(stream, &atoms.steeringBase.rotationB);
    havok::ReadField(stream, &data->initialAxleInB);
    havok::ReadField(stream, &data->initialSteeringAxisInB);
    havok::ReadField(stream, &atoms.lin0Limit.min);
    havok::ReadField(stream, &atoms.lin0Limit.max);
    havok::ReadField(stream, &atoms.lin0Soft.tau);
    havok::ReadField(stream, &atoms.lin0Soft.damping);
}
