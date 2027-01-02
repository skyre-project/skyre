// name: hkCpuWorldRayCastCollector::addLeaf  // src: HAVOK_SDK (slot of the vtable at +16 of hkCpuWorldRayCastCollector; the class has there hkCpuWorldRayCastCollector::addLeaf there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141126790: forwards (this-0x10, &local, *(a2+0x20)) to sub_141126850, returns *(float*)(a1+0x18).
#include "types/hkCpuWorldRayCastCollector.h"
#include "types/hkpWorldObject.h"
#include "second_base.h"

extern "C" void hkCpuWorldRayCastCollector_testCollidable(void* self, void* out, unsigned long long v);  // 141126850

extern "C" float sub_141126790(void* basePart, hkpWorldObject* leaf) {
    const WholeObject<hkCpuWorldRayCastCollector, 0x10> self(basePart);  // called through the hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::Collector part at 10
    char castResult;
    hkCpuWorldRayCastCollector_testCollidable(self, &castResult, (unsigned long long)leaf->collidable.shape);
    return self->hitFraction;
}
