// name: hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper  // src: HAVOK_SDK (declared in hkpBoxBoxCollisionDetection.h; checks an edge pair and adds it when it is valid and near enough)
// sub_140c92b20: Havok box-box contact point evaluation and manifold insertion
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c92b20_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c92b20_base {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c92b20_listener: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c92b20_listener {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

namespace {
// Struct_140c92b20_a2_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c92b20_a2_el {
    unsigned char _pad_0[0x2];
    unsigned short contactPointId;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140c92b20_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c92b20_a1 {
    unsigned char _pad_0[0x18];
    void* listener;                        // 18  src: GUESS (low)
    void* contactOutput;                        // 20  src: GUESS (medium)
    void* xfA;                        // 28  src: GUESS (low)
    void* xfB;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140c92b20_a1) == 0x38, "Struct_140c92b20_a1 layout");
}

namespace {
// Struct_140c92b20_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c92b20_a3 {
    unsigned char featureIdA;                // 00  src: GUESS (medium)
    unsigned char idB;                // 01  src: GUESS (medium)
    unsigned short contactPointId;               // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140c92b20_a3) == 0x8, "Struct_140c92b20_a3 layout");
}

extern "C" uint8_t* hkpBoxBoxCollisionDetection_isValidEdgeEdge(void* self, float* result, void* point);  // 140c92f10
extern "C" int hkpBoxBoxManifold_addPoint(void* self, uint64_t bodyA, uint64_t bodyB, void* fcp);  // 140c90180
extern "C" void SmallU32Array_RemoveSwapLast(void* self, int index);  // 140c901e0

extern "C" float DAT_141805b58;
extern "C" float DAT_141829400;
extern "C" __m128 DAT_1419ba4b0;

namespace {
struct alignas(16) ContactQuery {
    __m128 ptA;
    __m128 ptB;
    __m128 normal;
    float negSign;
    float dist;
    int32_t idA;
    int32_t idB;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c92b20(Struct_140c92b20_a1* boxPair /* src: GUESS (low) */, uint8_t* featureBytes /* src: GUESS (low) */, Struct_140c92b20_a3* fcp /* src: GUESS (medium) */, float closestDist /* src: GUESS (low) */) {
    int lastIdx = (int)featureBytes[0x21] - 1;
    if (lastIdx >= 0) {
        uint8_t c0 = fcp->featureIdA;
        int64_t idx = lastIdx;
        do {
            if (featureBytes[idx * 4] == c0 && featureBytes[idx * 4 + 1] == fcp->idB) {
                return;
            }
            --idx;
        } while (idx >= 0);
    }

    ContactQuery q;
    float tmpDist;
    q.idA = fcp->featureIdA;
    q.idB = fcp->idB;
    q.negSign = 0.0f;
    q.ptA = _mm_setzero_ps();
    q.ptB = _mm_setzero_ps();

    if (!*hkpBoxBoxCollisionDetection_isValidEdgeEdge(boxPair, &tmpDist, &q)) {
        return;
    }

    float dist = q.dist;
    if (dist < closestDist * kFloat_0p999) {
        return;
    }

    uint8_t code = fcp->featureIdA;
    __m128 ptA = q.ptA;
    __m128 ptB = q.ptB;

    if (code <= 6) {
        const __m128* xf;
        __m128 x, y, z;
        if (code <= 2) {
            xf = (const __m128*)boxPair->xfB;
            y = _mm_shuffle_ps(ptB, ptB, 0x55);
            x = _mm_shuffle_ps(ptB, ptB, 0x00);
            z = _mm_shuffle_ps(ptB, ptB, 0xAA);
        } else {
            xf = (const __m128*)boxPair->xfA;
            y = _mm_shuffle_ps(ptA, ptA, 0x55);
            x = _mm_shuffle_ps(ptA, ptA, 0x00);
            z = _mm_shuffle_ps(ptA, ptA, 0xAA);
        }

        int i = 0;
        int count = featureBytes[0x21];
        __m128 worldPt = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(y, xf[1]), _mm_mul_ps(x, xf[0])),
            _mm_add_ps(_mm_mul_ps(z, xf[2]), xf[3]));

        if (count > 0) {
            float eps = kFloat_1p192093em7;
            int64_t off = 0;
            uint8_t* p = featureBytes;
            do {
                if (*p <= 6) {
                    const uint8_t* base = (const uint8_t*)boxPair->contactOutput;
                    __m128 diff = _mm_sub_ps(worldPt, *(const __m128*)&((Struct_140c92b20_base*)((char*)base + off))->unk10[0]);
                    __m128 sq = _mm_mul_ps(diff, diff);
                    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), s1);
                    _mm_store_ss(&tmpDist, s2);
                    float r = ((float*)boxPair)[0x34];
                    if (tmpDist <= (r * r) + eps) {
                        return;
                    }
                }
                ++i;
                p += 4;
                off += 0x30;
            } while (i < count);
        }
    }

    if (featureBytes[0x21] >= 8) {
        return;
    }

    int slot = hkpBoxBoxManifold_addPoint(featureBytes, *(uint64_t*)boxPair, *((uint64_t*)boxPair + 1), fcp);
    int64_t slotIdx = slot;
    if (slot < 0) {
        return;
    }

    __m128* out = *(__m128**)boxPair->contactOutput;
    if (q.idA <= 2) {
        uint32_t c = fcp->featureIdA;
        ((int32_t*)&out[2])[0] = fcp->contactPointId;
        const __m128* xfB = (const __m128*)boxPair->xfB;
        __m128 y = _mm_shuffle_ps(ptB, ptB, 0x55);
        __m128 x = _mm_shuffle_ps(ptB, ptB, 0x00);
        __m128 z = _mm_shuffle_ps(ptB, ptB, 0xAA);
        __m128 xy = _mm_add_ps(_mm_mul_ps(y, xfB[1]), _mm_mul_ps(x, xfB[0]));
        __m128 ns = _mm_load_ss(&q.negSign);
        ns = _mm_shuffle_ps(ns, ns, 0x00);
        __m128 zw = _mm_add_ps(_mm_mul_ps(z, xfB[2]), xfB[3]);
        out[0] = _mm_add_ps(xy, zw);
        const __m128* xfA = (const __m128*)boxPair->xfA;
        __m128 s = _mm_sub_ps(kVec4_Zero, ns);
        s = _mm_shuffle_ps(s, s, 0x00);
        out[1] = _mm_mul_ps(s, xfA[c]);
    } else {
        __m128 y = _mm_shuffle_ps(ptA, ptA, 0x55);
        int32_t w = fcp->contactPointId;
        __m128 x = _mm_shuffle_ps(ptA, ptA, 0x00);
        __m128 z = _mm_shuffle_ps(ptA, ptA, 0xAA);
        if (q.idA <= 6) {
            int c = (int)fcp->featureIdA - 4;
            ((int32_t*)&out[2])[0] = w;
            const __m128* xfA = (const __m128*)boxPair->xfA;
            __m128 xy = _mm_add_ps(_mm_mul_ps(y, xfA[1]), _mm_mul_ps(x, xfA[0]));
            __m128 ns = _mm_load_ss(&q.negSign);
            ns = _mm_shuffle_ps(ns, ns, 0x00);
            __m128 zw = _mm_add_ps(_mm_mul_ps(z, xfA[2]), xfA[3]);
            out[0] = _mm_add_ps(xy, zw);
            const __m128* xfB = (const __m128*)boxPair->xfB;
            __m128 s = _mm_sub_ps(kVec4_Zero, ns);
            s = _mm_shuffle_ps(s, s, 0x00);
            out[1] = _mm_mul_ps(s, xfB[c]);
        } else {
            ((int32_t*)&out[2])[0] = w;
            const __m128* xfA = (const __m128*)boxPair->xfA;
            out[0] = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(y, xfA[1]), _mm_mul_ps(x, xfA[0])),
                _mm_add_ps(_mm_mul_ps(z, xfA[2]), xfA[3]));
            __m128 n = q.normal;
            const __m128* xfA2 = (const __m128*)boxPair->xfA;
            __m128 ny = _mm_shuffle_ps(n, n, 0x55);
            __m128 nx = _mm_shuffle_ps(n, n, 0x00);
            __m128 nz = _mm_shuffle_ps(n, n, 0xAA);
            out[1] = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(ny, xfA2[1]), _mm_mul_ps(nx, xfA2[0])),
                _mm_mul_ps(nz, xfA2[2]));
        }
    }

    ((float*)&out[1])[3] = dist;

    if (featureBytes[0x21] > 1) {
        const __m128* prev = *((const __m128**)boxPair->contactOutput) - 2;
        __m128 prod = _mm_mul_ps(*prev, out[1]);
        __m128 s1 = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
        __m128 s2 = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), s1);
        __m128 neg = _mm_sub_ps(_mm_setzero_ps(), _mm_shuffle_ps(s2, s2, 0x00));
        int mask = _mm_movemask_ps(_mm_shuffle_ps(neg, neg, 0x00));
        if (((mask ^ 0xFF) & 1) != 0) {
            SmallU32Array_RemoveSwapLast(featureBytes, slotIdx);
            return;
        }
    }

    void* listener = boxPair->listener;
    typedef uint16_t(__fastcall * VFunc)(void*, uint64_t, uint64_t, uint64_t, void*, uint64_t, __m128*);
    VFunc fn = *(VFunc*)&((Struct_140c92b20_listener*)(*(char**)listener))->unk18[0];
    uint16_t id = fn(
        listener,
        *(uint64_t*)boxPair,
        *((uint64_t*)boxPair + 1),
        *((uint64_t*)boxPair + 2),
        boxPair->contactOutput,
        0,
        out);

    *(uint16_t*)&((Struct_140c92b20_a2_el*)featureBytes)[slotIdx].contactPointId = id;
    if (id == 0xFFFF) {
        SmallU32Array_RemoveSwapLast(featureBytes, slotIdx);
    } else {
        *(uint8_t**)boxPair->contactOutput += 0x30;
        fcp->contactPointId = *(uint16_t*)&((Struct_140c92b20_a2_el*)featureBytes)[slotIdx].contactPointId;
        ((int32_t*)&out[2])[0] = *(uint16_t*)&((Struct_140c92b20_a2_el*)featureBytes)[slotIdx].contactPointId;
        if (fcp->featureIdA <= 6) {
            ++featureBytes[0x20];
        }
    }
}
