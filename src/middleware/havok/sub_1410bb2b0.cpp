// name: hkWheelConstraintCinfo::LoadBinary  // src: EXE (RTTI: vtable slot 2 of hkWheelConstraintCinfo; the method's name LE_MAP)
// Reads the description of a wheel with its suspension and steering.
#include "havok_ni_stream.h"
#include "types/hkpWheelConstraintData.h"
extern "C" void sub_1410bb2b0(havok::ConstraintCinfo<hkpWheelConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    hkpWheelConstraintData* data = self->data;
    auto& atoms = data->atoms;
    NiStreamLoadBinary(*stream, atoms.suspensionBase.transformA);
    NiStreamLoadBinary(*stream, atoms.suspensionBase.transformB);
    NiStreamLoadBinary(*stream, atoms.steeringBase.rotationA);
    NiStreamLoadBinary(*stream, atoms.steeringBase.rotationB);
    NiStreamLoadBinary(*stream, data->initialAxleInB);
    NiStreamLoadBinary(*stream, data->initialSteeringAxisInB);
    NiStreamLoadBinary(*stream, atoms.lin0Limit.min);
    NiStreamLoadBinary(*stream, atoms.lin0Limit.max);
    NiStreamLoadBinary(*stream, atoms.lin0Soft.tau);
    NiStreamLoadBinary(*stream, atoms.lin0Soft.damping);
}
