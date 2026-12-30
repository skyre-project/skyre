// name: hkCpuWorldRayCastCollector::addBroadPhaseHandle  // src: HAVOK_SDK (vtable slot 0x1 of hkCpuWorldRayCastCollector, declared by hkpBroadPhaseCastCollector: float addBroadPhaseHandle(hkpBroadPhaseHandle* broadphaseHandle, std::int32_t castIndex))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411267f0: calls sub_141126850(a1, &scratch, a2 + (int8)a2[5]) then returns float at a1+0x28.
#include "types/hkCpuWorldRayCastCollector.h"

namespace {
// Struct_1411267f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411267f0_a2 {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411267f0_a2) == 0x6, "Struct_1411267f0_a2 layout");
}
extern "C" void hkCpuWorldRayCastCollector_testCollidable(char* self, char* out, char* p);  // 141126850

extern "C" float sub_1411267f0(hkCpuWorldRayCastCollector* self, Struct_1411267f0_a2* broadPhaseHandle) {
    char castResult;
    hkCpuWorldRayCastCollector_testCollidable((char*)self, &castResult, (char*)broadPhaseHandle + broadPhaseHandle->ownerOffset);
    return self->hitFraction;
}
