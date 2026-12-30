// name: hkaSampleAndCombineUtils::blendNormal  // src: LE_MAP (?blendNormal@hkaSampleAndCombineUtils@@SAXAAUTransformBlendParameters@1@PAVhkQsTransform@@PAM@Z, matched by unique string "TtBlendNormal")
// sub_140bef800 — TtBlendNormal transform blending
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bef800_srcBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bef800_srcBase {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140bef800_srcPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bef800_srcPtr {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bef800_srcPtr) == 0x28, "Struct_140bef800_srcPtr layout");
}

namespace {
// Struct_140bef800_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bef800_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bef800_cur) == 0x18, "Struct_140bef800_cur layout");
}

namespace {
// Struct_140bef800_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bef800_curEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bef800_curEnd) == 0x18, "Struct_140bef800_curEnd layout");
}

namespace {
// Struct_140bef800_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bef800_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bef800_tls) == 0x20, "Struct_140bef800_tls layout");
}

namespace {
// Struct_140bef800_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bef800_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bef800_tlsEnd) == 0x20, "Struct_140bef800_tlsEnd layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

namespace {

struct hkVector4 {
    __m128 m_quad;
};

struct hkaPoseEntry {
    __m128 m_translation;
    __m128 m_rotation;
    __m128 m_scale;
};

struct BlendTask {
    const hkaPoseEntry* m_src;
    int32_t m_numBonesM1;
    int32_t m_maxBone;
    float m_weight;
    uint32_t m_pad14;
    const uint8_t* m_boneWeights;
    const int16_t* m_boneIndices;
};

}  // namespace

extern "C" void sub_140bef800(const BlendTask* paramsIn /* name src: FO4_PDB */, hkaPoseEntry* accumulationPoseInOut /* name src: FO4_PDB */, float* accumulatedPerBoneWeightsInOut /* name src: FO4_PDB */) {
    Struct_140bef800_tls* tls = (Struct_140bef800_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bef800_cur* cur = (Struct_140bef800_cur*)tls->timerCursor;
    if ((uint64_t)cur < tls->timerEnd) {
        cur->label = "TtBlendNormal";
        cur->timeStamp = __rdtsc();
        tls->timerCursor = (uint64_t)&cur->unk10;
    }

    int64_t count = paramsIn->m_numBonesM1;
    int64_t i = 0;

    if (paramsIn->m_boneIndices) {
        if (count >= 0) {
            int64_t srcOff = 0;
            do {
                int16_t boneIdx = paramsIn->m_boneIndices[i];
                if (boneIdx >= 0 && (uint16_t)boneIdx < paramsIn->m_maxBone) {
                    const uint8_t* bw = paramsIn->m_boneWeights;
                    __m128 w = _mm_set_ss(paramsIn->m_weight);
                    float factor = bw ? ((float)bw[i] * 0.0039215689f) : 1.0f;
                    const char* srcBase = (const char*)paramsIn->m_src;
                    w = _mm_mul_ss(w, _mm_set_ss(factor));
                    int64_t dstIdx = boneIdx;
                    __m128 w4 = _mm_shuffle_ps(w, w, 0);
                    hkaPoseEntry* dst = &accumulationPoseInOut[dstIdx];

                    dst->m_translation = _mm_add_ps(_mm_mul_ps(w4, *(const __m128*)(srcBase + srcOff)), dst->m_translation);
                    dst->m_scale = _mm_add_ps(_mm_mul_ps(*(const __m128*)&((Struct_140bef800_srcBase*)((char*)srcBase + srcOff))->scale[0], w4), dst->m_scale);

                    __m128 srcRot = *(const __m128*)&((Struct_140bef800_srcBase*)((char*)srcBase + srcOff))->rotation[0];
                    __m128 prod = _mm_mul_ps(srcRot, dst->m_rotation);
                    __m128 sum1 = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);
                    __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sum1, sum1, 0xB1), sum1);
                    volatile float dot;
                    _mm_store_ss((float*)&dot, sum2);

                    hkVector4 negW, posW;
                    const hkVector4* chosen;
                    if (dot < 0.0f) {
                        __m128 z = _mm_sub_ps(_mm_setzero_ps(), w4);
                        negW.m_quad = _mm_shuffle_ps(z, z, 0);
                        chosen = &negW;
                    } else {
                        posW.m_quad = w4;
                        chosen = &posW;
                    }
                    dst->m_rotation = _mm_add_ps(_mm_mul_ps(srcRot, chosen->m_quad), dst->m_rotation);
                    accumulatedPerBoneWeightsInOut[dstIdx] = _mm_cvtss_f32(w) + accumulatedPerBoneWeightsInOut[dstIdx];
                }
                ++i;
                srcOff += 0x30;
            } while (i <= count);
        }
    } else if (count >= 0) {
        __m128* dstRotPtr = &accumulationPoseInOut[0].m_rotation;
        int64_t negBase = -0x10 - (int64_t)accumulationPoseInOut;
        do {
            const uint8_t* bw = paramsIn->m_boneWeights;
            __m128 w = _mm_set_ss(paramsIn->m_weight);
            float factor = bw ? ((float)bw[i] * 0.0039215689f) : 1.0f;
            w = _mm_mul_ss(w, _mm_set_ss(factor));
            const Struct_140bef800_srcPtr* srcPtr = (Struct_140bef800_srcPtr*)((const char*)paramsIn->m_src + (negBase + (int64_t)dstRotPtr));
            __m128 w4 = _mm_shuffle_ps(w, w, 0);

            dstRotPtr[-1] = _mm_add_ps(_mm_mul_ps(w4, *(const __m128*)srcPtr), dstRotPtr[-1]);
            dstRotPtr[1] = _mm_add_ps(_mm_mul_ps(*(const __m128*)&srcPtr->scale[0], w4), dstRotPtr[1]);

            __m128 dstRot = *dstRotPtr;
            __m128 srcRot = (*(const __m128*)&srcPtr->rotation);
            __m128 prod = _mm_mul_ps(dstRot, srcRot);
            __m128 sum1 = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);
            __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sum1, sum1, 0xB1), sum1);
            volatile float dot;
            _mm_store_ss((float*)&dot, sum2);

            hkVector4 posW, negW;
            const hkVector4* chosen;
            if (dot < 0.0f) {
                __m128 z = _mm_sub_ps(_mm_setzero_ps(), w4);
                negW.m_quad = _mm_shuffle_ps(z, z, 0);
                chosen = &negW;
            } else {
                posW.m_quad = w4;
                chosen = &posW;
            }
            *dstRotPtr = _mm_add_ps(_mm_mul_ps(srcRot, chosen->m_quad), dstRot);
            if (accumulatedPerBoneWeightsInOut) {
                accumulatedPerBoneWeightsInOut[i] = _mm_cvtss_f32(w) + accumulatedPerBoneWeightsInOut[i];
            }
            ++i;
            dstRotPtr += 3;
        } while (i <= count);
    }

    Struct_140bef800_tlsEnd* tlsEnd = (Struct_140bef800_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bef800_curEnd* curEnd = (Struct_140bef800_curEnd*)tlsEnd->timerCursor;
    if ((uint64_t)curEnd < tlsEnd->timerEnd) {
        curEnd->label = str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->timerCursor = (uint64_t)&curEnd->unk10;
    }
}
