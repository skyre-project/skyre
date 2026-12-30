// name: hkRigidMotionUtilApplyForcesAndBuildAccumulators  // src: LE_MAP (_hkRigidMotionUtilApplyForcesAndBuildAccumulators, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b85200: Havok solver accumulator build loop (one 0x80-byte accumulator per motion, switch on motion type).
// Retail is unoptimised code (calls tiny accessor fns); fk01 draft reviewed case by case against the retail asm (ntD3).
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkpVelocityAccumulator.h"

namespace {
// Struct_140b85200_v13_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b85200_v13_2 {
    unsigned char _pad_0[0x10];
    unsigned char motionType[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionState[0xA4];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearDamping[0x2];           // C4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularDamping[0xA];           // C6  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float invMasses;                        // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x5E];
    unsigned char gravityFactor[0x6];  // 132  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b85200_v13_2) == 0x138, "Struct_140b85200_v13_2 layout");
}

namespace {
// Struct_140b85200_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b85200_out_2 {
    unsigned char _pad_0[0x10];
    float linearVel;  // 10  src: GUESS (low) (field of hkpVelocityAccumulator)
    unsigned char _pad_14[0xC];
    float angularVel;  // 20  src: GUESS (low) (field of hkpVelocityAccumulator)
    unsigned char _pad_24[0xC];
    float invMasses;  // 30  src: GUESS (low) (field of hkpVelocityAccumulator)
    unsigned char _pad_34[0xC];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    float unk50;  // 50
    unsigned char _pad_54[0xC];
    float unk60;  // 60
};
static_assert(sizeof(Struct_140b85200_out_2) == 0x64, "Struct_140b85200_out_2 layout");
}

namespace {
// Struct_140b85200_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b85200_v13 {
    unsigned char _pad_0[0xE0];
    unsigned char linearVelocity[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];           // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b85200_v13) == 0xF8, "Struct_140b85200_v13 layout");
}

namespace {
// Struct_140b85200_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b85200_out {
    unsigned char _pad_0[0x4];
    unsigned int deactivationClass;                 // 04  src: GUESS (low) (field of hkpVelocityAccumulator)
    float gravityFactor;                        // 08  src: GUESS (low) (field of hkpVelocityAccumulator)
};
static_assert(sizeof(Struct_140b85200_out) == 0xC, "Struct_140b85200_out layout");
}

extern "C" void* GetGlobal_86ac0();  // 140b86ac0
extern "C" void* GetGlobal_86ad0();  // 140b86ad0
extern "C" void* GetGlobal_86ae0();  // 140b86ae0
extern "C" float hkMath_Max2(float a, float b);  // 140b86af0
extern "C" void sub_140b86b00(char* a, unsigned char b);
extern "C" void sub_140b86b10(char* a, unsigned char b);
extern "C" unsigned int sub_140b86b20(char* a);
extern "C" float hkHalf_ToFloat(char* a);  // 140b86b30
extern "C" __m128* CopyVector128(void* a, void* b);  // 140b86b50
extern "C" char* sub_140b86b60(char* a);
extern "C" char* sub_140b86b70(char* a);
extern "C" unsigned int sub_140b86b80(char* a);
extern "C" char* sub_140b86b90(char* a);
extern "C" char* sub_140b86ba0(char* a);
extern "C" void hkpVelocityAccumulator_SetVectorAt70(char* a, void* b);  // 140b86bb0
extern "C" void hkpVelocityAccumulator_SetRotationAt40(char* a, void* b);  // 140b86bc0

extern "C" char DAT_14183dd50[];  // vec 1.0
extern "C" char DAT_141b5be28[];  // 1.0f

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_140b85200(float* stepInfo /* src: GUESS (medium) */, char** arr /* src: GUESS (low) */, int numMotions /* src: GUESS (medium) */, int motionOffset /* src: GUESS (medium) */, char* outPtr /* src: GUESS (low) */) {
    for (int i = numMotions - 1; i >= 0; --i, ++arr, outPtr += 0x80) {
        Struct_140b85200_v13* motion = (Struct_140b85200_v13*)(arr[0] + motionOffset);
        switch (sub_140b86b20((char*)((Struct_140b85200_v13_2*)motion)->motionType)) {
        case 0u:
        case 3u:
        case 6u: {
            float dt = stepInfo[2];
            float f1 = hkMath_Max2(0.0f, (*(const float*)kFloat_1_copy10) - dt * hkHalf_ToFloat((char*)((Struct_140b85200_v13_2*)motion)->linearDamping));
            __m128 fadeVec = _mm_shuffle_ps(_mm_set_ss(f1), _mm_set_ss(f1), 0);
            _mm_storeu_ps((float*)&motion->linearVelocity, _mm_mul_ps(fadeVec, *(__m128*)motion->linearVelocity));

            float f2 = hkMath_Max2(0.0f, (*(const float*)kFloat_1_copy10) - dt * hkHalf_ToFloat((char*)((Struct_140b85200_v13_2*)motion)->angularDamping));
            __m128 shuffled = _mm_shuffle_ps(_mm_set_ss(f2), _mm_set_ss(f2), 0);
            _mm_storeu_ps((float*)&motion->angularVelocity, _mm_mul_ps(shuffled, *(__m128*)motion->angularVelocity));

            char* out = outPtr;
            sub_140b86b10(out, 0);
            sub_140b86b00(out + 1, 0);

            __m128* inverseInertia = (__m128*)sub_140b86ba0((char*)motion);
            __m128 loadedVector = _mm_loadu_ps((const float*)&inverseInertia[0]);
            __m128 inertiaRowB = _mm_loadu_ps((const float*)&inverseInertia[1]);
            __m128 inertiaRowC = _mm_loadu_ps((const float*)&inverseInertia[2]);

            __m128 t0, t1, t2, t3, t4, t5, t6, t7;
            __m128* r0 = CopyVector128(&inertiaRowB, &t0);
            __m128* r1 = CopyVector128(&loadedVector, &t1);
            __m128 lowInterleaved = _mm_unpacklo_ps(_mm_loadu_ps((const float*)r1), *r0);

            __m128* r2 = CopyVector128(&inertiaRowB, &t2);
            __m128* r3 = CopyVector128(&loadedVector, &t3);
            __m128 highInterleaved = _mm_unpackhi_ps(_mm_loadu_ps((const float*)r3), *r2);

            __m128* r4 = CopyVector128(&inertiaRowC, &t4);
            __m128 thirdColumn = _mm_shuffle_ps(highInterleaved, *r4, 0xE4);

            __m128* r5 = CopyVector128(&inertiaRowC, &t5);
            loadedVector = _mm_movelh_ps(lowInterleaved, *r5);

            __m128* r6 = CopyVector128(&loadedVector, &t6);
            __m128 highPair = _mm_movehl_ps(*r6, lowInterleaved);

            __m128* r7 = CopyVector128(&inertiaRowC, &t7);
            inertiaRowB = _mm_shuffle_ps(highPair, *r7, 0xD4);
            inertiaRowC = thirdColumn;

            __m128 mat[3];
            mat[0] = loadedVector;
            mat[1] = inertiaRowB;
            mat[2] = inertiaRowC;
            hkpVelocityAccumulator_SetRotationAt40(out, mat);

            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->invMasses, _mm_loadu_ps(&((Struct_140b85200_v13_2*)motion)->invMasses));
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->linearVel, _mm_loadu_ps((const float*)&motion->linearVelocity));

            char* c0 = (char*)((Struct_140b85200_v13_2*)motion)->motionState;
            float currentTime = stepInfo[0];
            float* sweptStart = (float*)sub_140b86b90(c0);
            float sweepFraction = (currentTime - sweptStart[3]) * sweptStart[7];
            __m128 splatFraction = _mm_shuffle_ps(_mm_set_ss(sweepFraction), _mm_set_ss(sweepFraction), 0);

            __m128* sweptEnd = (__m128*)(sub_140b86b90(c0) + 0x10);
            __m128* sweptBegin = (__m128*)sub_140b86b90(c0);
            __m128 splatWeight = _mm_shuffle_ps(splatFraction, splatFraction, 0);
            __m128 difference = _mm_sub_ps((*(const __m128*)kVec4_1_copy2), splatWeight);
            __m128 product = _mm_mul_ps(splatWeight, *sweptEnd);
            __m128 weightedBegin = _mm_mul_ps(difference, *sweptBegin);
            __m128 sum = _mm_add_ps(weightedBegin, product);
            hkpVelocityAccumulator_SetVectorAt70(out, &sum);

            __m128* unkF0 = (__m128*)&motion->angularVelocity;
            __m128* coreMatrix = (__m128*)sub_140b86b70(out);
            __m128 x = _mm_shuffle_ps(_mm_loadu_ps((const float*)unkF0), *unkF0, 0x00);
            __m128 m0 = _mm_mul_ps(_mm_loadu_ps((const float*)&coreMatrix[0]), x);
            __m128 y = _mm_shuffle_ps(_mm_loadu_ps((const float*)unkF0), *unkF0, 0x55);
            __m128 m1 = _mm_mul_ps(_mm_loadu_ps((const float*)&coreMatrix[1]), y);
            __m128 z = _mm_shuffle_ps(_mm_loadu_ps((const float*)unkF0), *unkF0, 0xAA);
            __m128 m2 = _mm_mul_ps(_mm_loadu_ps((const float*)&coreMatrix[2]), z);
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->angularVel, _mm_add_ps(_mm_add_ps(m0, m1), m2));

            ((Struct_140b85200_out*)out)->deactivationClass = sub_140b86b80((char*)motion);
            ((Struct_140b85200_out*)out)->gravityFactor = hkHalf_ToFloat((char*)((Struct_140b85200_v13_2*)motion)->gravityFactor);
            break;
        }
        case 7u:
            sub_140b86b10(outPtr, 2);
            goto label_common_2_7;
        case 2u:
            sub_140b86b10(outPtr, 0);
        label_common_2_7: {
            sub_140b86b00(outPtr + 1, 0);
            float dt = stepInfo[2];
            float f1 = hkMath_Max2(0.0f, (*(const float*)kFloat_1_copy10) - dt * hkHalf_ToFloat((char*)((Struct_140b85200_v13_2*)motion)->linearDamping));
            __m128 fadeVecB = _mm_shuffle_ps(_mm_set_ss(f1), _mm_set_ss(f1), 0);
            _mm_storeu_ps((float*)&motion->linearVelocity, _mm_mul_ps(fadeVecB, *(__m128*)motion->linearVelocity));

            float f2 = hkMath_Max2(0.0f, (*(const float*)kFloat_1_copy10) - dt * hkHalf_ToFloat((char*)((Struct_140b85200_v13_2*)motion)->angularDamping));
            __m128 shuffled = _mm_shuffle_ps(_mm_set_ss(f2), _mm_set_ss(f2), 0);
            _mm_storeu_ps((float*)&motion->angularVelocity, _mm_mul_ps(shuffled, *(__m128*)motion->angularVelocity));

            Struct_140b85200_out* out = (Struct_140b85200_out*)outPtr;
            _mm_storeu_ps(&((Struct_140b85200_out_2*)out)->invMasses, _mm_loadu_ps(&((Struct_140b85200_v13_2*)motion)->invMasses));

            char* b0 = (char*)((Struct_140b85200_v13_2*)motion)->motionState;
            float secondCurrentTime = stepInfo[0];
            float* secondSweep = (float*)sub_140b86b90(b0);
            float secondFraction = (secondCurrentTime - secondSweep[3]) * secondSweep[7];
            __m128 complement = _mm_shuffle_ps(_mm_set_ss(secondFraction), _mm_set_ss(secondFraction), 0);

            __m128* secondSweptEnd = (__m128*)(sub_140b86b90(b0) + 0x10);
            __m128* secondSweptBegin = (__m128*)sub_140b86b90(b0);
            __m128 weightedEnd = _mm_shuffle_ps(complement, complement, 0);
            __m128 difference = _mm_sub_ps((*(const __m128*)kVec4_1_copy2), weightedEnd);
            __m128 product = _mm_mul_ps(weightedEnd, *secondSweptEnd);
            __m128 secondWeightedBegin = _mm_mul_ps(difference, *secondSweptBegin);
            __m128 sum = _mm_add_ps(secondWeightedBegin, product);
            hkpVelocityAccumulator_SetVectorAt70((char*)out, &sum);

            _mm_storeu_ps(&((Struct_140b85200_out_2*)out)->angularVel, _mm_loadu_ps((const float*)&motion->angularVelocity));
            _mm_storeu_ps(&((Struct_140b85200_out_2*)out)->linearVel, _mm_loadu_ps((const float*)&motion->linearVelocity));
            _mm_storeu_ps(&((Struct_140b85200_out_2*)out)->unk40, _mm_loadu_ps((const float*)GetGlobal_86ac0()));
            _mm_storeu_ps(&((Struct_140b85200_out_2*)out)->unk50, _mm_loadu_ps((const float*)GetGlobal_86ad0()));
            _mm_storeu_ps(&((Struct_140b85200_out_2*)out)->unk60, _mm_loadu_ps((const float*)GetGlobal_86ae0()));
            out->deactivationClass = sub_140b86b80((char*)motion);
            out->gravityFactor = hkHalf_ToFloat((char*)((Struct_140b85200_v13_2*)motion)->gravityFactor);
            break;
        }
        case 5u: {
            char* out = outPtr;
            sub_140b86b00(out + 1, 0);
            sub_140b86b10(out, 1);
            ((Struct_140b85200_out*)out)->gravityFactor = 0.0f;
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->invMasses, _mm_setzero_ps());
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->linearVel, _mm_setzero_ps());
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->angularVel, _mm_setzero_ps());
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->scratch3, _mm_setzero_ps());
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->scratch0, _mm_loadu_ps((const float*)GetGlobal_86ac0()));
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->scratch1, _mm_loadu_ps((const float*)GetGlobal_86ad0()));
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->scratch2, _mm_loadu_ps((const float*)GetGlobal_86ae0()));
            break;
        }
        case 4u: {
            char* out = outPtr;
            sub_140b86b10(out, 1);
            sub_140b86b00(out + 1, 0);
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->invMasses, _mm_setzero_ps());
            hkpVelocityAccumulator_SetVectorAt70(out, sub_140b86b60((char*)motion));
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->angularVel, _mm_loadu_ps((const float*)&motion->angularVelocity));
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->linearVel, _mm_loadu_ps((const float*)&motion->linearVelocity));
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->scratch0, _mm_loadu_ps((const float*)GetGlobal_86ac0()));
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->scratch1, _mm_loadu_ps((const float*)GetGlobal_86ad0()));
            _mm_storeu_ps((float*)&((hkpVelocityAccumulator*)out)->scratch2, _mm_loadu_ps((const float*)GetGlobal_86ae0()));
            ((Struct_140b85200_out*)out)->gravityFactor = hkHalf_ToFloat((char*)((Struct_140b85200_v13_2*)motion)->gravityFactor);
            break;
        }
        default:
            break;
        }
    }
    return outPtr;
}
