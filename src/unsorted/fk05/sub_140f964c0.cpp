// name: NiQuatKeyArray::ComputeTCBTangents  // src: GUESS (confidence: medium) (TCB spline tangents over 0x40-stride quaternion keys, calls NiQuaternion_FromRotationVector and boun)
// sub_140f964c0: initializes TCB quaternion spline tangents across a 0x40-stride keyframe array
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140f964c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f964c0_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x3C];          // 44  src: SHAPE (embedded object: address only)
    float unk80;                        // 80
};
static_assert(sizeof(Struct_140f964c0_a1) == 0x84, "Struct_140f964c0_a1 layout");
}

namespace {
// Struct_140f964c0_curQuat: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140f964c0_curQuat {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char unk1C[0x10];          // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char _pad_30[0x10];
};
static_assert(sizeof(Struct_140f964c0_curQuat) == 0x40, "Struct_140f964c0_curQuat layout");
}

// Opaque_140f964c0_endPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f964c0_endPtr;

extern "C" char* NiQuaternion_ctor_f8a30(char* a, float b, float c, float d, float e);  // 140ef8a30
extern "C" __m128* sub_140ef8ad0(const void* a1, void* a2, const void* a3);
extern "C" __m128* NiQuaternion_minus(const void* a1, void* a2, const void* a3);  // 140ef8af0
extern "C" __m128* NiQuaternion_UnitInverse(void* a1, const void* a2);  // 140ef8d30
extern "C" void* NiQuaternion_Log(void* a1, float* a2);  // 140ef8d70
extern "C" __m128* NiQuaternion_multiply_f96e0(__m128* a1, __m128* a2, float* a3);  // 140ef96e0
extern "C" float* NiQuaternion_Exp(void* a1, const void* a2);  // 140f0a820
extern "C" void NiRotKey_FillDerivedVals(char* a1, unsigned a2, unsigned char a3);  // 140f6f670
extern "C" void NiTCBRotKey_CalculateDVals(void* a1, const void* a2, const void* a3);  // 140f96930

extern "C" void sub_140f964c0(Struct_140f964c0_a1* a1, unsigned int a2, unsigned char a3) {
    if (a2 >= 2) {
        NiRotKey_FillDerivedVals((char*)a1, a2, a3);
        NiTCBRotKey_CalculateDVals(a1, a1, &a1->unk40);
        unsigned int lastIdx = a2 - 1;
        if (lastIdx > 1) {
            size_t count = lastIdx - 1;
            float* nextTime = &a1->unk80;
            Struct_140f964c0_curQuat* curQuat = (Struct_140f964c0_curQuat*)&a1->unk44;
            do {
                __m128 v32;
                __m128 v33;
                __m128 v34;
                __m128 v35;
                __m128 v36;
                __m128 v37;
                __m128 v38;
                __m128 v39;
                __m128 v40;
                __m128 v41;
                __m128 v42;
                __m128 v43;
                __m128 v44;
                __m128 v45;
                __m128 v46;
                __m128 v47;
                __m128 v48;
                __m128 v49;
                __m128 v50;
                __m128 v51;

                __m128* invPrev = NiQuaternion_UnitInverse(&v42, nextTime - 31);
                __m128* diffPrev = NiQuaternion_multiply_f96e0(invPrev, &v43, (float*)curQuat);
                NiQuaternion_Log(&v33, diffPrev->m128_f32);

                __m128* invCur = NiQuaternion_UnitInverse(&v44, curQuat);
                __m128* diffNext = NiQuaternion_multiply_f96e0(invCur, &v45, nextTime + 1);
                NiQuaternion_Log(&v32, diffNext->m128_f32);

                float invDt = 1.0f / (*nextTime - nextTime[-32]);
                float dtPrev = *(float*)((char*)curQuat - 4) - nextTime[-32];
                float c = curQuat->unk14;
                float omT = 1.0f - curQuat->unk10;
                float b = curQuat->unk18;
                float omC = 1.0f - c;
                float opC = c + 1.0f;
                float omB = 1.0f - b;
                float opB = b + 1.0f;

                float base0 = (dtPrev * invDt) * omT;
                float s0 = (base0 * opC) * opB;
                float s1 = (base0 * omC) * omB;

                NiQuaternion_ctor_f8a30(
                    (char*)&v34,
                    v33.m128_f32[0] * s0,
                    v33.m128_f32[1] * s0,
                    v33.m128_f32[2] * s0,
                    v33.m128_f32[3] * s0);
                NiQuaternion_ctor_f8a30(
                    (char*)&v35,
                    v32.m128_f32[0] * s1,
                    v32.m128_f32[1] * s1,
                    v32.m128_f32[2] * s1,
                    v32.m128_f32[3] * s1);
                sub_140ef8ad0(&v35, &v36, &v34);
                __m128* r0 = NiQuaternion_minus(&v36, &v46, &v32);
                NiQuaternion_ctor_f8a30(
                    (char*)&v37,
                    r0->m128_f32[0] * 0.5f,
                    r0->m128_f32[1] * 0.5f,
                    r0->m128_f32[2] * 0.5f,
                    r0->m128_f32[3] * 0.5f);
                float* exp0 = NiQuaternion_Exp(&v47, &v37);
                __m128* out0 = NiQuaternion_multiply_f96e0((__m128*)curQuat, &v48, exp0);

                float v33_2 = v33.m128_f32[2];
                float v33_1 = v33.m128_f32[1];
                float v33_0 = v33.m128_f32[0];
                *(__m128*)curQuat->unk1C = *out0;

                float dtNext = *nextTime - *(float*)((char*)curQuat - 4);
                float v33_3 = v33.m128_f32[3];
                float base1 = (dtNext * invDt) * omT;
                float s2 = (base1 * omC) * opB;
                float s3 = (base1 * opC) * omB;

                NiQuaternion_ctor_f8a30(
                    (char*)&v38,
                    v33_0 * s2,
                    v33_1 * s2,
                    v33_2 * s2,
                    v33_3 * s2);
                NiQuaternion_ctor_f8a30(
                    (char*)&v39,
                    v32.m128_f32[0] * s3,
                    v32.m128_f32[1] * s3,
                    v32.m128_f32[2] * s3,
                    v32.m128_f32[3] * s3);
                sub_140ef8ad0(&v39, &v40, &v38);
                __m128* r1 = NiQuaternion_minus(&v33, &v49, &v40);
                NiQuaternion_ctor_f8a30(
                    (char*)&v41,
                    r1->m128_f32[0] * 0.5f,
                    r1->m128_f32[1] * 0.5f,
                    r1->m128_f32[2] * 0.5f,
                    r1->m128_f32[3] * 0.5f);
                float* exp1 = NiQuaternion_Exp(&v50, &v41);
                __m128* out1 = NiQuaternion_multiply_f96e0((__m128*)curQuat, &v51, exp1);
                nextTime += 0x10;
                *(__m128*)curQuat->unk2C = *out1;
                ++curQuat;
                --count;
            } while (count);
        }
        Opaque_140f964c0_endPtr* endPtr = (Opaque_140f964c0_endPtr*)((char*)a1 + ((uint64_t)lastIdx << 6));
        char* prevPtr = (char*)a1 + ((uint64_t)(a2 - 2) << 6);
        NiTCBRotKey_CalculateDVals(endPtr, prevPtr, endPtr);
    }
}
