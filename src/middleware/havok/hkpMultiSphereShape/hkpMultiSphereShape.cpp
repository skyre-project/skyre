// hkpMultiSphereShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMultiSphereShape.h
// locals: src: GUESS (confidence: high) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpMultiSphereShape.h"
#include <intrin.h>
#include <stdint.h>

// sub_140b45bb0  name: hkpMultiSphereShape::getCollisionSpheresImpl  // src: LE_MAP (?getCollisionSpheresImpl@hkpMultiSphereShape@@UBEPBVhkSphere@@PAV2@@Z, matched by vtable slot 0xc of hkpMultiSphereShape)
// sub_140b45bb0: copies 16-byte aligned elements from self+0x30 (count at self+0x20) into spheresOut
void* hkpMultiSphereShape::getCollisionSpheresImpl_140b45bb0(void* a2__p) {
    SKD_FN(140b45bb0);
    intptr_t self = (intptr_t)this;
    __m128* spheresOut = (__m128*)a2__p;
    int i = 0;
    int* count = (int*)(self + 0x20);
    __m128* out = spheresOut;
    if (*count > 0) {
        intptr_t diff = self - (intptr_t)spheresOut;
        do {
            __m128 v = *(__m128*)((char*)out + diff + 0x30);
            ++i;
            *out = v;
            ++out;
        } while (i < *count);
    }
    return spheresOut;
}
