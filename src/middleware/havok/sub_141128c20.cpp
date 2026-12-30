// name: hkpConvexPieceMeshBuilder_FindBestPair  // src: GUESS (confidence: low) (goes over candidates for the two vectors with the least projection; returns whether it found any)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141128c20: vector candidate search (min-projection update of two __m128 slots), returns 0/1
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141128c20_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141128c20_a5 {
    unsigned char _pad_0[0x10];
    int firstPlane;                          // 10  src: GUESS (medium)
    int secondPlane;                          // 14  src: GUESS (medium)
    int thirdPlane;                          // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141128c20_a5) == 0x1C, "Struct_141128c20_a5 layout");
}

namespace {
// Struct_141128c20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141128c20_a2 {
    unsigned char _pad_0[0x8];
    int planeCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141128c20_a2) == 0xC, "Struct_141128c20_a2 layout");
}

extern "C" int IntersectPlanes(void* planes, int a3, int a4, int v6, void* out);  // 141128a70
extern "C" char DAT_141a98a30[];
extern "C" char DAT_141864da0[];
extern "C" char DAT_1419e3fa0[];

namespace {
struct Out {
    __m128 v;
    int i0;
    int i1;
    int i2;
};
__forceinline float hsum3(__m128 v) {
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
}

extern "C" long long sub_141128c20(__m128* lineDir /* src: GUESS (medium) */, Struct_141128c20_a2* planes /* src: GUESS (medium) */, int firstPlane /* src: GUESS (medium) */, int secondPlane /* src: GUESS (medium) */, __m128* lineStart /* src: GUESS (medium) */, __m128* lineEnd /* src: GUESS (medium) */) {
    int index = 0;
    char isInitialized = 0;
    *(long long*)&((Struct_141128c20_a5*)lineStart)->firstPlane = -1LL;
    ((Struct_141128c20_a5*)lineStart)->thirdPlane = -1;
    *(long long*)&((Struct_141128c20_a5*)lineEnd)->firstPlane = -1LL;
    ((Struct_141128c20_a5*)lineEnd)->thirdPlane = -1;
    if (planes->planeCount > 0) {
        long long offset = 0;
        do {
            if (index != firstPlane && index != secondPlane) {
                Out out;
                if (!IntersectPlanes(planes, firstPlane, secondPlane, index, &out)) {
                    __m128 intersection = out.v;
                    if (!isInitialized) {
                        isInitialized = 1;
                        __m128 farPoint = _mm_add_ps(_mm_mul_ps(*(__m128*)DAT_141a98a30, *lineDir), out.v);
                        *lineEnd = farPoint;
                        *lineStart = _mm_xor_ps(farPoint, *(__m128*)kMask_AllS);
                    }
                    int unk18 = out.i2;
                    int unk14 = out.i1;
                    int unk10 = out.i0;
                    __m128 endProduct = _mm_mul_ps(_mm_sub_ps(*lineEnd, intersection), *(__m128*)(*(char**)planes + offset));
                    if (hsum3(endProduct) > *(float*)kNegFloatEpsilon) {
                        *lineEnd = intersection;
                        ((Struct_141128c20_a5*)lineEnd)->firstPlane = unk10;
                        ((Struct_141128c20_a5*)lineEnd)->secondPlane = unk14;
                        ((Struct_141128c20_a5*)lineEnd)->thirdPlane = unk18;
                    }
                    __m128 startProduct = _mm_mul_ps(_mm_sub_ps(*lineStart, intersection), *(__m128*)(*(char**)planes + offset));
                    if (hsum3(startProduct) > *(float*)kNegFloatEpsilon) {
                        *lineStart = intersection;
                        ((Struct_141128c20_a5*)lineStart)->firstPlane = unk10;
                        ((Struct_141128c20_a5*)lineStart)->secondPlane = unk14;
                        ((Struct_141128c20_a5*)lineStart)->thirdPlane = unk18;
                    }
                }
            }
            ++index;
            offset += 0x10;
        } while (index < planes->planeCount);
    }
    if (((Struct_141128c20_a5*)lineStart)->firstPlane == -1) {
        int unk10 = ((Struct_141128c20_a5*)lineEnd)->firstPlane;
        if (unk10 == -1)
            return 1;
        ((Struct_141128c20_a5*)lineStart)->firstPlane = unk10;
        ((Struct_141128c20_a5*)lineStart)->secondPlane = ((Struct_141128c20_a5*)lineEnd)->secondPlane;
        ((Struct_141128c20_a5*)lineStart)->thirdPlane = ((Struct_141128c20_a5*)lineEnd)->thirdPlane;
    }
    if (((Struct_141128c20_a5*)lineEnd)->firstPlane != -1)
        return 0;
    int startPlane = ((Struct_141128c20_a5*)lineStart)->firstPlane;
    if (startPlane != -1) {
        ((Struct_141128c20_a5*)lineEnd)->firstPlane = startPlane;
        ((Struct_141128c20_a5*)lineEnd)->secondPlane = ((Struct_141128c20_a5*)lineStart)->secondPlane;
        ((Struct_141128c20_a5*)lineEnd)->thirdPlane = ((Struct_141128c20_a5*)lineStart)->thirdPlane;
        return 0;
    }
    return 1;
}
