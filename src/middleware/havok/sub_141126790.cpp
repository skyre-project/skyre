// name: hkCpuWorldRayCastCollector::addLeaf  // src: HAVOK_SDK (slot of the vtable at +16 of hkCpuWorldRayCastCollector; the class has there hkCpuWorldRayCastCollector::addLeaf there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141126790: forwards (this-0x10, &local, *(a2+0x20)) to sub_141126850, returns *(float*)(a1+0x18).
#include "types/hkCpuWorldRayCastCollector.h"
#include "second_base.h"

namespace {
// Struct_141126790_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141126790_a2 {
    unsigned char _pad_0[0x20];
    unsigned long long collidable;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141126790_a2) == 0x28, "Struct_141126790_a2 layout");
}
extern "C" void hkCpuWorldRayCastCollector_testCollidable(void* self, void* out, unsigned long long v);  // 141126850

extern "C" float sub_141126790(void* basePart, Struct_141126790_a2* leaf) {
    const WholeObject<hkCpuWorldRayCastCollector, 0x10> self(basePart);  // called through the hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::Collector part at 10
    char castResult;
    hkCpuWorldRayCastCollector_testCollidable(self, &castResult, leaf->collidable);
    return self->hitFraction;
}
