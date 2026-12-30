// name: hkbGeneratorOutput_NormalizeByWeights  // src: GUESS (confidence: medium) (divides the summed transform, float and vector tracks by their weights; hkbBlenderGeneratorUtils::generateInternal uses it)
// sub_140aec530: normalizes blended animation track data (transforms, floats, and vectors) by accumulated weights
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aec530_curBase_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aec530_curBase_b {
    unsigned char _pad_0[0x14];
    short dataOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
    float weight;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140aec530_entry: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140aec530_entry {
    unsigned char _pad_0[0xC];
    signed char flags;                  // 0C  src: GUESS (medium)
    unsigned char trackType;                // 0D  src: GUESS (medium)
};
}

namespace {
// Struct_140aec530_dataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aec530_dataPtr {
    unsigned char _pad_0[0x10];
    unsigned char firstRotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aec530_dataPtr) == 0x18, "Struct_140aec530_dataPtr layout");
}

namespace {
// Struct_140aec530_curBase_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aec530_curBase_el {
    unsigned char trackHeader[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140aec530_curBase_el) == 0x10, "Struct_140aec530_curBase_el layout");
}

namespace {
// Struct_140aec530_curBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aec530_curBase {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aec530_curBase) == 0x8, "Struct_140aec530_curBase layout");
}

namespace {
// Struct_140aec530_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aec530_base {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140aec530_base) == 0x8, "Struct_140aec530_base layout");
}

extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba510;
extern "C" __m128 DAT_1419ba680;

extern "C" void sub_140aec530(const float* weights1, const float* weights2, char** trackDataPtr) {
    Struct_140aec530_base* base = (Struct_140aec530_base*)*trackDataPtr;
    int idx = 0;
    intptr_t wIdx = 0;
    intptr_t count = base->count;
    if (count <= 0)
        return;

    uint32_t fltMaxBits = 0x7F7FFFEEu;
    float fltMax = *(float*)&fltMaxBits;
    const float eps = 1.1920929e-7f;

    for (intptr_t byteOff = 0; wIdx < count; ++idx, ++wIdx, byteOff += 0x10) {
        Struct_140aec530_curBase* curBase = (Struct_140aec530_curBase*)*trackDataPtr;
        int16_t* entry = (int16_t*)((Struct_140aec530_curBase_el*)curBase)[((intptr_t)idx + 1)].trackHeader;
        Struct_140aec530_dataPtr* dataPtr = (Struct_140aec530_dataPtr*)((char*)curBase + *(int16_t*)&((Struct_140aec530_curBase_b*)((char*)curBase + byteOff))->dataOffset);

        if (idx < curBase->trackCount && !(((Struct_140aec530_curBase_b*)((char*)curBase + byteOff))->weight <= 0.0f)) {
            float w = weights1[wIdx];
            if (w != 0.0f) {
                uint8_t flags = entry[6];
                if ((flags & 6) == 0) {
                    if (((Struct_140aec530_entry*)entry)->trackType == 0) {
                        int n = entry[1];
                        float invW = 1.0f / w;
                        float* fptr = (float*)dataPtr;
                        for (int k = 0; k < n; ++k) {
                            if (fptr[k] != fltMax)
                                fptr[k] *= invW;
                        }
                    }
                } else {
                    uint8_t type = ((Struct_140aec530_entry*)entry)->trackType;
                    intptr_t numItems = entry[1];
                    if (type == 1) {
                        __m128* vecPtr = (__m128*)&dataPtr->firstRotation;
                        for (intptr_t k = 0; k < numItems; ++k, vecPtr += 3) {
                            float w2 = weights2[k];
                            if (w2 == 0.0f)
                                continue;

                            __m128 vW = _mm_set_ss(w2);
                            vW = _mm_shuffle_ps(vW, vW, 0);
                            volatile float tmp;
                            _mm_store_ss((float*)&tmp, vW);
                            __m128 vReload = _mm_set_ss(tmp);
                            uint32_t absMaskBits = 0x7FFFFFFFu;
                            __m128 absMask = _mm_set_ss(*(float*)&absMaskBits);
                            float absW = _mm_cvtss_f32(_mm_and_ps(vReload, absMask));

                            if (absW < eps) {
                                vecPtr[-1] = _mm_setzero_ps();
                                vecPtr[0] = kVec4_0_0_0_1_copy2;
                                vecPtr[1] = kVec4_1;
                            } else {
                                __m128 inv = _mm_div_ps(kVec4_1_copy3, vW);
                                inv = _mm_shuffle_ps(inv, inv, 0);
                                vecPtr[-1] = _mm_mul_ps(vecPtr[-1], inv);
                                vecPtr[1] = _mm_mul_ps(vecPtr[1], inv);

                                __m128 q = vecPtr[0];
                                __m128 q2 = _mm_mul_ps(q, q);
                                __m128 s1 = _mm_add_ps(_mm_shuffle_ps(q2, q2, 0x4E), q2);
                                __m128 s2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0xB1), s1);
                                _mm_store_ss((float*)&tmp, s2);
                                float qLenSq = tmp;

                                if (qLenSq < eps) {
                                    vecPtr[0] = kVec4_0_0_0_1_copy2;
                                } else {
                                    __m128 t1 = _mm_add_ps(_mm_shuffle_ps(q2, q2, 0x4E), q2);
                                    __m128 t2 = _mm_add_ps(_mm_shuffle_ps(t1, t1, 0xB1), t1);
                                    __m128 lenSqV = _mm_shuffle_ps(t2, t2, 0);
                                    __m128 rsqrt = _mm_rsqrt_ss(lenSqV);
                                    __m128 zero = _mm_setzero_ps();
                                    __m128 cmpZero = _mm_cmpeq_ss(lenSqV, zero);
                                    __m128 halfR = _mm_mul_ss(_mm_set_ss(0.5f), rsqrt);
                                    __m128 term = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(lenSqV, rsqrt), rsqrt));
                                    __m128 nr = _mm_andnot_ps(cmpZero, _mm_mul_ss(halfR, term));
                                    vecPtr[0] = _mm_mul_ps(_mm_shuffle_ps(nr, nr, 0), q);
                                }

                                __m128 sc = vecPtr[1];
                                __m128 sc2 = _mm_mul_ps(sc, sc);
                                __m128 scSum1 = _mm_add_ss(_mm_shuffle_ps(sc2, sc2, 0x55), sc2);
                                __m128 scSum2 = _mm_add_ss(_mm_shuffle_ps(sc2, sc2, 0xAA), scSum1);
                                scSum2 = _mm_shuffle_ps(scSum2, scSum2, 0);
                                _mm_store_ss((float*)&tmp, scSum2);
                                float scLenSq = tmp;

                                if (scLenSq < eps) {
                                    vecPtr[1] = kVec4_1;
                                }
                            }
                        }
                    } else if (type == 0) {
                        int numFloats = entry[3] >> 2;
                        float* fptr = (float*)dataPtr;
                        for (intptr_t k = 0; k < numItems; ++k) {
                            float w2 = weights2[k];
                            if (w2 != 0.0f) {
                                float invW = 1.0f / w2;
                                for (int j = 0; j < numFloats; ++j) {
                                    *fptr = invW * (*fptr);
                                    ++fptr;
                                }
                            }
                        }
                    }
                }
            }
        }

        int8_t flagByte = *(char*)&((Struct_140aec530_entry*)entry)->flags;
        if (((flagByte >> 1) & 1) != 0 || ((flagByte >> 2) & 1) != 0) {
            weights2 += entry[0];
        }
    }
}
