// name: hkSolver_SolvePoweredChain6Rows  // src: GUESS (confidence: medium) (constraint-chain sub-solver case 0x20 of the Havok solver loops sub_140c12e20 / sub_140c1ab60; 3 linear + 3 angular (motor) rows per link with per-row limit states, like hkpPoweredChain)
#include <intrin.h>
// schema: u16 +4 = n links, floats +0x18 / +0x1c; then, from +0x20:
//   n * 0x90   linear rows   L[i] : 3 x {jacobian, angular A, angular B}
//   n * 0x60   angular rows  G[i] : 3 x {angular A, angular B}   (float at +0x1c/+0x3c/+0x5c = rhs)
//   n * 0x3c0  block matrices M[i]
//   (n+1) * 0x20 temp vector pairs, n * 0x20 work area, (n+1) u32 accumulator offsets, n * 0x40 motor records.
// 1. adds motor target * st+4 to the angular rhs; 2. builds the right-hand sides (sub_140c553b0) and resets the
// per-row limit states; 3. forward sweeps (sub_140c55760) repeated while sub_140c55a30 / sub_140c55840 find a row
// to clamp / release (matrix refreshed by sub_140c54d80); 4. back substitution, applying the six impulses of each
// link to both bodies and adding them to results[6i..6i+5].
#include <stddef.h>
#include <xmmintrin.h>

namespace {
// Struct_140c1e4b0_work_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_work_h {
    unsigned char _pad_0[0x10];
    unsigned char rowSolutions[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140c1e4b0_unk40_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_unk40_el_2 {
    unsigned char unk00[0x4F0];  // 00
};
}

namespace {
// Struct_140c1e4b0_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_unk20_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140c1e4b0_unk20_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_unk20_el_b {
    unsigned char unk00[0xF0];  // 00
};
}

namespace {
// Struct_140c1e4b0_unk44_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_unk44_el {
    unsigned char unk00[0x4F4];  // 00
};
}

namespace {
// Struct_140c1e4b0_unk20_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_unk20_el_c {
    unsigned char unk00[0x4B0];  // 00
};
}

namespace {
// Struct_140c1e4b0_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_unk40_el {
    unsigned char unk00[0x4D0];  // 00
};
}

namespace {
// Struct_140c1e4b0_motors: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c1e4b0_motors {
    unsigned char _pad_0[0xC];
    float targetVelocityX;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    float targetVelocityY;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x10];
    float targetVelocityZ;  // 34  src: GUESS (low)
};
}

namespace {
// Struct_140c1e4b0_motors_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_motors_el {
    unsigned char rowStates;                // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3F];         // 01
};
}

namespace {
// Struct_140c1e4b0_blocks_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_blocks_el {
    unsigned char unk00[0x3C0];  // 00
};
}

namespace {
// Struct_140c1e4b0_linRows_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_linRows_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140c1e4b0_angRows_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1e4b0_angRows_el {
    unsigned char unk00[0x60];  // 00
};
}

namespace {
// Struct_140c1e4b0_sc_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1e4b0_sc_2 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c1e4b0_sc_2) == 0x48, "Struct_140c1e4b0_sc_2 layout");
}

namespace {
// Struct_140c1e4b0_sc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c1e4b0_sc {
    unsigned char _pad_0[0x4];
    unsigned short linkCount;  // 04  src: GUESS (medium)
    unsigned char _pad_6[0x12];
    float unk18;                        // 18
    float unk1C;                        // 1C
    unsigned char linearRows[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c1e4b0_sc) == 0x28, "Struct_140c1e4b0_sc layout");
}

namespace {
// Struct_140c1e4b0_st: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c1e4b0_st {
    unsigned char _pad_0[0x4];
    float rhsFactor;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140c1e4b0_st) == 0x8, "Struct_140c1e4b0_st layout");
}

namespace {
struct ChainCtx {  // retail rsp+0x30, passed to the helpers
    void* info;                         // +0x00
    int count;                          // +0x08
    float f0c;                          // +0x0c  schema +0x18
    float f10;                          // +0x10  schema +0x1c
    int pad14;                          // +0x14
    char* linRows;                      // +0x18  schema +0x20
    char* angRows;                      // +0x20
    char* offsets;                      // +0x28
    __int64 accums;                     // +0x30
    char* blocks;                       // +0x38
    char* motors;                       // +0x40
    char* temps;                        // +0x48
    char* work;                         // +0x50
};
static_assert(offsetof(ChainCtx, linRows) == 0x18, "layout");
static_assert(offsetof(ChainCtx, blocks) == 0x38, "layout");
static_assert(offsetof(ChainCtx, work) == 0x50, "layout");
static_assert(sizeof(ChainCtx) == 0x58, "layout");

inline __m128 sp0(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }
inline __m128 sp1(__m128 v) { return _mm_shuffle_ps(v, v, 0x55); }
inline __m128 sp2(__m128 v) { return _mm_shuffle_ps(v, v, 0xAA); }
inline __m128 sp3(__m128 v) { return _mm_shuffle_ps(v, v, 0xFF); }
}

extern "C" void sub_140c553b0(ChainCtx* ctx, char* work);
extern "C" void sub_140c55610(int link, int row, char* motors, char* work);
extern "C" void hkSolver_PoweredChain_ForwardSweep(ChainCtx* ctx, char* temps);  // 140c55760
extern "C" void hkpPoweredChainSolver_findRowToFree(ChainCtx* ctx, int* link, int* row, int* flag, char* motors);  // 140c55a30
extern "C" void hkSolver_PoweredChain_FindWorstLimit(ChainCtx* ctx, int* link, int* row, int* flag, char* motors);  // 140c55840
extern "C" __m128i* sub_140c54d80(int numDone, int numConstraints, char* motorsState, char* schemas);
extern "C" void sub_140c55660(int link, int row, ChainCtx* ctx, char* work);

extern "C" void sub_140c1e4b0(__m128* info, Struct_140c1e4b0_st* st, __int64 accums, Struct_140c1e4b0_sc* sc, float* results) {
    unsigned n = sc->linkCount;
    ChainCtx ctx;
    ctx.f0c = sc->unk18;
    ctx.f10 = sc->unk1C;
    ctx.info = info;
    ctx.linRows = (char*)&sc->linearRows;
    ctx.accums = accums;
    ctx.count = n;
    ctx.offsets = (char*)&((Struct_140c1e4b0_unk40_el_2*)(((Struct_140c1e4b0_sc_2*)sc)->unk40))[(__int64)n];
    ctx.angRows = (char*)&((Struct_140c1e4b0_unk20_el*)(&sc->linearRows))[(__int64)n];
    ctx.blocks = (char*)&((Struct_140c1e4b0_unk20_el_b*)(&sc->linearRows))[(__int64)n];
    ctx.motors = (char*)&((Struct_140c1e4b0_unk44_el*)(((Struct_140c1e4b0_sc_2*)sc)->unk44))[(__int64)n];
    ctx.temps = (char*)&((Struct_140c1e4b0_unk20_el_c*)(&sc->linearRows))[(__int64)n];
    ctx.work = (char*)&((Struct_140c1e4b0_unk40_el*)(((Struct_140c1e4b0_sc_2*)sc)->unk40))[(__int64)n];

    if ((int)n > 0) {
        int i = 0;
        __int64 mo = 0;
        float* rhs = (float*)(ctx.angRows + 0x3c);
        do {
            ++i;
            rhs[-8] = ((Struct_140c1e4b0_motors*)((char*)ctx.motors + mo))->targetVelocityX * st->rhsFactor + rhs[-8];
            rhs[0] = ((Struct_140c1e4b0_motors*)((char*)ctx.motors + mo))->targetVelocityY * st->rhsFactor + rhs[0];
            float t = ((Struct_140c1e4b0_motors*)((char*)ctx.motors + mo))->targetVelocityZ;
            mo += 0x40;
            rhs[8] = t * st->rhsFactor + rhs[8];
            rhs += 0x18;
        } while (i < ctx.count);
    }

    sub_140c553b0(&ctx, ctx.work);

    for (int link = 0; link < ctx.count; ++link) {
        for (int row = 0; row < 3; ++row) {
            unsigned char state =
                (unsigned char)(((Struct_140c1e4b0_motors_el*)ctx.motors)[(__int64)link].rowStates >>
                                (unsigned char)(row * 2)) &
                3;
            if (state == 2)
                *&((int*)((Struct_140c1e4b0_work_h*)ctx.work)->rowSolutions)[((__int64)link * 8 + row)] = 0;
            else if (state != 0)
                sub_140c55610(link, row, ctx.motors, ctx.work);
        }
    }

    int selLink, selRow, selFlag;

    hkSolver_PoweredChain_ForwardSweep(&ctx, ctx.temps);
    selLink = -1;
    selRow = -1;
    selFlag = 0;
    hkpPoweredChainSolver_findRowToFree(&ctx, &selLink, &selRow, &selFlag, ctx.motors);
    while (selLink >= 0) {
        sub_140c54d80(selLink, ctx.count, ctx.motors, ctx.blocks);
        sub_140c55660(selLink, selRow, &ctx, ctx.work);
        hkSolver_PoweredChain_ForwardSweep(&ctx, ctx.temps);
        selLink = -1;
        selRow = -1;
        selFlag = 0;
        hkpPoweredChainSolver_findRowToFree(&ctx, &selLink, &selRow, &selFlag, ctx.motors);
    }

    hkSolver_PoweredChain_ForwardSweep(&ctx, ctx.temps);
    selLink = -1;
    selRow = -1;
    selFlag = 0;
    hkSolver_PoweredChain_FindWorstLimit(&ctx, &selLink, &selRow, &selFlag, ctx.motors);
    while (selLink >= 0) {
        sub_140c54d80(selLink, ctx.count, ctx.motors, ctx.blocks);
        sub_140c55610(selLink, selRow, ctx.motors, ctx.work);
        hkSolver_PoweredChain_ForwardSweep(&ctx, ctx.temps);
        selLink = -1;
        selRow = -1;
        selFlag = 0;
        hkSolver_PoweredChain_FindWorstLimit(&ctx, &selLink, &selRow, &selFlag, ctx.motors);
    }

    // back substitution
    __m128 zero = _mm_setzero_ps();
    int k = ctx.count - 1;
    if (k < 0)
        return;

    __m128 pAx = sp0(zero), pAy = sp1(zero), pAz = sp2(zero);
    __m128 pBx = sp0(zero), pBy = sp1(zero), pBz = zero;
    __m128* T = (__m128*)(ctx.temps + 0x20) + (__int64)k * 2;
    float* out = results + ((__int64)k * 6 + 2);
    __int64 kk = k;
    do {
        __m128* M = (__m128*)&((Struct_140c1e4b0_blocks_el*)ctx.blocks)[kk];
        __m128 a0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(M[25], pAy), _mm_mul_ps(pAx, M[24])), _mm_mul_ps(M[26], pAz));
        __m128 a1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(M[28], pBy), _mm_mul_ps(pBx, M[27])), _mm_mul_ps(M[29], pBz));
        __m128 b0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(M[31], pAy), _mm_mul_ps(pAx, M[30])), _mm_mul_ps(M[32], pAz));
        __m128 b1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(M[34], pBy), _mm_mul_ps(pBx, M[33])), _mm_mul_ps(M[35], pBz));
        __m128 solA = _mm_sub_ps(T[0], _mm_add_ps(a1, a0));
        __m128 solB = _mm_sub_ps(T[1], _mm_add_ps(b1, b0));

        unsigned* op = &((unsigned*)ctx.offsets)[kk];
        __m128* bA = (__m128*)(accums + op[0]);
        __m128* bB = (__m128*)(accums + op[1]);
        __m128* L = (__m128*)&((Struct_140c1e4b0_linRows_el*)ctx.linRows)[kk];
        __m128* G = (__m128*)&((Struct_140c1e4b0_angRows_el*)ctx.angRows)[kk];

        pAx = sp0(solA);
        pAy = sp1(solA);
        pAz = sp2(solA);
        pBx = sp0(solB);
        pBy = sp1(solB);
        pBz = sp2(solB);

        // linear row 0
        __m128 mA = _mm_mul_ps(bA[3], pAx);
        __m128 mB = _mm_mul_ps(bB[3], pAx);
        __m128 linB = _mm_mul_ps(sp3(mB), L[0]);
        bA[1] = _mm_add_ps(_mm_mul_ps(sp3(mA), L[0]), bA[1]);
        bB[1] = _mm_sub_ps(bB[1], linB);
        float r0 = out[-2] + _mm_cvtss_f32(pAx);
        __m128 angB = _mm_mul_ps(mB, L[2]);
        bA[2] = _mm_add_ps(_mm_mul_ps(L[1], mA), bA[2]);
        bB[2] = _mm_add_ps(bB[2], angB);
        out[-2] = r0;

        // linear row 1
        mA = _mm_mul_ps(pAy, bA[3]);
        mB = _mm_mul_ps(pAy, bB[3]);
        linB = _mm_mul_ps(sp3(mB), L[3]);
        bA[1] = _mm_add_ps(_mm_mul_ps(sp3(mA), L[3]), bA[1]);
        bB[1] = _mm_sub_ps(bB[1], linB);
        float r1 = _mm_cvtss_f32(pAy) + out[-1];
        angB = _mm_mul_ps(mB, L[5]);
        bA[2] = _mm_add_ps(_mm_mul_ps(L[4], mA), bA[2]);
        bB[2] = _mm_add_ps(bB[2], angB);
        out[-1] = r1;

        // linear row 2
        mA = _mm_mul_ps(pAz, bA[3]);
        mB = _mm_mul_ps(pAz, bB[3]);
        linB = _mm_mul_ps(sp3(mB), L[6]);
        bA[1] = _mm_add_ps(_mm_mul_ps(sp3(mA), L[6]), bA[1]);
        bB[1] = _mm_sub_ps(bB[1], linB);
        float r2 = _mm_cvtss_f32(pAz) + out[0];
        __m128 angA = _mm_mul_ps(L[7], mA);
        angB = _mm_mul_ps(mB, L[8]);
        bA[2] = _mm_add_ps(angA, bA[2]);
        bB[2] = _mm_add_ps(angB, bB[2]);
        out[0] = r2;

        // angular row 0
        mA = _mm_mul_ps(bA[3], pBx);
        mB = _mm_mul_ps(bB[3], pBx);
        float o1 = out[1] + _mm_cvtss_f32(pBx);
        mA = _mm_mul_ps(mA, G[0]);
        mB = _mm_mul_ps(mB, G[1]);
        bA[2] = _mm_add_ps(mA, bA[2]);
        bB[2] = _mm_add_ps(bB[2], mB);
        out[1] = o1;

        // angular row 1
        mB = _mm_mul_ps(pBy, bB[3]);
        float o2 = out[2];
        mB = _mm_mul_ps(mB, G[3]);
        mA = _mm_mul_ps(pBy, bA[3]);
        o2 = _mm_cvtss_f32(pBy) + o2;
        mA = _mm_mul_ps(mA, G[2]);
        bA[2] = _mm_add_ps(mA, bA[2]);
        bB[2] = _mm_add_ps(mB, bB[2]);
        out[2] = o2;

        // angular row 2
        float o3 = out[3];
        mA = _mm_mul_ps(pBz, bA[3]);
        mB = _mm_mul_ps(pBz, bB[3]);
        o3 = _mm_cvtss_f32(pBz) + o3;
        mA = _mm_mul_ps(mA, G[4]);
        mB = _mm_mul_ps(mB, G[5]);
        bA[2] = _mm_add_ps(mA, bA[2]);
        bB[2] = _mm_add_ps(bB[2], mB);
        out[3] = o3;

        T -= 2;
        out -= 6;
        --kk;
        --k;
    } while (k >= 0);
}
