// name: hkpRackAndPinionConstraintData::setPinionRadiusOrScrewPitch  // src: GUESS (confidence: high) (the library declares it; the code stores the value and resets the state of every instance that uses this data)
// The angles that the instances remember belong to the old radius, so they start again.
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRackAndPinionConstraintData.h"

extern "C" void hkString_memSet(void* bytes, int value, unsigned int count);  // 140aa5f90: hkString::memSet

extern "C" void sub_140b74f70(hkpRackAndPinionConstraintData* self, float radiusOrPitch, hkpConstraintInstance** instances, int numInstances) {
    constexpr unsigned int kRuntimeBytes = 0x14;
    self->atoms.rackAndPinion.pinionRadiusOrScrewPitch = radiusOrPitch;
    for (int i = 0; i < numInstances; ++i) {
        hkpConstraintInstance* instance = instances[i];
        if (instance->data == self) hkString_memSet(instance->internal->runtime, 0, kRuntimeBytes);
    }
}
