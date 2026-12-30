// name: hkSolver_SolveChain3Rows  // src: GUESS (confidence: medium) (constraint-chain sub-solver case 0x1F of the Havok solver loops sub_140c12e20 / sub_140c1ab60; 3 linear rows per link, block-tridiagonal forward/back substitution, like hkpBallSocketChain)
// schema: u16 +2 = n links, float +8 = tau, float +0xc = damping;
//   +0x10              n * 0x90  A[i] : 3 rows x {linear jacobian (w = rhs), angular A, angular B}
//   +0x10 + n*0x90     n * 0x90  B[i] : 3x3 lower block, 3x3 inverse diagonal block, 3x3 upper block
//   +0x10 + n*0x120    (n+1) * 0x10  temp vectors (temp[0] = 0)
//   then (n+1) u32 offsets of the body velocity accumulators, relative to `accums`
// accumulator: +0x10 linear vel, +0x20 angular vel, +0x30 inv inertia / inv mass (w), +0x40 / +0x50 summed vels.
// Forward pass builds temp[i+1] from the row errors; the backward pass solves the impulses, applies them to both
// bodies of each link and adds them to results[3i..3i+2]. `st` (rdx) is not read.
#include <xmmintrin.h>

namespace {
// Struct_140c1dee0_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1dee0_unk10_el {
    unsigned char jacobianBlock[0x90];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c1dee0_unk10_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1dee0_unk10_el_b {
    unsigned char blockPair[0x120];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c1dee0_sc_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1dee0_sc_el {
    unsigned char bodyOffsets[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c1dee0_sc_el) == 0x10, "Struct_140c1dee0_sc_el layout");
}

namespace {
// Struct_140c1dee0_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1dee0_info {
    unsigned char _pad_0[0x40];
    float invDeltaTime;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c1dee0_info) == 0x44, "Struct_140c1dee0_info layout");
}

namespace {
// Struct_140c1dee0_sc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c1dee0_sc {
    unsigned char _pad_0[0x2];
    unsigned short blockCount;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    float tau;                        // 08  src: GUESS (low)
    float damping;                        // 0C  src: GUESS (medium)
    unsigned char jacobians[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c1dee0_sc) == 0x18, "Struct_140c1dee0_sc layout");
}

namespace {
inline __m128 splat(__m128 v, int i) {
    switch (i) {
    case 0: return _mm_shuffle_ps(v, v, 0x00);
    case 1: return _mm_shuffle_ps(v, v, 0x55);
    case 2: return _mm_shuffle_ps(v, v, 0xAA);
    default: return _mm_shuffle_ps(v, v, 0xFF);
    }
}
inline float sum3(__m128 s) {
    float y = _mm_cvtss_f32(_mm_shuffle_ps(s, s, 0x55));
    float x = _mm_cvtss_f32(s);
    float z = _mm_cvtss_f32(_mm_shuffle_ps(s, s, 0xAA));
    return z + (y + x);
}
}

extern "C" void sub_140c1dee0(__m128* info, void* st, __int64 accums, __m128* schema, float* results) {
    (void)st;
    Struct_140c1dee0_sc* sc = (Struct_140c1dee0_sc*)schema;
    int n = sc->blockCount;
    __m128* Abase = (__m128*)&sc->jacobians;
    __m128* Bbase = (__m128*)&((Struct_140c1dee0_unk10_el*)(&sc->jacobians))[(__int64)n];
    __m128* temp = (__m128*)&((Struct_140c1dee0_unk10_el_b*)(&sc->jacobians))[(__int64)n];
    unsigned* off = (unsigned*)((char*)((Struct_140c1dee0_sc_el*)sc)[((__int64)n * 0x12 + (n + 2))].bodyOffsets);

    __m128 carry = _mm_setzero_ps();
    temp[0] = carry;

    if (n > 0) {
        __m128* A = Abase;
        __m128* B = Bbase;
        __m128* t = temp;
        __int64 i = 0;
        float rhs[4];
        rhs[3] = 0.0f;
        do {
            float tau = sc->tau;
            float invDt = ((Struct_140c1dee0_info*)info)->invDeltaTime;
            __m128* bA = (__m128*)(accums + off[i]);
            __m128* bB = (__m128*)(accums + off[i + 1]);
            __m128 damp = _mm_set1_ps(sc->damping);

            __m128 dAngB = _mm_sub_ps(bB[2], bB[5]);
            __m128 dAngA = _mm_sub_ps(bA[2], bA[5]);
            __m128 dLin = _mm_sub_ps(_mm_sub_ps(bA[1], bA[4]), _mm_sub_ps(bB[1], bB[4]));

            // row 0
            __m128 p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(A[1], bA[5]), _mm_mul_ps(A[2], bB[5])),
                                  _mm_mul_ps(_mm_sub_ps(bA[4], bB[4]), A[0]));
            __m128 q = _mm_add_ps(_mm_add_ps(_mm_mul_ps(A[1], dAngA), _mm_mul_ps(A[2], dAngB)),
                                  _mm_mul_ps(A[0], dLin));
            __m128 s = _mm_add_ps(_mm_mul_ps(p, _mm_set1_ps(invDt * tau)), _mm_mul_ps(q, damp));
            rhs[0] = tau * ((float*)&A[0])[3] - sum3(s);

            // row 1
            p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(A[5], bB[5]), _mm_mul_ps(A[4], bA[5])),
                           _mm_mul_ps(_mm_sub_ps(bA[4], bB[4]), A[3]));
            q = _mm_add_ps(_mm_add_ps(_mm_mul_ps(A[5], dAngB), _mm_mul_ps(dAngA, A[4])),
                           _mm_mul_ps(A[3], dLin));
            s = _mm_add_ps(_mm_mul_ps(p, _mm_set1_ps(invDt * tau)), _mm_mul_ps(q, damp));
            rhs[1] = tau * ((float*)&A[3])[3] - sum3(s);

            // row 2
            p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(A[7], bA[5]), _mm_mul_ps(A[8], bB[5])),
                           _mm_mul_ps(_mm_sub_ps(bA[4], bB[4]), A[6]));
            q = _mm_add_ps(_mm_add_ps(_mm_mul_ps(A[7], dAngA), _mm_mul_ps(A[8], dAngB)),
                           _mm_mul_ps(A[6], dLin));
            s = _mm_add_ps(_mm_mul_ps(p, _mm_set1_ps(invDt * tau)), _mm_mul_ps(q, damp));
            rhs[2] = tau * ((float*)&A[6])[3] - sum3(s);

            __m128 prev = *t;
            __m128 low = _mm_add_ps(_mm_add_ps(_mm_mul_ps(splat(prev, 1), B[1]), _mm_mul_ps(splat(prev, 0), B[0])),
                                    _mm_mul_ps(splat(prev, 2), B[2]));
            __m128 r = _mm_sub_ps(_mm_loadu_ps(rhs), low);
            t[1] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(splat(r, 1), B[4]), _mm_mul_ps(splat(r, 0), B[3])),
                              _mm_mul_ps(splat(r, 2), B[5]));

            A += 9;
            B += 9;
            ++t;
            ++i;
        } while (i < n);
    }

    int k = n - 1;
    if (k < 0)
        return;

    __m128 sy = splat(carry, 1);
    __m128 sx = splat(carry, 0);
    __m128 sz = carry;
    __m128* tp = temp + 1 + k;
    unsigned* op = off + k;
    float* out = results + ((__int64)k * 3 + 2);
    __m128* B = Bbase + (__int64)k * 9;
    __m128* A = Abase + (__int64)k * 9;
    do {
        __m128* bA = (__m128*)(accums + op[0]);
        __m128* bB = (__m128*)(accums + op[1]);
        __m128 up = _mm_add_ps(_mm_add_ps(_mm_mul_ps(B[6], sx), _mm_mul_ps(B[7], sy)), _mm_mul_ps(sz, B[8]));
        __m128 sol = _mm_sub_ps(*tp, up);
        sx = splat(sol, 0);
        sy = splat(sol, 1);
        sz = splat(sol, 2);

        // row 0
        __m128 mB = _mm_mul_ps(bB[3], sx);
        __m128 mA = _mm_mul_ps(bA[3], sx);
        __m128 linB = _mm_mul_ps(splat(mB, 3), A[0]);
        bA[1] = _mm_add_ps(_mm_mul_ps(splat(mA, 3), A[0]), bA[1]);
        bB[1] = _mm_sub_ps(bB[1], linB);
        float r0 = out[-2] + _mm_cvtss_f32(sx);
        __m128 angB = _mm_mul_ps(mB, A[2]);
        bA[2] = _mm_add_ps(_mm_mul_ps(A[1], mA), bA[2]);
        bB[2] = _mm_add_ps(bB[2], angB);
        out[-2] = r0;

        // row 1
        mB = _mm_mul_ps(sy, bB[3]);
        mA = _mm_mul_ps(sy, bA[3]);
        linB = _mm_mul_ps(splat(mB, 3), A[3]);
        bA[1] = _mm_add_ps(_mm_mul_ps(splat(mA, 3), A[3]), bA[1]);
        bB[1] = _mm_sub_ps(bB[1], linB);
        float r1 = _mm_cvtss_f32(sy) + out[-1];
        angB = _mm_mul_ps(mB, A[5]);
        bA[2] = _mm_add_ps(_mm_mul_ps(A[4], mA), bA[2]);
        bB[2] = _mm_add_ps(angB, bB[2]);
        out[-1] = r1;

        // row 2
        mB = _mm_mul_ps(sz, bB[3]);
        mA = _mm_mul_ps(sz, bA[3]);
        linB = _mm_mul_ps(splat(mB, 3), A[6]);
        bA[1] = _mm_add_ps(_mm_mul_ps(splat(mA, 3), A[6]), bA[1]);
        bB[1] = _mm_sub_ps(bB[1], linB);
        float r2 = _mm_cvtss_f32(sz) + out[0];
        __m128 a7 = A[7];
        angB = _mm_mul_ps(mB, A[8]);
        bA[2] = _mm_add_ps(_mm_mul_ps(a7, mA), bA[2]);
        bB[2] = _mm_add_ps(bB[2], angB);
        out[0] = r2;

        --op;
        B -= 9;
        --tp;
        A -= 9;
        out -= 3;
        --k;
    } while (k >= 0);
}
