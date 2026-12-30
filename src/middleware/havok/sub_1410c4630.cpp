// name: hkpShapeShrinker_GetConvexCentre  // src: GUESS (confidence: medium) (the average of a convex shape's original vertices; shrinkConvexVerticesShape uses it)
#include "types/hkMemoryAllocator.h"
#include "types/hkpConvexVerticesShape.h"
#include <math.h>
// Max over up-to-N points of squared distance between two transformed normalized directions; returns sqrt (0 if count<4).
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
struct Buf {
    void* data;
    int count;
    int cap;
};
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __m128 sub_1410c4630(hkpConvexVerticesShape* shrunk /* src: GUESS (low) */, void* original /* src: GUESS (low) */, __m128* centerOfMass /* src: GUESS (low) */) {
    Buf buf;
    buf.data = 0;
    buf.count = 0;
    buf.cap = 0x80000000;
    shrunk->getOriginalVertices((char*)&buf);
    __m128 maxDist = _mm_setzero_ps();
    if (buf.count >= 4) {
        int i = 0;
        size_t off = 0;
        __m128 zero = _mm_setzero_ps();
        do {
            __m128 d = _mm_sub_ps(*(__m128*)((char*)buf.data + off), *centerOfMass);
            void** vt1 = *(void***)shrunk;
            __m128 sq = _mm_mul_ps(d, d);
            __m128 t = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
            __m128 l = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), t);
            __m128 lenSqVec = _mm_shuffle_ps(l, l, 0);
            __m128 rs = _mm_rsqrt_ss(lenSqVec);
            __m128 mask = _mm_cmpeq_ss(lenSqVec, zero);
            __m128 tt = _mm_mul_ss(_mm_mul_ss(lenSqVec, rs), rs);
            __m128 f = _mm_sub_ss(_mm_set_ss(3.0f), tt);
            __m128 g = _mm_mul_ss(_mm_set_ss(0.5f), rs);
            __m128 invScale = _mm_mul_ss(g, f);
            __m128 normScale = _mm_andnot_ps(mask, invScale);
            __m128 dirVec = _mm_mul_ps(d, _mm_shuffle_ps(normScale, normScale, 0));
            __m128 shrunkSupport, origSupport;
            ((void (*)(void*, __m128*, __m128*))vt1[0x70 / 8])(shrunk, &dirVec, &shrunkSupport);
            void** vt2 = *(void***)original;
            ((void (*)(void*, __m128*, __m128*))vt2[0x70 / 8])(original, &dirVec, &origSupport);
            ++i;
            __m128 diffPos = _mm_sub_ps(origSupport, shrunkSupport);
            off += 0x10;
            __m128 diffSq = _mm_mul_ps(diffPos, diffPos);
            __m128 maxSq = _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0xAA),
                                    _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0x55), diffSq));
            maxDist = _mm_max_ss(maxSq, maxDist);
        } while (i < buf.count);
        maxDist = _mm_sqrt_ss(maxDist);
    }
    buf.count = 0;
    if (buf.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(buf.data, (unsigned int)(buf.cap & 0x3fffffff) << 4);
    }
    return maxDist;
}
