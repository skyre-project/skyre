// name: hkpSimpleContactConstraintUtil_CalcSeparatingVelocities  // src: GUESS (confidence: low) (steps two bodies' velocities for a contact and stores the approach speed before the solver; fireCallbacks uses it)
// sub_140b8ac70: Havok constraint solver body transform and step evaluation
#include "types/Struct_140b8ac70.h"
#include "types/hkpVelocityAccumulator.h"
#include "types/hkpEntity.h"
#include "types/Struct_140b53110.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void hkMatrix3_Transpose(void* a1);  // 140aaadd0
extern "C" void hkMatrix3_setMul(void* dst, void* a2, void* a3);  // 140aaae50
extern "C" void hkSimpleConstraintUtilInitInfo(void* a1, void* a2, void* a3, void* a4);  // 140c27690
extern "C" float hkSimpleConstraintUtil_Collide(void* info, void* params, void* velocityA, void* velocityB);  // 140c27ce0

extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba7e0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

namespace {
struct alignas(16) PairVec {
    __m128 v[2];
};

struct alignas(16) Mat3 {
    __m128 r[3];
};

struct alignas(16) BodyEntry {
    __m128 relPos;
    __m128 pad[3];
    __m128 inertia;
    void* motion;
    void* pad2;
};
}  // namespace

struct Opaque_140b8ac70_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b8ac70(
    void* solver /* src: GUESS (low) */,
    __m128* frame /* src: GUESS (low) */,
    Opaque_140b8ac70_a3* solveIn /* src: GUESS (low) */,
    Struct_140b53110* motionA /* src: GUESS (low) */,
    Struct_140b8ac70* motionB /* src: GUESS (low) */,
    char* bodyRef /* src: GUESS (low) */,
    hkpVelocityAccumulator* impulseOut /* src: GUESS (low) */,
    float* resOut /* src: GUESS (low) */) {
    PairVec pairVecs[2];
    Mat3 matA;
    Mat3 matB;
    Mat3 basisMat;
    BodyEntry entries[2];
    alignas(16) char info[456];

    hkpVelocityAccumulator* body = (hkpVelocityAccumulator*)bodyRef;
    PairVec* outPair = &pairVecs[0];
    BodyEntry* entry = &entries[0];
    intptr_t count = 2;
    __m128* pPivot = frame;
    hkpEntity* obj = (hkpEntity*)motionA;

    do {
        __m128 angVel = *(__m128*)&body->angularVel;
        __m128 r2 = *(__m128*)&body->scratch2;
        __m128 r0 = *(__m128*)&body->scratch0;
        __m128 diff = _mm_sub_ps(*pPivot, *(__m128*)&body->scratch3);
        entry->inertia = *(__m128*)&body->invMasses;
        outPair->v[0] = *(__m128*)&body->linearVel;
        __m128 r1 = *(__m128*)&body->scratch1;
        entry->relPos = diff;

        __m128 u0 = _mm_unpacklo_ps(r0, r1);
        matA.r[0] = r0;
        __m128 c0 = _mm_movelh_ps(u0, r2);
        matA.r[1] = r1;
        matA.r[2] = r2;

        __m128 c1 = _mm_shuffle_ps(_mm_movehl_ps(c0, u0), r2, 0xD4);
        __m128 c2 = _mm_shuffle_ps(_mm_unpackhi_ps(r0, r1), r2, 0xE4);

        outPair->v[1] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(c1, _mm_shuffle_ps(angVel, angVel, 0x55)),
                _mm_mul_ps(_mm_shuffle_ps(angVel, angVel, 0x00), c0)),
            _mm_mul_ps(_mm_shuffle_ps(angVel, angVel, 0xAA), c2));

        hkMatrix3_Transpose(&matA);

        __m128 invI = *(__m128*)&body->invMasses;
        matB.r[0] = _mm_mul_ps(_mm_shuffle_ps(invI, invI, 0x00), matA.r[0]);
        matB.r[1] = _mm_mul_ps(_mm_shuffle_ps(invI, invI, 0x55), matA.r[1]);
        matB.r[2] = _mm_mul_ps(_mm_shuffle_ps(invI, invI, 0xAA), matA.r[2]);

        hkMatrix3_setMul(&entry->pad[0], &matB, &body->scratch0);

        ++outPair;
        char* mPtr = (char*)&obj->motion.motionState;
        obj = (hkpEntity*)motionB;
        entry->motion = mPtr;
        body = impulseOut;
        pPivot = frame;
        ++entry;
        --count;
    } while (count);

    __m128 n = frame[1];
    __m128 n_c9 = _mm_shuffle_ps(n, n, 0xC9);
    basisMat.r[0] = n;
    __m128 n_d2 = _mm_shuffle_ps(n, n, 0xD2);

    __m128 axisA = kVec4_1_copy3;
    __m128 axisB = kVec4_1_0_0_0_copy2;

    __m128 crossA = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(axisA, axisA, 0xD2), n_c9),
        _mm_mul_ps(_mm_shuffle_ps(axisA, axisA, 0xC9), n_d2));
    __m128 crossB = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(axisB, axisB, 0xD2), n_c9),
        _mm_mul_ps(_mm_shuffle_ps(axisB, axisB, 0xC9), n_d2));

    __m128 sqA = _mm_mul_ps(crossA, crossA);
    __m128 sumA0 = _mm_add_ss(_mm_shuffle_ps(sqA, sqA, 0x55), sqA);
    __m128 lenA = _mm_add_ss(_mm_shuffle_ps(sqA, sqA, 0xAA), sumA0);

    __m128 sqB = _mm_mul_ps(crossB, crossB);
    __m128 sumB0 = _mm_add_ss(_mm_shuffle_ps(sqB, sqB, 0x55), sqB);
    __m128 lenB = _mm_add_ss(_mm_shuffle_ps(sqB, sqB, 0xAA), sumB0);

    __m128 mask = _mm_cmplt_ps(_mm_shuffle_ps(lenA, lenA, 0x00), _mm_shuffle_ps(lenB, lenB, 0x00));
    __m128 chosen = _mm_or_ps(_mm_andnot_ps(mask, crossA), _mm_and_ps(mask, crossB));

    __m128 sqC = _mm_mul_ps(chosen, chosen);
    __m128 sumC0 = _mm_add_ss(_mm_shuffle_ps(sqC, sqC, 0x55), sqC);
    __m128 lenC = _mm_add_ss(_mm_shuffle_ps(sqC, sqC, 0xAA), sumC0);
    __m128 lenCSplat = _mm_shuffle_ps(lenC, lenC, 0x00);

    __m128 rsqrt = _mm_rsqrt_ss(lenCSplat);
    __m128 zero = _mm_setzero_ps();
    __m128 isZero = _mm_cmpeq_ss(lenCSplat, zero);

    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
    __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenCSplat, rsqrt), rsqrt)));
    __m128 invLen = _mm_andnot_ps(isZero, nr);

    __m128 t1 = _mm_mul_ps(chosen, _mm_shuffle_ps(invLen, invLen, 0x00));
    basisMat.r[1] = t1;
    basisMat.r[2] = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(t1, t1, 0xD2), n_c9),
        _mm_mul_ps(_mm_shuffle_ps(t1, t1, 0xC9), n_d2));

    typedef void (*VFunc98)(void*, void*, void*, void*, void*, void*);
    (*(VFunc98*)(*(char**)solver + 0x98))(solver, frame, &entries[0], &pairVecs[0], &entries[1], &pairVecs[1]);

    hkSimpleConstraintUtilInitInfo(&entries[0], &entries[1], &basisMat, info);
    float res = hkSimpleConstraintUtil_Collide(info, solveIn, &pairVecs[0], &pairVecs[1]);
    *resOut = res;

    typedef void (*VFuncA0)(void*, void*, float, void*, void*, void*, void*);
    (*(VFuncA0*)(*(char**)solver + 0xA0))(solver, frame, res, &entries[0], &pairVecs[0], &entries[1], &pairVecs[1]);

    __m128* dstBody = (__m128*)bodyRef;
    intptr_t postCount = 2;

    __m128 contactA = pairVecs[0].v[0];
    dstBody[1] = contactA;
    if (motionA->unk160 != 5) {
        *(__m128*)&((hkpEntity*)motionA)->motion.linearVelocity = contactA;
        *(__m128*)&((hkpEntity*)motionA)->motion.angularVelocity = pairVecs[0].v[1];
    }

    __m128 contactB = pairVecs[1].v[0];
    *(__m128*)&impulseOut->linearVel = contactB;
    if (motionB->unk160 != 5) {
        *(__m128*)&((hkpEntity*)motionB)->motion.linearVelocity = contactB;
        *(__m128*)&((hkpEntity*)motionB)->motion.angularVelocity = pairVecs[1].v[1];
    }

    __m128* pVel = &pairVecs[0].v[1];
    do {
        __m128 v = *pVel;
        pVel += 2;
        dstBody[2] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), dstBody[5]),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), dstBody[4])),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), dstBody[6]));
        dstBody = (__m128*)impulseOut;
        --postCount;
    } while (postCount);
}
