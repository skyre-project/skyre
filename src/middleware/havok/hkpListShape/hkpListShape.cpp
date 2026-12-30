// hkpListShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpListShape.h
#include "types/hkpListShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_14325a850[];
extern "C" char DAT_1419ba490[];
namespace {
struct Box2 {
    __m128 lo;
    __m128 hi;
};
}

// sub_140b401e0  name: hkpListShape::recalcAabbExtents_140b401e0  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.706))
// locals: src: GUESS (confidence: medium) (named from their use)
// Merges child bounding boxes (min/max) into aabbOut, then stores center (+0x60) and half-extent (+0x50) on this.
long long hkpListShape::recalcAabbExtents(void* a2__p, void* a3) {
    SKD_FN(140b401e0);
    __m128* aabbOut = (__m128*)a2__p;
    // hkpShape::getAabb(const hkTransform&, hkReal tolerance, hkAabb&): retail passes tolerance 0.0f in xmm2 (was a3 in r8, xmm2 left garbage; 2026-11-12)
    typedef long long (*VFn)(void*, void*, float, void*);
    Box2 childBox;
    long long result;
    {
        void* obj = *(void**)this->childInfo.data;
        void** vt = *(void***)obj;
        result = ((VFn)vt[7])(obj, hkTransformIdentity, 0.0f, aabbOut);
    }
    int childIdx = 1;
    if (this->childInfo.size > 1) {
        long long childByteOff = 0x20;
        do {
            void* obj = *(void**)((char*)this->childInfo.data + childByteOff);
            void** vt = *(void***)obj;
            result = ((VFn)vt[7])(obj, hkTransformIdentity, 0.0f, &childBox);
            childByteOff += 0x20;
            ++childIdx;
            __m128 hi = _mm_max_ps(aabbOut[1], childBox.hi);
            aabbOut[0] = _mm_min_ps(aabbOut[0], childBox.lo);
            aabbOut[1] = hi;
        } while (childIdx < this->childInfo.size);
    }
    __m128 lo = aabbOut[0];
    __m128 hi = aabbOut[1];
    *(__m128*)&this->aabbCenter.x = _mm_mul_ps(_mm_add_ps(hi, lo), *(const __m128*)hkQuadRealHalf);
    *(__m128*)&this->aabbHalfExtents.x = _mm_mul_ps(_mm_sub_ps(hi, lo), *(const __m128*)hkQuadRealHalf);
    return result;
}
