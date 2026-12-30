// name: hkpBallSocketChain_BuildFactorisation  // src: GUESS (confidence: medium) (factorises the chain's block tridiagonal effective mass matrix and writes it behind the links' rows)
// sub_140c251e0 -- ball-socket chain solver schema: the block-tridiagonal factorisation of the chain's effective
// mass matrix, written after the per-link jacobians (3 rows x {linear, angularA, angularB} = 0x90 bytes per link,
// from schema+0x10) that hkpBallSocketChainData::buildJacobian (sub_140b769a0) stored.
//   header: float +0 (+= FLT_EPSILON, then byte 0 = 0x1f type, u16 +2 = link count), dword +4 = schema size
//   (0x134*n + 0x33) & ~0xf, float +8 = a2, +0xc = a3; the n+1 body offsets (into the accumulator array a6) are
//   copied to schema + 0x10*(19n+2).
//   per link i (block at schema + 0x10 + 0x90n + 0x90i): M = J_i W J_i^T (+ cfm a4 on the diagonal), the coupling
//   B_i = J_i W_shared J_{i+1}^T (zero for the last link), then T = B_{i-1}^T, D = M - Q_{i-1} T (diagonal clamped
//   to >= FLT_EPSILON), D inverted in place (sub_140aabb80), Q_i = B_i D^-1 (rows); 9 vectors stored per block.
// Finally *a9 += size. a7 / a8 are passed by the caller but never read. Written from the retail asm (operation
// order kept: SIMD bit-exact; the w lanes of M, which retail leaves as stack contents, are zero here).
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c251e0_unk60_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c251e0_unk60_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140c251e0_accum: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c251e0_accum {
    unsigned char _pad_0[0x30];
    unsigned char invInertiaAndMass[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c251e0_accum_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c251e0_accum_b {
    unsigned char _pad_0[0x30];
    unsigned char invInertiaAndMass[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c251e0_blk_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c251e0_blk_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140c251e0_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c251e0_s2 {
    unsigned char _pad_0[0xA0];
    unsigned char jacobians[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c251e0_s2) == 0xA8, "Struct_140c251e0_s2 layout");
}

namespace {
// Struct_140c251e0_s_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c251e0_s_el {
    unsigned char unk00[0x4];           // 00  src: SHAPE (embedded object: address only)
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c251e0_s_el) == 0x10, "Struct_140c251e0_s_el layout");
}

namespace {
// Struct_140c251e0_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c251e0_s_2 {
    unsigned char _pad_0[0x2];
    unsigned short linkCount;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c251e0_s_2) == 0x4, "Struct_140c251e0_s_2 layout");
}

namespace {
// Struct_140c251e0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c251e0_s {
    float unk00;                        // 00
    unsigned int byteSize;                 // 04  src: GUESS (medium)
    float timeStep;                        // 08  src: GUESS (low)
    float damping;                        // 0C  src: GUESS (low)
    unsigned char _pad_10[0x50];
    unsigned char blocks[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c251e0_s) == 0x68, "Struct_140c251e0_s layout");
}

extern "C" float DAT_141829400;  // FLT_EPSILON
extern "C" void hkMatrix3f_invertSymmetric(__m128* m);  // 140aabb80: invert a 3x3 matrix (3 row vectors) in place

namespace {
__forceinline float HSum3(__m128 v)  // z + (y + x), retail's addss order
{
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa)) + (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
#define SPL(v, i) _mm_shuffle_ps((v), (v), (i) * 0x55)
}

extern "C" void sub_140c251e0(int n, float timeStep /* src: GUESS (low) */, float damping /* src: GUESS (low) */, float cfm, const unsigned* bodies, long long accum,
                              void* a7, void* a8, void** outCursor /* src: GUESS (low) */) {
    (void)a7;
    (void)a8;
    const float eps = kFloat_1p192093em7;
    Struct_140c251e0_s* s = (Struct_140c251e0_s*)*outCursor;
    s->unk00 = s->unk00 + eps;
    s->timeStep = timeStep;
    s->damping = damping;
    unsigned n16 = (unsigned short)n;
    *(unsigned char*)s = 0x1f;
    s->byteSize = (0x134 * n16 + 0x33) & 0xfffffff0;
    ((Struct_140c251e0_s_2*)s)->linkCount = n;
    if (n + 1 > 0) {
        unsigned* dst = (unsigned*)((Struct_140c251e0_s_el*)s)[((long long)(int)(n16 + 1) + 1 + 18 * (long long)n16)].unk00;
        for (long long k = 0; k < (long long)(unsigned)(n + 1); ++k)
            dst[k] = bodies[k];
    }
    unsigned m16 = ((Struct_140c251e0_s_2*)s)->linkCount;
    Struct_140c251e0_s2* s2 = (Struct_140c251e0_s2*)*outCursor;
    __m128 zero = _mm_setzero_ps();
    __m128 P0 = zero, P1 = zero, P2 = zero;  // previous coupling B_{i-1} (rows)
    __m128 Q0 = zero, Q1 = zero, Q2 = zero;  // previous B_{i-1} D_{i-1}^-1 (rows)
    if (n > 0) {
        const unsigned* idx = (const unsigned*)((Struct_140c251e0_s_el*)s)[(19 * (long long)m16 + 2)].unk04;
        char* blk = (char*)&((Struct_140c251e0_unk60_el*)(&s->blocks))[(long long)(int)m16];  // link 0 block: 9 vectors from blk - 0x50
        const __m128* jac = (const __m128*)&s2->jacobians;  // link i+1 row 0 (link i rows at jac - 9)
        int last = n - 1;
        int i = 0;
        do {
            alignas(16) float M[3][4] = {};
            for (int r = 0; r < 3; ++r) {
                __m128 linI = *(jac - 9 + 3 * r);
                __m128 angAI = *(jac - 8 + 3 * r);
                __m128 angBI = *(jac - 7 + 3 * r);
                __m128 wB = *(const __m128*)(accum + idx[0] + 0x30);
                __m128 wA = *(const __m128*)&((Struct_140c251e0_accum_b*)((char*)accum + idx[-1]))->invInertiaAndMass[0];
                for (int c = r; c < 3; ++c) {
                    const __m128* rc = jac - 9 + 3 * c;
                    __m128 l = _mm_mul_ps(rc[0], linI);
                    __m128 x = _mm_add_ps(_mm_mul_ps(SPL(wB, 3), l), _mm_mul_ps(SPL(wA, 3), l));
                    __m128 a = _mm_mul_ps(_mm_mul_ps(rc[1], angAI), wA);
                    __m128 b = _mm_mul_ps(_mm_mul_ps(angBI, rc[2]), wB);
                    x = _mm_add_ps(x, _mm_add_ps(a, b));
                    float v = HSum3(x);
                    M[c][r] = v;
                    M[r][c] = v;
                }
                M[r][r] = cfm + M[r][r];
            }
            __m128 B0 = zero, B1 = zero, B2 = zero;
            if (i < last) {
                alignas(16) float Bm[3][4] = {};
                __m128 wS = *(const __m128*)&((Struct_140c251e0_accum*)((char*)accum + idx[0]))->invInertiaAndMass[0];
                for (int a = 0; a < 3; ++a) {
                    __m128 lin = *(jac - 9 + 3 * a);
                    __m128 angB = *(jac - 7 + 3 * a);
                    for (int b = 0; b < 3; ++b) {
                        const __m128* nb = jac + 3 * b;
                        __m128 t = _mm_sub_ps(_mm_mul_ps(_mm_mul_ps(nb[1], angB), wS),
                                              _mm_mul_ps(SPL(wS, 3), _mm_mul_ps(lin, nb[0])));
                        Bm[b][a] = HSum3(t);
                    }
                }
                B0 = _mm_load_ps(Bm[0]);
                B1 = _mm_load_ps(Bm[1]);
                B2 = _mm_load_ps(Bm[2]);
            }
            // T = transpose of the previous coupling (retail's unpck/movlh/movhl/shufps sequence, w lanes included)
            __m128 lo = _mm_unpacklo_ps(P0, P1);
            __m128 hi = _mm_unpackhi_ps(P0, P1);
            __m128 T0 = _mm_movelh_ps(lo, P2);
            __m128 T2 = _mm_shuffle_ps(hi, P2, 0xe4);
            __m128 T1 = _mm_shuffle_ps(_mm_movehl_ps(T0, lo), P2, 0xd4);
            __m128* out = (__m128*)&((Struct_140c251e0_blk_el*)blk)[(long long)i];
            out[-4] = T1;
            out[-5] = T0;
            out[-3] = T2;
            __m128 R0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPL(Q0, 1), T1), _mm_mul_ps(SPL(Q0, 0), T0)), _mm_mul_ps(SPL(Q0, 2), T2));
            __m128 R1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPL(Q1, 1), T1), _mm_mul_ps(SPL(Q1, 0), T0)), _mm_mul_ps(SPL(Q1, 2), T2));
            __m128 R2 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPL(Q2, 1), T1), _mm_mul_ps(SPL(Q2, 0), T0)), _mm_mul_ps(SPL(Q2, 2), T2));
            out[-2] = _mm_sub_ps(_mm_load_ps(M[0]), R0);
            out[-1] = _mm_sub_ps(_mm_load_ps(M[1]), R1);
            out[0] = _mm_sub_ps(_mm_load_ps(M[2]), R2);
            float* d0 = (float*)&out[-2];
            if (!(d0[0] > eps)) d0[0] = eps;
            if (!(d0[5] > eps)) d0[5] = eps;
            if (!(d0[10] > eps)) d0[10] = eps;
            hkMatrix3f_invertSymmetric(&out[-2]);
            P1 = B1;
            P2 = B2;
            P0 = B0;
            Q0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPL(B0, 1), out[-1]), _mm_mul_ps(SPL(B0, 0), out[-2])), _mm_mul_ps(SPL(B0, 2), out[0]));
            out[1] = Q0;
            Q1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPL(B1, 1), out[-1]), _mm_mul_ps(SPL(B1, 0), out[-2])), _mm_mul_ps(SPL(B1, 2), out[0]));
            out[2] = Q1;
            Q2 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPL(B2, 1), out[-1]), _mm_mul_ps(SPL(B2, 0), out[-2])), _mm_mul_ps(SPL(B2, 2), out[0]));
            out[3] = Q2;
            ++i;
            jac += 9;
            ++idx;
        } while (i < n);
    }
    *outCursor = (char*)*outCursor + s->byteSize;
}
