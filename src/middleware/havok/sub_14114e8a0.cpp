#include "array_element.h"
// name: hkgpMesh::checkEdgeCollapseConvex  // src: FO4_PDB (order: between 14114e5e0 and 14114ea10; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 316, here 357)
// Reconstructed sub_14114e8a0
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14114e8a0_t0_h: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14114e8a0_t0_h {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_14114e8a0_curTri_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114e8a0_curTri_h {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
struct Edge {
    uintptr_t tri;
    int32_t idx;
    int32_t pad;
};

struct Array {
    Edge* data;
    int32_t size;
};
}  // namespace

extern "C" bool* sub_14114e8a0(void* a1, bool* a2, const Array* arr /* src: GUESS (medium) */, const Edge* pair /* src: GUESS (low) */) {
    uintptr_t t0 = pair->tri;
    int64_t e0 = pair->idx;
    uintptr_t opp = ((const uintptr_t*)((Struct_14114e8a0_t0_h*)t0)->unk28)[e0] & ~uintptr_t(3);
    int next0 = (9 >> (static_cast<uint8_t>(e0) * 2)) & 3;
    const __m128* v7 = *ARRAY_ELEMENT(const __m128*, ((Struct_14114e8a0_t0_h*)t0)->unk10, next0);

    int64_t count = arr->size;
    if (count > 0) {
        const __m128i* ptr = reinterpret_cast<const __m128i*>(arr->data);
        int64_t i = 0;
        while (true) {
            __m128i curVec = _mm_loadu_si128(ptr);
            uintptr_t curTri = _mm_cvtsi128_si64(curVec);
            Edge localEdge;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&localEdge), curVec);

            if (curTri != t0 && curTri != opp) {
                int64_t curIdx = localEdge.idx;
                const __m128* v11 = ((const __m128**)((Struct_14114e8a0_curTri_h*)curTri)->unk10)[curIdx];
                int sh = static_cast<uint8_t>(curIdx) * 2;
                int idx1 = (9 >> sh) & 3;
                const __m128* p1 = *ARRAY_ELEMENT(const __m128*, ((Struct_14114e8a0_curTri_h*)curTri)->unk10, idx1);
                int idx2 = (0x12 >> sh) & 3;
                const __m128* p2 = *ARRAY_ELEMENT(const __m128*, ((Struct_14114e8a0_curTri_h*)curTri)->unk10, idx2);

                __m128 v12 = p1[2];
                __m128 v13 = _mm_sub_ps(v12, v7[2]);
                __m128 v14 = _mm_sub_ps(v12, v11[2]);

                __m128 v15 = p2[2];
                __m128 v16 = _mm_sub_ps(v15, v7[2]);
                __m128 v17 = _mm_sub_ps(v15, v11[2]);

                __m128 c1 = _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v16, v16, 0xD2), _mm_shuffle_ps(v13, v13, 0xC9)),
                    _mm_mul_ps(_mm_shuffle_ps(v16, v16, 0xC9), _mm_shuffle_ps(v13, v13, 0xD2)));
                __m128 c2 = _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0xD2), _mm_shuffle_ps(v14, v14, 0xC9)),
                    _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0xC9), _mm_shuffle_ps(v14, v14, 0xD2)));

                __m128 prod = _mm_mul_ps(c1, c2);
                __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
                __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sum);

                volatile float dotVal = _mm_cvtss_f32(dot);
                if (dotVal < 0.0f) {
                    *a2 = false;
                    return a2;
                }
            }
            ++i;
            ++ptr;
            if (i >= count) {
                break;
            }
        }
    }
    *a2 = true;
    return a2;
}
