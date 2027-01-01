// name: hkpCollisionFilterList::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpCollisionFilterList; the class has there hkpCollisionFilterList::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Iterates backwards through an array of listener objects and calls vfunc+0 on each (+0x18 subobject).
#include "types/hkpCollisionFilterList.h"
#include "second_base.h"
#include <stdint.h>

extern "C" unsigned char* sub_140b3fda0(
    void* basePart,
    unsigned char* out /* src: GUESS (medium) */,
    uint64_t input,
    uint64_t collectionBodyA,
    uint64_t collectionBodyB,
    uint64_t containerShapeA,
    uint64_t containerShapeB,
    uint32_t keyA,
    uint32_t keyB) {
    const WholeObject<hkpCollisionFilterList, 0x18> self(basePart);  // called through the hkpShapeCollectionFilter part at 18
    int64_t idx = (int)(uint32_t)self->collisionFilters.size - 1;
    if (idx >= 0) {
        do {
            uintptr_t elem = ((uintptr_t*)(uintptr_t)self->collisionFilters.data)[idx];
            uintptr_t subobj = elem + 0x18;
            unsigned char res;
            typedef unsigned char* (*Fn)(uintptr_t, unsigned char*, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint32_t, uint32_t);
            Fn fn = *(Fn*)(*(uintptr_t*)subobj);
            if (*fn(subobj, &res, input, collectionBodyA, collectionBodyB, containerShapeA, containerShapeB, keyA, keyB) == 0) {
                *out = 0;
                return out;
            }
            --idx;
        } while (idx >= 0);
    }
    *out = 1;
    return out;
}
