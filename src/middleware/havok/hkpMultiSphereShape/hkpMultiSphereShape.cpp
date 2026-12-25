// hkpMultiSphereShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMultiSphereShape.h
#include "types/hkpMultiSphereShape.h"
#include <intrin.h>
#include <stdint.h>

// sub_140b45bb0  name: hkpMultiSphereShape::getCollisionSpheresImpl  // src: LE_MAP (?getCollisionSpheresImpl@hkpMultiSphereShape@@UBEPBVhkSphere@@PAV2@@Z, matched by vtable slot 0xc of hkpMultiSphereShape)
// sub_140b45bb0: copies 16-byte aligned elements from a1+0x30 (count at a1+0x20) into a2
void* hkpMultiSphereShape::getCollisionSpheresImpl_140b45bb0(void* a2__p) {
    SKD_FN(140b45bb0);
    intptr_t a1 = (intptr_t)this;
    __m128* a2 = (__m128*)a2__p;
    int i = 0;
    int* count = (int*)(a1 + 0x20);
    __m128* out = a2;
    if (*count > 0) {
        intptr_t diff = a1 - (intptr_t)a2;
        do {
            __m128 v = *(__m128*)((char*)out + diff + 0x30);
            ++i;
            *out = v;
            ++out;
        } while (i < *count);
    }
    return a2;
}
