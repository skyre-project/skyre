// name: BSSynchronizedClipGeneratorUtils::generateInternal  // src: LE_MAP (?generateInternal@BSSynchronizedClipGeneratorUtils@@YAXABVBSSynchronizedClipGenerator@@ABVhkbContext@@PBVhkaSkeleton@@PAPBVhkbGeneratorOutput@@AAV5@M@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140bbca40: interpolates transform vectors or updates controller and applies transform
#include "types/BGSSynchronizedAnimationInstance.h"
#include "types/hkaSkeleton.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bbca40_out_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bbca40_out_b {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}
namespace {
// Struct_140bbca40_a1_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_140bbca40_a1_b {
    unsigned char _pad_0[0x12A];
    char unk12A;                        // 12A
    char unk12B;                        // 12B
    char unk12C;                        // 12C
};
}

namespace {
// Struct_140bbca40_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbca40_a1_2 {
    unsigned char _pad_0[0x110];
    float blendWeight;  // 110  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbca40_a1_2) == 0x114, "Struct_140bbca40_a1_2 layout");
}

namespace {
// Struct_140bbca40_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbca40_a1 {
    unsigned char _pad_0[0x6D];
    signed char isBlending;  // +6D  src: GUESS (low)
    signed char unk6E;  // +6E
    unsigned char _pad_6F[0x1];
    void* syncInstance;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x8];
    unsigned char startPosition[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char startRotation[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char startScale[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char endPosition[0x10];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char endRotation[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char endScale[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bbca40_a1) == 0xD8, "Struct_140bbca40_a1 layout");
}

namespace {
// Struct_140bbca40_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbca40_out_2 {
    unsigned char _pad_0[0x14];
    short off;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbca40_out_2) == 0x16, "Struct_140bbca40_out_2 layout");
}

namespace {
// Struct_140bbca40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbca40_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int weight;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbca40_unk00) == 0x1C, "Struct_140bbca40_unk00 layout");
}

namespace {
struct Struct_140bbca40_out;
}

// Opaque_140bbca40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbca40_a2;

// Opaque_140bbca40_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbca40_a4;

namespace {
// Struct_140bbca40_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbca40_a5 {
    Struct_140bbca40_out* unk00;  // 00
};
static_assert(sizeof(Struct_140bbca40_a5) == 0x8, "Struct_140bbca40_a5 layout");
}

extern "C" void sub_140bbccc0(void* a1, void* a2, void* a3, void* a4, float a5);
extern "C" void MoveRootIntoWorldFromModel(hkaSkeleton* skeleton, void* output, void* worldFromModel);  // 140bbcd70

extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1419ba4b0;
extern "C" __m128 DAT_1419ba680;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140bbca40(Struct_140bbca40_a1* animator /* src: GUESS (low) */, Opaque_140bbca40_a2* poseBuffer /* src: GUESS (low) */, hkaSkeleton* boneRig /* src: GUESS (low) */, Opaque_140bbca40_a4* contextData /* src: GUESS (low) */, Struct_140bbca40_a5* outputBlock /* src: GUESS (low) */, float deltaTime /* src: GUESS (low) */) {
    float clipTime = 0.0f;
    void* syncInstance = animator->syncInstance;
    if (syncInstance && ((Struct_140bbca40_a1_b*)animator)->unk12B) {
        if (!((Struct_140bbca40_a1_b*)animator)->unk12A) {
            sub_140bbccc0(animator, poseBuffer, contextData, outputBlock, 0.0f);
            __m128 blendedPos;
            __m128 blendedRot;
            __m128 blendedScale;
            if (animator->isBlending) {
                __m128 one = kVec4_1_copy2;
                __m128 w = _mm_load_ss(&((Struct_140bbca40_a1_2*)animator)->blendWeight);
                w = _mm_shuffle_ps(w, w, 0);
                __m128 w_shuf = _mm_shuffle_ps(w, w, 0);
                __m128 inv_w = _mm_sub_ps(kVec4_1_copy3, w);
                inv_w = _mm_shuffle_ps(inv_w, inv_w, 0);

                __m128 pivotVec = *(__m128*)animator->endRotation;
                __m128 weightedFirst = _mm_mul_ps(*(__m128*)animator->endScale, w_shuf);
                __m128 weightedSecond = _mm_mul_ps(w_shuf, *(__m128*)animator->endPosition);

                blendedScale = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, w_shuf), *(__m128*)animator->startScale), weightedFirst);
                blendedPos = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, w_shuf), *(__m128*)animator->startPosition), weightedSecond);

                __m128 upVector = *(__m128*)animator->startRotation;
                __m128 prod = _mm_mul_ps(pivotVec, upVector);
                __m128 sum1 = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);
                __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sum1, sum1, 0xB1), sum1);

                volatile float dot;
                _mm_store_ss((float*)&dot, sum2);

                __m128 signedW;
                if (dot < 0.0f) {
                    __m128 neg_w = _mm_sub_ps(kVec4_Zero, w);
                    signedW = _mm_shuffle_ps(neg_w, neg_w, 0);
                } else {
                    signedW = w;
                }

                __m128 combinedVec = _mm_add_ps(_mm_mul_ps(upVector, inv_w), _mm_mul_ps(pivotVec, signedW));
                __m128 sq = _mm_mul_ps(combinedVec, combinedVec);
                __m128 sqPairSum = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
                __m128 sqTotalSum = _mm_add_ps(_mm_shuffle_ps(sqPairSum, sqPairSum, 0xB1), sqPairSum);
                __m128 len_sq = _mm_shuffle_ps(sqTotalSum, sqTotalSum, 0);

                __m128 rsqrt = _mm_rsqrt_ss(len_sq);
                __m128 zero = _mm_setzero_ps();
                __m128 mask = _mm_cmpeq_ss(len_sq, zero);

                __m128 three = _mm_load_ss(&kFloat_3_copy2);
                __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

                __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len_sq, rsqrt), rsqrt)));
                __m128 inv_len = _mm_andnot_ps(mask, nr);
                blendedRot = _mm_mul_ps(_mm_shuffle_ps(inv_len, inv_len, 0), combinedVec);
            } else {
                blendedPos = *(__m128*)animator->endPosition;
                blendedRot = *(__m128*)animator->startRotation;
                blendedScale = *(__m128*)animator->startScale;
            }
            Struct_140bbca40_out_2* out = (Struct_140bbca40_out_2*)outputBlock->unk00;
            intptr_t off = out->off;
            *(__m128*)&((Struct_140bbca40_out_b*)((char*)out + off))->rotation[0] = blendedRot;
            *(__m128*)&((Struct_140bbca40_out_b*)((char*)out + off))->scale[0] = blendedScale;
            *(__m128*)((char*)out + off) = blendedPos;
            ((Struct_140bbca40_unk00*)outputBlock->unk00)->weight = 0x3F800000;
            return;
        }
        if (((Struct_140bbca40_a1_b*)animator)->unk12C) {
            ((void (*)(void*, float))(*(const BGSSynchronizedAnimationInstance_vtbl**)syncInstance)->vf6)(syncInstance, deltaTime);  // class: RECORDED (receiver seen in the original game)
            void* v7_2 = animator->syncInstance;
            clipTime = ((float (*)(void*))(*(const BGSSynchronizedAnimationInstance_vtbl**)v7_2)->vf5)(v7_2);  // class: RECORDED (receiver seen in the original game)
        }
    }
    sub_140bbccc0(animator, poseBuffer, contextData, outputBlock, clipTime);
    if (animator->unk6E && boneRig) {
        MoveRootIntoWorldFromModel(boneRig, outputBlock, &animator->endPosition);
    }
}
