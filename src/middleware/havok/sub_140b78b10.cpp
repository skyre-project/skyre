// name: hkpGenericConstraintData::hatchScheme  // src: HAVOK_SDK (declared in hkpGenericConstraintData.h; runs the list of 25 kinds of commands and builds the Jacobians)
// sub_140b78b10: Havok generic constraint: jacobian builder = interpreter over the constraint command list (25 opcodes; a2+0x20 commands, a2+0x10 data, a2+0x30 callbacks), asm-checked case by case.
#include "types/Struct_140b78b10.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b78b10_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b78b10_a3 {
    unsigned char _pad_0[0x24];
    float unk24;  // 24
};
static_assert(sizeof(Struct_140b78b10_a3) == 0x28, "Struct_140b78b10_a3 layout");
}

extern "C" void hkVector4_setTransformedPos_a71c0(void* dst, const __m128* mat, const __m128* vec);  // 140aa71c0
extern "C" void hkMatrix3_setMul(void* dst, const __m128* a2, const __m128* a3);  // 140aaae50
extern "C" float* hkpGenericConstraintData_constrainAllLinearW(__int64 self, __int64 currentCommand, __int64 currentData, __int64 scheme, __int64 vars, __int64 constraintQueryIn, float** out);  // 140b789d0
extern "C" long long hkpGenericConstraintData_setLinearFrictionW(void* self, int** currentCommand, int** currentData, void* scheme, __m128* vars, char* constraintQueryIn, void* out);  // 140b78a80
extern "C" float sub_140b797b0(__int64 axis, void* frames);
extern "C" void BuildGenericAngularMotor(__int64 a1, char** command, float** data, Struct_140b78b10* scheme, char* state, char* in, __int64* jacobianEnd);  // 140b79840
extern "C" void hk1dAngularLimitBuildJacobian(void* constraint, void* input, void* next);  // 140c22910
extern "C" float* buildLinearJacobian_23430(__m128* constraint, __int64 input, float** next);  // 140c23430
extern "C" void hk1dAngularBilateralConstraintBuildJacobian(void* constraint, void* input, void* next);  // 140c23a40
extern "C" void hkBilateralConstraintBuildJacobian(void* input, void* ctx, void* outCursor);  // 140c23b50
extern "C" void sub_140c23d10(void* source, void* ctx, void* outCursor);
extern "C" void hkpConstraintAngle_CalcConeOrTwistAngle(void* origin, void* delta, void* weights, void* refs, void* outDir, void* outAngle);  // 140c25ab0
extern "C" void hkpConstraintMotor_calcMotorData(__int64 motor, void* in, void* out);  // 140c25bc0
extern "C" void sub_140c25d90(void* axis, void* pivot, void* in, __int64 element, void* motorInput);
extern "C" void hk1dLinearVelocityMotorCommitJacobian(void* a1, void* a2, __int64 out, void* a4);  // 140c25ec0

extern "C" const float DAT_1417ed6a0;
extern "C" const float DAT_141814590;
extern "C" const float DAT_141829400;
extern "C" const __m128 DAT_141864da0;
extern "C" const float DAT_141b5be14;
extern "C" const float DAT_141b5be60;
extern "C" const float DAT_141b5be64;
extern "C" const __m128 DAT_141b5c730;
extern "C" const int DAT_1420c4658[];

namespace {

struct alignas(16) Buf50 {
    __m128 v[3];
    int i0;
    int i1;
    int pad[2];
};

struct alignas(16) Buf70 {
    __m128 v[3];
};

struct alignas(16) PosVecs {
    __m128 p0;
    __m128 p1;
    __m128 d[3];
};

struct alignas(16) Mat3 {
    __m128 r[3];
};

struct alignas(16) SpecArg {
    __m128 v0;
    uint64_t u64;
    int i0;
    float f0;
};

struct alignas(16) ContextCopy {
    __m128 m[10];
};

// retail keeps these on ONE frame, rsp+0x50 .. rbp+0x170, and hands their addresses to the schema builders: same order
// and offsets here (b50 rsp+0x50, b70 rbp-0x70, pv rbp-0x40, matA rbp+0x10, matB rbp+0x40, sarg rbp+0xa0,
// ctx rbp+0xc0, v99 rbp+0x160).
struct alignas(16) Frame {
    Buf50 b50;
    Buf70 b70;
    PosVecs pv;
    Mat3 matA;
    Mat3 matB;
    unsigned long long slot70[6];  // ptrA, ptrB, count, callbacks (kept in registers / locals here)
    SpecArg sarg;
    ContextCopy ctx;
    __m128 v99;
};
static_assert(sizeof(Buf50) == 0x40 && sizeof(Buf70) == 0x30 && sizeof(PosVecs) == 0x50 && sizeof(SpecArg) == 0x20, "frame");
static_assert(offsetof(Frame, pv) == 0x70 && offsetof(Frame, matA) == 0xc0 && offsetof(Frame, sarg) == 0x150 &&
                  offsetof(Frame, ctx) == 0x170 && offsetof(Frame, v99) == 0x210,
              "frame");
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140b78b10(__int64 gcdSelf /* src: GUESS (low) */, Struct_140b78b10* scheme /* src: GUESS (medium) */, Struct_140b78b10_a3* srcMat /* src: GUESS (low) */, __int64* next /* src: GUESS (medium) */) {
    __m128* vecCursor = (__m128*)scheme->unk10;
    uint64_t* wordCursor = (uint64_t*)scheme->unk30;
    int* cmdCursor = (int*)scheme->unk20;
    int* cmdPtr;
    __m128* vecSaved = vecCursor;
    int jacobCount = 0;
    uint64_t* wordSaved = wordCursor;

    Frame F;
#define ctx F.ctx
    const __m128* src = (const __m128*)srcMat;
    ctx.m[0] = _mm_loadu_ps((const float*)&src[0]);
    ctx.m[1] = _mm_loadu_ps((const float*)&src[1]);
    ctx.m[2] = _mm_loadu_ps((const float*)&src[2]);
    ctx.m[3] = _mm_loadu_ps((const float*)&src[3]);
    ctx.m[4] = _mm_loadu_ps((const float*)&src[4]);
    ctx.m[5] = _mm_loadu_ps((const float*)&src[5]);
    ctx.m[6] = _mm_loadu_ps((const float*)&src[6]);
    __m128 m8 = _mm_loadu_ps((const float*)&src[8]);
    ctx.m[7] = _mm_loadu_ps((const float*)&src[7]);
    __m128 m9 = _mm_loadu_ps((const float*)&src[9]);
    ctx.m[8] = m8;
    ctx.m[9] = m9;

    const __m128* ptrA = (const __m128*)ctx.m[4].m128_u64[0];
    const __m128* ptrB = (const __m128*)ctx.m[4].m128_u64[1];

#define b50 F.b50
#define b70 F.b70
#define pv F.pv
#define matA F.matA
#define matB F.matB
#define sarg F.sarg
#define dvecKeep F.v99

    while (true) {
        __int64 op = *cmdCursor;
        cmdPtr = cmdCursor;
        switch (op) {
        case 0:
            return op;
        case 1:
            hkVector4_setTransformedPos_a71c0(&pv.p0, ptrA, vecCursor);
            ++vecCursor;
            ++cmdCursor;
            vecSaved = vecCursor;
            break;
        case 2:
            hkVector4_setTransformedPos_a71c0(&pv.p1, ptrB, vecCursor);
            ++vecCursor;
            ++cmdCursor;
            vecSaved = vecCursor;
            break;
        case 3: {
            const __m128* m = ptrA;
            __m128 val = *vecCursor;
            ++cmdCursor;
            __m128 r = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(val, val, 0x55), m[1]),
                    _mm_mul_ps(_mm_shuffle_ps(val, val, 0x00), m[0])),
                _mm_mul_ps(_mm_shuffle_ps(val, val, 0xAA), m[2]));
            pv.d[*cmdCursor] = r;
            ++vecCursor;
            ++cmdCursor;
            vecSaved = vecCursor;
            break;
        }
        case 4: {
            const __m128* m = ptrB;
            __m128 val = *vecCursor;
            ++cmdCursor;
            __m128 r = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(val, val, 0x55), m[1]),
                    _mm_mul_ps(_mm_shuffle_ps(val, val, 0x00), m[0])),
                _mm_mul_ps(_mm_shuffle_ps(val, val, 0xAA), m[2]));
            pv.d[*cmdCursor] = r;
            ++vecCursor;
            ++cmdCursor;
            vecSaved = vecCursor;
            break;
        }
        case 5: {
            int idx = cmdCursor[1];
            ++cmdCursor;
            pv.d[idx] = *vecCursor;
            ++vecCursor;
            ++cmdCursor;
            vecSaved = vecCursor;
            break;
        }
        case 6: {
            int idx = cmdCursor[1];
            b50.v[0] = pv.p0;
            b50.v[2] = pv.d[idx];
            b50.v[1] = pv.p1;
            buildLinearJacobian_23430(b50.v, (__int64)&ctx, (float**)next);
            ++jacobCount;
            cmdCursor += 2;
            break;
        }
        case 7:
            hkpGenericConstraintData_constrainAllLinearW(gcdSelf, (__int64)&cmdPtr, (__int64)&vecSaved, (__int64)scheme, (__int64)&pv.p0, (__int64)&ctx, (float**)next);
            ++cmdCursor;
            break;
        case 8: {
            const __m128* old_v4 = vecCursor;
            vecCursor += 3;
            vecSaved = vecCursor;
            hkMatrix3_setMul(&matA, ptrA, old_v4);
            ++cmdCursor;
            break;
        }
        case 9: {
            const __m128* old_v4 = vecCursor;
            vecCursor += 3;
            vecSaved = vecCursor;
            hkMatrix3_setMul(&matB, ptrB, old_v4);
            ++cmdCursor;
            break;
        }
        case 10:
            ++cmdCursor;
            matA.r[0] = ptrA[0];
            matA.r[1] = ptrA[1];
            matA.r[2] = ptrA[2];
            break;
        case 11:
            ++cmdCursor;
            matB.r[0] = ptrB[0];
            matB.r[1] = ptrB[1];
            matB.r[2] = ptrB[2];
            break;
        case 12: {
            int idx = cmdCursor[1];
            ++cmdCursor;
            b50.v[1] = matA.r[kAxisModulo3[idx + 1]];
            b50.v[0] = matA.r[kAxisModulo3[idx + 2]];
            b50.v[2] = matB.r[idx];
            hk1dAngularBilateralConstraintBuildJacobian(&b50, &ctx, next);
            __m128 tmp0 = b50.v[0];
            b50.v[0] = _mm_xor_ps(b50.v[1], kMask_AllS);
            b50.v[1] = tmp0;
            hk1dAngularBilateralConstraintBuildJacobian(&b50, &ctx, next);
            jacobCount += 2;
            ++cmdCursor;
            break;
        }
        case 13: {
            b70.v[0] = matA.r[0];
            b70.v[1] = matA.r[2];
            b70.v[2] = matB.r[1];
            hk1dAngularBilateralConstraintBuildJacobian(&b70, &ctx, next);
            b50.v[0] = matA.r[1];
            b50.v[1] = b70.v[0];
            b50.v[2] = matB.r[2];
            hk1dAngularBilateralConstraintBuildJacobian(&b50, &ctx, next);
            __m128 tmp = b50.v[0];
            b50.v[2] = matB.r[0];
            b50.v[0] = b70.v[1];
            b50.v[1] = tmp;
            hk1dAngularBilateralConstraintBuildJacobian(&b50, &ctx, next);
            jacobCount += 3;
            ++cmdCursor;
            break;
        }
        case 14:
            BuildGenericAngularMotor(gcdSelf, (char**)&cmdPtr, (float**)&vecSaved, scheme, (char*)&pv.p0, (char*)&ctx, next);
            cmdCursor = cmdPtr + 1;
            vecCursor = vecSaved;
            break;
        case 15: {
            int idx = vecCursor->m128_f32[0];
            ++cmdCursor;
            uint64_t tbl = ctx.m[7].m128_u64[1];
            ++vecCursor;
            vecSaved = vecCursor;
            __int64 obj = ((__int64*)scheme->unk40)[idx];
            __m128 dvec = pv.d[*cmdCursor];
            __m128 prod = _mm_mul_ps(_mm_sub_ps(pv.p0, pv.p1), dvec);
            dvecKeep = dvec;
            float dot = _mm_shuffle_ps(prod, prod, 0xAA).m128_f32[0] +
                        (_mm_shuffle_ps(prod, prod, 0x55).m128_f32[0] + prod.m128_f32[0]);
            *(float*)&cmdPtr = dot;
            if (obj) {
                __int64 a4_val = *next;
                sarg.u64 = 0;
                sub_140c25d90(&dvecKeep, &pv.p1, &ctx, a4_val, &sarg);
                uint64_t entry = ((uint64_t*)tbl)[jacobCount];
                sarg.v0.m128_u64[1] = (uint64_t)&ctx;
                sarg.f0 = _mm_xor_ps(_mm_set_ss(*(float*)&cmdPtr), kMask_AllS_copy3).m128_f32[0];
                sarg.u64 = entry;
                sarg.i0 = 0;
                hkpConstraintMotor_calcMotorData(obj, &sarg, &b70);
                hk1dLinearVelocityMotorCommitJacobian(&b70, &ctx, a4_val, next);
            }
            ++jacobCount;
            ++cmdCursor;
            break;
        }
        case 16: {
            int idx = cmdCursor[1];
            ++cmdCursor;
            b50.v[0] = pv.p0;
            b50.v[1] = pv.p1;
            b50.v[2] = pv.d[idx];
            __m128* cur_v4 = vecCursor++;
            vecSaved = vecCursor;
            b50.i0 = cur_v4->m128_i32[0];
            b50.i1 = cur_v4->m128_i32[1];
            hkBilateralConstraintBuildJacobian(&b50, &ctx, next);
            ++jacobCount;
            ++cmdCursor;
            break;
        }
        case 17: {
            int idx = cmdCursor[1];
            ++cmdCursor;
            b70.v[1].m128_i32[3] = 0x3F000000;
            b70.v[0] = matA.r[idx];
            float angle = sub_140b797b0(idx, &pv.p0);
            __m128* cur_v4 = vecCursor++;
            vecSaved = vecCursor;
            b70.v[1].m128_f32[2] = angle;
            b70.v[1].m128_f32[0] = cur_v4->m128_f32[0];
            b70.v[1].m128_f32[1] = cur_v4->m128_f32[1];
            if (angle < 0.0f) {
                float prev = cur_v4->m128_f32[2];
                if (prev > 0.0f && (prev - angle) > kFloat_3p141593) {
                    angle += kFloat_6p283185;
                    b70.v[1].m128_f32[2] = angle;
                }
            }
            if (angle > 0.0f) {
                float prev = cur_v4->m128_f32[2];
                if (prev < 0.0f && (angle - prev) > kFloat_3p141593) {
                    angle += kFloat_Neg6p283185;
                    b70.v[1].m128_f32[2] = angle;
                }
            }
            cur_v4->m128_f32[2] = angle;
            hk1dAngularLimitBuildJacobian(&b70, &ctx, next);
            ++jacobCount;
            ++cmdCursor;
            break;
        }
        case 18: {
            int idx = cmdCursor[1];
            ++cmdCursor;
            b50.v[1].m128_i32[3] = 0x3F000000;
            __m128 va = matA.r[idx];
            __m128 vb = matB.r[idx];
            sarg.v0 = vb;
            b70.v[0] = va;
            __m128 cross = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(va, va, 0xC9), _mm_shuffle_ps(vb, vb, 0xD2)),
                _mm_mul_ps(_mm_shuffle_ps(va, va, 0xD2), _mm_shuffle_ps(vb, vb, 0xC9)));
            __m128 sq = _mm_mul_ps(cross, cross);
            float lenSq = _mm_shuffle_ps(sq, sq, 0xAA).m128_f32[0] +
                          (_mm_shuffle_ps(sq, sq, 0x55).m128_f32[0] + sq.m128_f32[0]);
            *(float*)&cmdPtr = lenSq;
            if (*(float*)&cmdPtr < kFloat_1p192093em7) {
                ++cmdCursor;
                break;
            }
            __m128 sum = _mm_add_ss(
                _mm_shuffle_ps(sq, sq, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
            sum = _mm_shuffle_ps(sum, sum, 0x00);
            __m128 rsqrt = _mm_rsqrt_ss(sum);
            __m128 eq0 = _mm_cmpeq_ss(sum, _mm_setzero_ps());
            __m128 half = _mm_set_ss(kFloat_0p5_copy3);
            __m128 three = _mm_set_ss(kFloat_3_copy2);
            __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(sum, rsqrt), rsqrt)));
            __m128 invLen = _mm_andnot_ps(eq0, nr);
            b50.v[0] = _mm_mul_ps(cross, _mm_shuffle_ps(invLen, invLen, 0x00));
            b50.v[1].m128_f32[2] = (b70.v[0].m128_f32[0] * sarg.v0.m128_f32[0] +
                                    sarg.v0.m128_f32[1] * b70.v[0].m128_f32[1]) +
                                   (sarg.v0.m128_f32[2] * b70.v[0].m128_f32[2]);
            __m128* cur_v4 = vecCursor++;
            vecSaved = vecCursor;
            b50.v[1].m128_f32[0] = cur_v4->m128_f32[0];
            b50.v[1].m128_f32[1] = cur_v4->m128_f32[1];
            hk1dAngularLimitBuildJacobian(&b50, &ctx, next);
            ++jacobCount;
            ++cmdCursor;
            break;
        }
        case 19: {
            int idx1 = cmdCursor[1];
            int idx2 = cmdCursor[2];
            b50.v[1].m128_i32[3] = 0x3F000000;
            cmdCursor += 2;
            hkpConstraintAngle_CalcConeOrTwistAngle(&matA.r[idx1], &matB.r[idx1], &matA.r[idx2], &matB.r[idx2], &b50.v[0], &b50.v[1].m128_f32[2]);
            __m128* cur_v4 = vecCursor++;
            vecSaved = vecCursor;
            b50.v[1].m128_f32[0] = cur_v4->m128_f32[0];
            b50.v[1].m128_f32[1] = cur_v4->m128_f32[1];
            hk1dAngularLimitBuildJacobian(&b50, &ctx, next);
            ++jacobCount;
            ++cmdCursor;
            break;
        }
        case 20: {
            int idx = cmdCursor[1];
            ++cmdCursor;
            b70.v[0].m128_u64[0] = (uint64_t)&matA.r[idx];
            __m128* cur_v4 = vecCursor++;
            vecSaved = vecCursor;
            b70.v[1].m128_f32[0] = cur_v4->m128_f32[0];
            b70.v[1].m128_i32[1] = 1;
            b70.v[0].m128_u64[1] = ctx.m[7].m128_u64[1] + 8LL * jacobCount;
            sub_140c23d10(&b70, &ctx, next);
            ++jacobCount;
            ++cmdCursor;
            break;
        }
        case 21:
            hkpGenericConstraintData_setLinearFrictionW((void*)gcdSelf, &cmdPtr, (int**)&vecSaved, scheme, &pv.p0, (char*)&ctx, next);
            cmdCursor = cmdPtr + 1;
            vecCursor = vecSaved;
            break;
        case 22: {
            float scale = vecCursor->m128_f32[0];
            ++vecCursor;
            ++cmdCursor;
            vecSaved = vecCursor;
            ctx.m[2].m128_f32[1] *= scale;
            break;
        }
        case 23:
            ++cmdCursor;
            ctx.m[2].m128_f32[1] = *(const float*)&srcMat->unk24;
            break;
        case 24: {
            void* obj = (void*)*wordCursor;
            unsigned int arg = cmdCursor[1];
            ++cmdCursor;
            (*(void (**)(void*, __m128*, unsigned int))(*(char**)obj + 8))(obj, &pv.p0, arg);
            ++wordCursor;
            wordSaved = wordCursor;
            ++cmdCursor;
            break;
        }
        default:
            ++cmdCursor;
            break;
        }
    }
}
