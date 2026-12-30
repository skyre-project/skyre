// name: hkSolver_PoweredChain_FindWorstLimit  // src: GUESS (confidence: medium) (the row whose impulse is the farthest over its limit, marked in the bit field of limited rows)
// sub_140c55840: finds the furthest out-of-bounds axis among active constraint entries and marks its bitfield
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140c55840_pBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c55840_pBase_el {
    unsigned char velocityPair[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c55840_pData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c55840_pData {
    unsigned char _pad_0[0x4];
    float minLimit;                        // 04  src: GUESS (medium)
    float maxLimit;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c55840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c55840_a1 {
    unsigned char _pad_0[0x8];
    int rowCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    char* matrices;                        // 38  src: GUESS (medium)
    char* pData;                        // 40  src: GUESS (low)
    char* targets;                        // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140c55840_a1) == 0x50, "Struct_140c55840_a1 layout");
}

extern "C" void hkMatrix6_multiplyVector(void* result, void* matrix, void* vector);  // 140cb9b40
extern "C" float DAT_141a16dbc;

namespace {
struct VecPair {
    __m128 v0;
    __m128 v1;
};
}

extern "C" void sub_140c55840(Struct_140c55840_a1* scanState /* src: GUESS (medium) */, int* outRow /* src: GUESS (medium) */, int* outAxis /* src: GUESS (medium) */, float* outVal /* src: GUESS (medium) */) {
    int bestIdx = -1;
    char* pBase = scanState->targets + 0x20;
    int i = scanState->rowCount - 1;
    VecPair diff;
    diff.v0 = _mm_setzero_ps();
    diff.v1 = _mm_setzero_ps();
    float maxVal = 0.0f;
    int bestAxis = -1;

    if (i >= 0) {
        float scale = DAT_141a16dbc;
        __m128* pVec = (__m128*)&((Struct_140c55840_pBase_el*)pBase)[i];
        int64_t off64 = (int64_t)i << 6;
        int64_t off3c0 = 0x3C0LL * i;
        do {
            VecPair tmp;
            hkMatrix6_multiplyVector(&tmp, scanState->matrices + 0x180 + off3c0, &diff);
            float* pVal = (float*)&diff.v1;
            int axis = 0;
            int64_t curOff = off64;
            diff.v0 = _mm_sub_ps(pVec[0], tmp.v0);
            diff.v1 = _mm_sub_ps(pVec[1], tmp.v1);
            do {
                char* pData = scanState->pData;
                uint8_t flags = (uint8_t)pData[off64] >> (2 * axis);
                if ((flags & 3) == 0) {
                    float v = *pVal;
                    float d1 = ((Struct_140c55840_pData*)((char*)pData + curOff))->maxLimit * scale - v;
                    float d0 = v - ((Struct_140c55840_pData*)((char*)pData + curOff))->minLimit * scale;
                    if (d0 <= d1)
                        d0 = d1;
                    if (d0 > maxVal) {
                        *outVal = v;
                        maxVal = d0;
                        bestIdx = i;
                        bestAxis = axis;
                    }
                }
                ++axis;
                ++pVal;
                curOff += 0x14;
            } while (axis < 3);
            off3c0 -= 0x3C0;
            pVec -= 2;
            off64 -= 0x40;
            --i;
        } while (i >= 0);

        if (bestIdx >= 0) {
            char* pData = scanState->pData;
            int64_t idxOff = (int64_t)bestIdx << 6;
            int code = 3;
            if (!(*(float*)(pData + idxOff + 0x14LL * bestAxis + 4) >= *outVal))
                code = 1;
            int shift = 2 * bestAxis;
            pData[idxOff] = (pData[idxOff] & ~(3 << shift)) | ((code & 3) << shift);
            *outRow = bestIdx;
            *outAxis = bestAxis;
        }
    }
}
