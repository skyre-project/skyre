// name: hkPrismaticConstraintCinfo::LoadBinary  // src: LE_MAP (?LoadBinary@hkPrismaticConstraintCinfo@@UAEXAAVNiStream@@@Z, matched by vtable slot 0x2 of hkPrismaticConstraintCinfo)
// Reads the description of a constraint that lets a body slide along an axis.
#include "havok_ni_stream.h"
#include "types/hkpPrismaticConstraintData.h"
extern "C" void SwapTransformBytes(clib::hkTransformf* transform);  // 14108fe70: swaps the bytes of its numbers
extern "C" void hkpPrismaticConstraintData_setMotor(hkpPrismaticConstraintData* self, hkpConstraintMotor* motor);  // 140b4fdb0: setMotor

extern "C" void sub_141092860(havok::ConstraintCinfo<hkpPrismaticConstraintData>* self, NiStream* stream) {
    constexpr unsigned int kLastVersionWithoutMotor = 0x1D;
    constexpr int kLittleEndian = 1;

    hkConstraintCinfo_LoadBinary(self, stream);
    hkpPrismaticConstraintData* data = self->data;
    auto& transforms = data->atoms.transforms;
    NiStreamRead(*stream, &transforms.transformA, sizeof(clib::hkTransformf), nullptr, 0);
    NiStreamRead(*stream, &transforms.transformB, sizeof(clib::hkTransformf), nullptr, 0);
    NiStreamLoadBinary(*stream, data->atoms.linLimit.min);
    NiStreamLoadBinary(*stream, data->atoms.linLimit.max);
    NiStreamLoadBinary(*stream, data->atoms.friction.maxFrictionForce);
    if (stream->sourceIsLittleEndian != kLittleEndian) {  // the stream was told of no components, so it has not done it
        SwapTransformBytes(&transforms.transformA);
        SwapTransformBytes(&transforms.transformB);
    }
    if (stream->header.version <= kLastVersionWithoutMotor) return;

    hkpConstraintMotor* motor = hkConstraintCinfo_LoadMotor(self, stream);
    hkpPrismaticConstraintData_setMotor(data, motor);
    if (!motor) return;
    NiStreamLoadBinary(*stream, data->atoms.motor.isEnabled);
    hkReferencedObject_RemoveReference(motor);
}
