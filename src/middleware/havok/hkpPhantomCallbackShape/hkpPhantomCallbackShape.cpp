// hkpPhantomCallbackShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpPhantomCallbackShape.h
#include "types/hkpPhantomCallbackShape.h"
#include <intrin.h>
struct Opaque_140b36ad0_a1;
struct Opaque_140b36ad0_a2;
struct Opaque_140b36ad0_a3;

// sub_140b36ad0  name: hkpPhantomCallbackShape::getAabbImpl  // src: LE_MAP (?getAabbImpl@hkpPhantomCallbackShape@@UBEXABVhkTransform@@MAAVhkAabb@@@Z, matched by vtable slot 0x7 of hkpPhantomCallbackShape +4 more)
// locals: src: GUESS (confidence: high) (named from their use)
// Zeroes 32 bytes at aabbOut (aligned).
void hkpPhantomCallbackShape::getAabbImpl_140b36ad0(void* a2__p, void* a3__p, void* a4__p) {
    SKD_FN(140b36ad0);
    Opaque_140b36ad0_a1* a1 = (Opaque_140b36ad0_a1*)this;
    Opaque_140b36ad0_a2* a2 = (Opaque_140b36ad0_a2*)a2__p;
    Opaque_140b36ad0_a3* a3 = (Opaque_140b36ad0_a3*)a3__p;
    __m128* aabbOut = (__m128*)a4__p;
    __m128 z = _mm_setzero_ps();
    aabbOut[0] = z;
    aabbOut[1] = z;
}
