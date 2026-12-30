// name: hkSimpleConstraintUtilInitInfo  // src: GUESS (confidence: medium) (the arm vectors, the 3x3 effective mass matrix of two bodies for a contact frame and its inverse)
// sub_140c27690: computes constraint Jacobian / effective mass matrix and its inverse for two rigid bodies
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c27690_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c27690_dst_2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c27690_dst_2) == 0x50, "Struct_140c27690_dst_2 layout");
}

namespace {
// Struct_140c27690_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c27690_a4 {
    unsigned char _pad_0[0x8];
    unsigned char bodyJacobians[0x128];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float massXX;                       // 130  src: GUESS (medium)
    unsigned char _pad_134[0x8];
    float invMassXX;  // 13C  src: GUESS (low)
    unsigned char _pad_140[0x4];
    float massYY;                       // 144  src: GUESS (medium)
    float massYZ;                       // 148  src: GUESS (medium)
    float invDeterminantYZ;                       // 14C  src: GUESS (medium)
    unsigned char _pad_150[0x4];
    float massZY;                       // 154  src: GUESS (medium)
    float massZZ;                       // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c27690_a4) == 0x15C, "Struct_140c27690_a4 layout");
}

namespace {
// Struct_140c27690_dst: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c27690_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;                        // 18
    float unk1C;                        // 1C
    unsigned char _pad_20[0x38];
    unsigned char centerOfMass[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float mass;                        // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    long long accumulator;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x8];
};
static_assert(sizeof(Struct_140c27690_dst) == 0x80, "Struct_140c27690_dst layout");
}

namespace {
// Struct_140c27690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c27690_a1 {
    unsigned char _pad_0[0x4C];
    float invMass;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c27690_a1) == 0x50, "Struct_140c27690_a1 layout");
}

namespace {
// Struct_140c27690_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c27690_a2 {
    unsigned char _pad_0[0x4C];
    float invMass;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c27690_a2) == 0x50, "Struct_140c27690_a2 layout");
}

namespace {
// Struct_140c27690_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c27690_cur {
    unsigned char _pad_0[0x10];
    unsigned char inertiaColumnX[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inertiaColumnY[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inertiaColumnZ[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerOfMass[0xC];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float invMass;                        // 4C  src: GUESS (medium)
    long long accumulator;                    // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140c27690_cur) == 0x58, "Struct_140c27690_cur layout");
}

extern "C" char DAT_1419ba680[];
extern "C" float DAT_141b5be28;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c27690(const Struct_140c27690_a1* bodyA /* src: GUESS (low) */, const Struct_140c27690_a2* bodyB /* src: GUESS (low) */, const __m128* basis /* src: GUESS (low) */, __m128* jacOut /* src: GUESS (low) */) {
    float massSum = bodyA->invMass + bodyB->invMass;
    jacOut[0x13] = _mm_setzero_ps();
    jacOut[0x14] = _mm_setzero_ps();
    jacOut[0x15] = _mm_setzero_ps();

    ((Struct_140c27690_a4*)jacOut)->massXX = massSum;
    ((Struct_140c27690_a4*)jacOut)->massYY = massSum;
    ((Struct_140c27690_a4*)jacOut)->massZZ = massSum;

    jacOut[0x10] = basis[0];
    jacOut[0x11] = basis[1];
    jacOut[0x12] = basis[2];

    float eps;
    {
        unsigned int b = 0x2d2febffu;
        eps = *(float*)&b;
    }
    float one = kFloat_1_copy10;

    __m128 tmp[3];
    const Struct_140c27690_cur* cur = (Struct_140c27690_cur*)bodyA;
    Struct_140c27690_dst* dst = (Struct_140c27690_dst*)((Struct_140c27690_a4*)jacOut)->bodyJacobians;
    // retail +0xa5: r8 = &tmp[2] - jacOut - 0x50, and the second inner loop stores `[rax + r8]` (rax = jacOut + 0x50 downwards,
    // then + 0x80 per body with r8 - 0x80): tmp[2], tmp[1], tmp[0] for BOTH bodies. Written as indexed stores: the
    // literal pointer-difference form is out of bounds of *jacOut and let the compiler hoist the tmp loads (2026-11-16).
    intptr_t count = 2;
    long long res = 0;

    do {
        __m128 r = *(const __m128*)cur;
        __m128 b0 = basis[0];
        *(__m128*)((char*)dst - 0x08) = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(b0, b0, 0xD2), _mm_shuffle_ps(r, r, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(b0, b0, 0xC9), _mm_shuffle_ps(r, r, 0xD2)));

        r = *(const __m128*)cur;
        __m128 b1 = basis[1];
        *(__m128*)&dst->unk08 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(b1, b1, 0xD2), _mm_shuffle_ps(r, r, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(b1, b1, 0xC9), _mm_shuffle_ps(r, r, 0xD2)));

        r = *(const __m128*)cur;
        __m128 b2 = basis[2];
        *(__m128*)&dst->unk18 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(b2, b2, 0xD2), _mm_shuffle_ps(r, r, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(b2, b2, 0xC9), _mm_shuffle_ps(r, r, 0xD2)));

        __m128 m0 = (*(const __m128*)&cur->inertiaColumnX);
        __m128 m1 = (*(const __m128*)&cur->inertiaColumnY);
        __m128 m2 = (*(const __m128*)&cur->inertiaColumnZ);

        __m128* p = (__m128*)&dst->unk18;
        intptr_t i = 2;
        do {
            __m128 v = *p;
            p[3] = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m1),
                    _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m0)),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m2));
            --p;
            --i;
        } while (i >= 0);

        uint32_t t0 = *(uint32_t*)((char*)dst - 0x04);
        float f0 = dst->unk08;
        float f1 = dst->unk1C;
        *(uint32_t*)&dst->unk08 = t0;
        uint32_t t1 = dst->unk00;
        *(float*)((char*)dst - 0x04) = f0;
        float f2 = dst->unk18;
        *(uint32_t*)&dst->unk18 = t1;
        uint32_t t2 = dst->unk10;
        *(uint32_t*)&dst->unk1C = t2;
        *(float*)&dst->unk10 = f1;
        *(float*)&dst->unk00 = f2;

        __m128 c0 = *(__m128*)((char*)dst - 0x08);
        __m128 c1 = *(__m128*)&dst->unk08;
        __m128 c2 = *(__m128*)&dst->unk18;

        __m128* q = (__m128*)((Struct_140c27690_dst_2*)dst)->unk48;
        intptr_t j = 2;
        do {
            __m128 v = *q;
            tmp[j] = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1),
                    _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0)),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2));
            --q;
            --j;
        } while (j >= 0);

        jacOut[0x13] = _mm_add_ps(jacOut[0x13], tmp[0]);
        jacOut[0x14] = _mm_add_ps(tmp[1], jacOut[0x14]);
        jacOut[0x15] = _mm_add_ps(tmp[2], jacOut[0x15]);

        *(__m128*)dst->centerOfMass = *(const __m128*)&cur->centerOfMass[0];
        float w = cur->invMass;
        if (!(w > eps))
            w = eps;
        dst->mass = one / w;
        res = cur->accumulator;
        dst->accumulator = res;
        cur = (Struct_140c27690_cur*)bodyB;
        ++dst;
        --count;
    } while (count);

    __m128 row2 = jacOut[0x15];
    __m128 row1 = jacOut[0x14];
    __m128 row2_c9 = _mm_shuffle_ps(row2, row2, 0xC9);
    __m128 row2_d2 = _mm_shuffle_ps(row2, row2, 0xD2);
    __m128 cross12 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(row1, row1, 0xC9), row2_d2),
        _mm_mul_ps(_mm_shuffle_ps(row1, row1, 0xD2), row2_c9));

    __m128 row0 = jacOut[0x13];
    __m128 row0_d2 = _mm_shuffle_ps(row0, row0, 0xD2);
    __m128 row0_c9 = _mm_shuffle_ps(row0, row0, 0xC9);

    __m128 prod = _mm_mul_ps(row0, cross12);
    __m128 cross20 = _mm_sub_ps(
        _mm_mul_ps(row2_c9, row0_d2),
        _mm_mul_ps(row2_d2, row0_c9));
    __m128 cross01 = _mm_sub_ps(
        _mm_mul_ps(row0_c9, _mm_shuffle_ps(row1, row1, 0xD2)),
        _mm_mul_ps(row0_d2, _mm_shuffle_ps(row1, row1, 0xC9)));

    __m128 sum_xy = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
    __m128 det_v = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sum_xy);
    det_v = _mm_shuffle_ps(det_v, det_v, 0x00);
    det_v = _mm_max_ps(det_v, _mm_castsi128_ps(_mm_set1_epi32(0x08a6274c)));
    det_v = _mm_shuffle_ps(det_v, det_v, 0x00);
    __m128 inv_det = _mm_div_ps(_mm_load_ps((const float*)kVec4_1_copy3), det_v);
    inv_det = _mm_shuffle_ps(inv_det, inv_det, 0x00);

    jacOut[0x17] = _mm_mul_ps(cross20, inv_det);
    jacOut[0x16] = _mm_mul_ps(inv_det, cross12);
    jacOut[0x18] = _mm_mul_ps(cross01, inv_det);

    float m00 = ((Struct_140c27690_a4*)jacOut)->massXX;
    if (m00 >= eps)
        eps = m00;
    ((Struct_140c27690_a4*)jacOut)->invMassXX = one / eps;

    float d2 = ((Struct_140c27690_a4*)jacOut)->massZZ * ((Struct_140c27690_a4*)jacOut)->massYY -
               ((Struct_140c27690_a4*)jacOut)->massZY * ((Struct_140c27690_a4*)jacOut)->massYZ;
    float min_d2;
    {
        unsigned int b = 0x1af1c900u;
        min_d2 = *(float*)&b;
    }
    if (d2 >= min_d2)
        min_d2 = d2;
    ((Struct_140c27690_a4*)jacOut)->invDeterminantYZ = one / min_d2;
    return res;
}
