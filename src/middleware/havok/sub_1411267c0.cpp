// name: hkCpuWorldRayCastCollector::addLeaf  // src: HAVOK_SDK (slot of the vtable at +24 of hkCpuWorldRayCastCollector; the class has there hkCpuWorldRayCastCollector::addLeaf there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411267c0: forwards (this-0x18, &local, a2->[0x10]) to sub_141126850, returns float at this+0x10
#include "types/hkCpuWorldRayCastCollector.h"
#include "second_base.h"

namespace {
// Struct_1411267c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411267c0_a2 {
    unsigned char _pad_0[0x10];
    void* collidable;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411267c0_a2) == 0x18, "Struct_1411267c0_a2 layout");
}
extern "C" void hkCpuWorldRayCastCollector_testCollidable(void* a, void* out, void* b);  // 141126850

extern "C" float sub_1411267c0(void* basePart, Struct_1411267c0_a2* leaf) {
    const WholeObject<hkCpuWorldRayCastCollector, 0x18> self(basePart);  // called through the hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::Collector part at 18
    char castResult;
    hkCpuWorldRayCastCollector_testCollidable(self, &castResult, leaf->collidable);
    return self->hitFraction;
}
