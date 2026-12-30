// name: hkSolveConstraints  // src: HAVOK_SDK (declared in hkpSolve.h; the iterating solver over the Jacobian schemas with velocity accumulators)
// sub_140c12e20: Havok constraint solver step (called by sub_140b889c0 with the solver buffer it lays out).
//   a1 = solver info, a2 = schema stream, a3 = velocity accumulators (0x80 each), a4 = element temps (floats).
// Phase 1 turns each accumulator's 3x3 rotation (+0x40..+0x6f) into a quaternion at +0x60, clears +0x40/+0x50
// and applies gravity to type-0 accumulators. Phase 2 runs numIter (+0x114) iterations of numSubIter (+0x118)
// passes over the schema stream (a type-byte interpreter, one case per jacobian kind), then an integrate pass
// over the accumulators (NaN / deactivation checks, split-impulse blend). Returns 0 if the one-time init
// (sub_140c28270) fails, else 1.
// Reconstructed from the retail asm/Hex-Rays; every SIMD op keeps retail's operand order, store width and
// offset. Retail quirks kept: the 0x10 case writes the y impulse into both temps +4 and +8; the type>3
// integrate entry loops without advancing; unknown schema types int3 and end the pass.
// Float compares keep retail's NaN branch: comiss a,b; jbe -> `!(a > b)` on the jump side, comiss a,b; jae ->
// `!(a >= b)` on the fall-through (11 sites in 0x8/0x9/0xA/0xD/0xE/0xF/0x15/0x17/0x18/0x19; verified by a
// differential run against retail).
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c12e20_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c12e20_s {
    unsigned char _pad_0[0x2];
    unsigned short constraintCount;               // 02  src: GUESS (low)
    unsigned short bodyAIndex;               // 04  src: GUESS (medium)
    unsigned short bodyBIndex;               // 06  src: GUESS (medium)
    long long jumpOffset;                    // 08  src: GUESS (medium)
    int useBodyB;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char _pad_18[0x28];
    unsigned char nextSchema[0x8];  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c12e20_s) == 0x48, "Struct_140c12e20_s layout");
}

namespace {

// hkpSolverInfo-like block read through a1 (only the fields this function touches are named).
struct SolverInfo {
    float f00;                          // 0x00 deactivation velocity threshold (integrate)
    float f04;                          // 0x04
    float f08;                          // 0x08 used by the 0x0d schema
    float f0c;                          // 0x0c
    __m128 v10;                         // 0x10 gravity * dt (applied to type-0 accumulators)
    __m128 v20;                         // 0x20
    __m128 v30;                         // 0x30 split-impulse blend factor (lane 0 also used by 0x1b)
    __m128 v40;                         // 0x40 lane 0 = tau-like scale
    __m128 v50;                         // 0x50
    float deact[6][7];                  // 0x60 per-class integrate thresholds, indexed by accumulator +4
    float f108;                         // 0x108
    float f10c;                         // 0x10c used by the 0x10 schema
    float f110;                         // 0x110
    int numIter;                        // 0x114
    int numSubIter;                     // 0x118
    int f11c;                           // 0x11c
    float f120;                         // 0x120 last-iteration damping
};
static_assert(offsetof(SolverInfo, f08) == 0x08, "f08");
static_assert(offsetof(SolverInfo, v10) == 0x10, "v10");
static_assert(offsetof(SolverInfo, v30) == 0x30, "v30");
static_assert(offsetof(SolverInfo, v40) == 0x40, "v40");
static_assert(offsetof(SolverInfo, deact) == 0x60, "deact");
static_assert(offsetof(SolverInfo, f10c) == 0x10c, "f10c");
static_assert(offsetof(SolverInfo, numIter) == 0x114, "numIter");
static_assert(offsetof(SolverInfo, numSubIter) == 0x118, "numSubIter");
static_assert(offsetof(SolverInfo, f120) == 0x120, "f120");

// Velocity accumulator header (the accumulator is 8 vectors; [1] lin vel, [2] ang vel, [3] inv mass,
// [4]/[5] split velocities (phase 1: rotation rows), [6] quaternion, [7]).
struct AccHeader {
    uint8_t type;                       // 0x00 0 = gravity body, 1/2 = other, 3 = end
    uint8_t touched;                    // 0x01 set to 1 in phase 1
    uint16_t pad02;                     // 0x02
    uint32_t deactClass;                // 0x04 row of SolverInfo::deact
    float gravityFactor;                // 0x08
    uint32_t pad0c;                     // 0x0c
};
static_assert(offsetof(AccHeader, deactClass) == 0x04, "deactClass");
static_assert(offsetof(AccHeader, gravityFactor) == 0x08, "gravityFactor");
static_assert(sizeof(AccHeader) == 0x10, "AccHeader");

// The {iteration, factor} pair at rsp+0x70 handed to the 0x1e/0x1f/0x20 schema handlers (they read +4).
struct StepInfo {
    int iter;                           // 0x00
    float factor;                       // 0x04 1.0 on the first sub-iteration, then 0.0
};
static_assert(offsetof(StepInfo, factor) == 0x04, "factor");
static_assert(sizeof(StepInfo) == 0x08, "StepInfo");

static inline float L0(__m128 v) { return _mm_cvtss_f32(v); }
// retail horizontal sum: z + (y + x)
static inline float HS(__m128 v) {
    float s = v.m128_f32[1] + v.m128_f32[0];
    return v.m128_f32[2] + s;
}
static inline float SQRT(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
static inline float FABS(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));
}

}  // namespace

#define SP(v, i) _mm_shuffle_ps((v), (v), (i))
#define SET(x) _mm_set1_ps(x)
#define Q(k) (((__m128*)s)[k])
#define F(k) (((float*)s)[k])
#define TYPE(p) (*(int8_t*)(p))

extern "C" __m128 DAT_1419ba850;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;
extern "C" __m128 DAT_1419ba760;
extern "C" __m128 DAT_1419ba4b0;
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba7e0;
extern "C" __m128 DAT_1419ba7f0;
extern "C" __m128 DAT_1419ba800;
extern "C" __m128 DAT_1419ba830;
extern "C" __m128 DAT_1418ea790;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_141a10060;
extern "C" __m128 DAT_14325a850;
extern "C" __m128 DAT_14325b820;
extern "C" unsigned char DAT_1420c8aa8[];  // temps consumed per schema type
extern "C" bool DAT_143271420;  // one-time init ok flag

extern "C" int hkpProcessFlyingColors(bool* ok);  // 140c28270
extern "C" void hkMatrix3_TransformVector(__m128* out, const __m128* m3x3, const __m128* v);  // 140aa7140
extern "C" void hkQuaternion_setInverseMul(__m128* out, __m128* a, __m128* b);  // 140ad71f0
extern "C" void hkVector4_normalize4(float* v);  // 140aa2390
extern "C" void hkSolver_SolveBallSocketChain(void* info, void* step, void* accs, void* schema, float* temps);  // 140c1dc10
extern "C" void hkSolver_SolveChain3Rows(void* info, void* step, void* accs, void* schema, float* temps);  // 140c1dee0
extern "C" void hkSolver_SolvePoweredChain6Rows(void* info, void* step, void* accs, void* schema, float* temps);  // 140c1e4b0

extern "C" int sub_140c12e20(SolverInfo* info /* src: GUESS (medium) */, char* elements /* src: GUESS (low) */, __m128* accums /* src: GUESS (medium) */, float* elemTemps /* src: GUESS (low) */) {
    if (!HK_flyingcolors_solver) {
        hkpProcessFlyingColors(&HK_flyingcolors_solver);
        if (!HK_flyingcolors_solver)
            return 0;
    }

    const __m128 grav = info->v10;  // [rbp+0xb0]

    // ---- phase 1: rotation -> quaternion, gravity ----
    __m128* acc = accums;
    while ((uintptr_t)acc < (uintptr_t)-1) {
        unsigned t0 = *(uint8_t*)acc;
        if (t0 == 0) {
            do {
                __m128 gf = _mm_set_ss(((AccHeader*)acc)->gravityFactor);
                ((AccHeader*)acc)->touched = 1;
                __m128 si = DAT_1419ba850;
                __m128 m00 = SP(acc[4], 0x00);
                __m128 m11 = SP(acc[5], 0x55);
                __m128 m22 = SP(acc[6], 0xAA);
                __m128 tr = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(si, m11), _mm_add_ps(kVec4_1_copy3, _mm_mul_ps(SP(si, 0xE1), m00))),
                    _mm_mul_ps(SP(si, 0xD8), m22));
                __m128 a725 = SP(acc[4], 0x55);
                __m128 a691 = SP(acc[6], 0x00);
                __m128 a692 = SP(acc[5], 0xAA);
                __m128 trw = SP(tr, 0xFF);
                __m128 u = _mm_shuffle_ps(_mm_shuffle_ps(a692, a691, 0x44), _mm_shuffle_ps(a725, kVec4_Zero_copy2, 0x44), 0x88);
                __m128 a693 = SP(acc[5], 0x00);
                __m128 a694 = SP(acc[4], 0xAA);
                __m128 a703 = SP(acc[6], 0x55);
                __m128 w = _mm_shuffle_ps(_mm_shuffle_ps(a703, a694, 0x44), _mm_shuffle_ps(a693, kVec4_Zero_copy2, 0x44), 0x88);
                __m128 rs = _mm_rsqrt_ps(tr);
                __m128 d = _mm_sub_ps(u, w);
                __m128 neg = _mm_cmple_ps(SP(trw, 0x00), kVec4_1_copy3);
                __m128 sm = _mm_add_ps(w, u);
                __m128 d0 = SP(d, 0x00);
                __m128 s4e = SP(sm, 0x4E);
                __m128 s1b = SP(sm, 0x1B);
                __m128 c0 = _mm_shuffle_ps(s1b, _mm_unpackhi_ps(d0, s1b), 0x94);
                __m128 d1t = SP(d, 0x55);
                c0 = _mm_move_ss(c0, tr);
                __m128 d1 = SP(d1t, 0x00);
                __m128 c1 = _mm_shuffle_ps(s4e, _mm_unpackhi_ps(d1, s4e), 0x94);
                __m128 d2t = SP(d, 0xAA);
                __m128 d2 = SP(d2t, 0x00);
                __m128 sb1 = SP(sm, 0xB1);
                __m128 c2 = _mm_shuffle_ps(sb1, _mm_unpackhi_ps(d2, sb1), 0x94);
                __m128 c1b = _mm_shuffle_ps(_mm_unpacklo_ps(tr, c1), c1, 0xE9);
                __m128 lt0 = _mm_cmplt_ps(m22, m11);
                __m128 lt1 = _mm_cmplt_ps(m11, m00);
                __m128 lt2 = _mm_cmplt_ps(m00, m22);
                __m128 sc = _mm_mul_ps(
                    kVec4_0p5_copy3,
                    _mm_mul_ps(_mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(rs, tr), rs)), _mm_mul_ps(rs, hkQuadRealHalf)));
                __m128 sx = SP(sc, 0x00);
                __m128 r0 = _mm_mul_ps(c0, sx);
                __m128 syt = SP(sc, 0x55);
                __m128 sy = SP(syt, 0x00);
                __m128 szt = SP(sc, 0xAA);
                __m128 sz = SP(szt, 0x00);
                __m128 sw = SP(sc, 0xFF);
                __m128 k84 = _mm_andnot_ps(lt2, _mm_and_ps(neg, lt1));
                __m128 k85 = _mm_andnot_ps(lt1, _mm_and_ps(neg, lt0));
                __m128 k86 = _mm_andnot_ps(lt0, _mm_and_ps(neg, lt2));
                __m128 r3 = _mm_mul_ps(_mm_shuffle_ps(d, _mm_unpackhi_ps(tr, d), 0x94), sw);
                acc[6] = _mm_or_ps(
                    _mm_and_ps(k86, _mm_mul_ps(_mm_shuffle_ps(c2, _mm_unpackhi_ps(tr, c2), 0xC4), sz)),
                    _mm_andnot_ps(
                        k86,
                        _mm_or_ps(
                            _mm_and_ps(k85, _mm_mul_ps(c1b, sy)),
                            _mm_andnot_ps(k85, _mm_or_ps(_mm_and_ps(k84, r0), _mm_andnot_ps(k84, r3))))));
                acc[4] = _mm_setzero_ps();
                acc[5] = _mm_setzero_ps();
                acc[1] = _mm_add_ps(_mm_mul_ps(grav, SP(gf, 0x00)), acc[1]);
                acc += 8;
                if (*(uint8_t*)acc != 0)
                    break;
            } while ((uintptr_t)acc < (uintptr_t)-1);
        } else if (t0 <= 2) {
            ((AccHeader*)acc)->touched = 1;
            __m128 si = DAT_1419ba850;
            __m128 m00 = SP(acc[4], 0x00);
            __m128 m11 = SP(acc[5], 0x55);
            __m128 m22 = SP(acc[6], 0xAA);
            __m128 tr = _mm_add_ps(
                _mm_mul_ps(SP(si, 0xD8), m22),
                _mm_add_ps(_mm_mul_ps(si, m11), _mm_add_ps(_mm_mul_ps(m00, SP(si, 0xE1)), kVec4_1_copy3)));
            __m128 a704 = SP(acc[4], 0x55);
            __m128 a705 = SP(acc[6], 0x00);
            __m128 a709 = SP(acc[5], 0xAA);
            __m128 u = _mm_shuffle_ps(_mm_shuffle_ps(a709, a705, 0x44), _mm_shuffle_ps(a704, kVec4_Zero_copy2, 0x44), 0x88);
            __m128 a710 = SP(acc[5], 0x00);
            __m128 a711 = SP(acc[4], 0xAA);
            __m128 a713 = SP(acc[6], 0x55);
            __m128 w = _mm_shuffle_ps(_mm_shuffle_ps(a713, a711, 0x44), _mm_shuffle_ps(a710, kVec4_Zero_copy2, 0x44), 0x88);
            __m128 sm = _mm_add_ps(u, w);
            __m128 d = _mm_sub_ps(u, w);
            __m128 trw = SP(tr, 0xFF);
            __m128 s1b = SP(sm, 0x1B);
            __m128 d0 = SP(d, 0x00);
            __m128 c0 = _mm_shuffle_ps(s1b, _mm_unpackhi_ps(d0, s1b), 0x94);
            __m128 d1t = SP(d, 0x55);
            c0 = _mm_move_ss(c0, tr);
            __m128 d1 = SP(d1t, 0x00);
            __m128 s4e = SP(sm, 0x4E);
            __m128 c1 = _mm_shuffle_ps(s4e, _mm_unpackhi_ps(d1, s4e), 0x94);
            __m128 d2t = SP(d, 0xAA);
            __m128 d2 = SP(d2t, 0x00);
            __m128 rs = _mm_rsqrt_ps(tr);
            __m128 sb1 = SP(sm, 0xB1);
            __m128 rh = _mm_mul_ps(rs, hkQuadRealHalf);
            __m128 c2 = _mm_shuffle_ps(sb1, _mm_unpackhi_ps(d2, sb1), 0x94);
            __m128 neg = _mm_cmple_ps(SP(trw, 0x00), kVec4_1_copy3);
            __m128 e = _mm_mul_ps(_mm_mul_ps(rs, tr), rs);
            __m128 c1b = _mm_shuffle_ps(_mm_unpacklo_ps(tr, c1), c1, 0xE9);
            __m128 nr = _mm_mul_ps(_mm_sub_ps(kVec4_3, e), rh);
            __m128 lt1 = _mm_cmplt_ps(m11, m00);
            __m128 lt2 = _mm_cmplt_ps(m00, m22);
            __m128 sc = _mm_mul_ps(nr, kVec4_0p5_copy3);
            __m128 szt = SP(sc, 0xAA);
            __m128 sz = SP(szt, 0x00);
            __m128 k46 = _mm_and_ps(neg, lt1);
            __m128 sx = SP(sc, 0x00);
            __m128 r0 = _mm_mul_ps(sx, c0);
            __m128 syt = SP(sc, 0x55);
            __m128 sw = SP(sc, 0xFF);
            __m128 r3 = _mm_mul_ps(_mm_shuffle_ps(d, _mm_unpackhi_ps(tr, d), 0x94), sw);
            __m128 lt0 = _mm_cmplt_ps(m22, m11);
            __m128 sy = SP(syt, 0x00);
            __m128 k52 = _mm_andnot_ps(lt1, _mm_and_ps(neg, lt0));
            __m128 k53 = _mm_and_ps(neg, lt2);
            __m128 k54 = _mm_andnot_ps(lt2, k46);
            __m128 k55 = _mm_andnot_ps(lt0, k53);
            acc[6] = _mm_or_ps(
                _mm_and_ps(k55, _mm_mul_ps(_mm_shuffle_ps(c2, _mm_unpackhi_ps(tr, c2), 0xC4), sz)),
                _mm_andnot_ps(
                    k55,
                    _mm_or_ps(
                        _mm_and_ps(k52, _mm_mul_ps(sy, c1b)),
                        _mm_andnot_ps(k52, _mm_or_ps(_mm_andnot_ps(k54, r3), _mm_and_ps(k54, r0))))));
            acc[4] = _mm_setzero_ps();
            acc[5] = _mm_setzero_ps();
            acc += 8;
        } else if (t0 == 3) {
            break;
        } else {
            __debugbreak();
        }
    }

    // ---- phase 2: iterations ----
    __m128 damp;
    {
        float f = info->f120 * info->v40.m128_f32[0];
        damp = _mm_set1_ps(f);  // [rsp+0x50]
    }

    __m128 dummyA[8];  // [rbp+0x4c0]
    __m128 dummyB[8];  // [rbp+0x540]
    StepInfo step;  // [rsp+0x70]

    for (int iter = 0; iter < info->numIter; ++iter) {
        int subLeft = info->numSubIter;  // [rbp-0x10]
        step.factor = 1.0f;
        step.iter = iter;

        for (;;) {
            char* s = elements;
            float* t = elemTemps;
            if (TYPE(s) != 0) {
                __m128* A;
                __m128* B;
                if (TYPE(s) == 2) {
                    for (int i = 0; i < 8; ++i)
                        dummyA[i] = kVec4_Zero;
                    for (int i = 0; i < 8; ++i)
                        dummyB[i] = kVec4_Zero;
                    A = dummyA;
                    B = dummyB;
                } else {
                    A = &accums[8 * (uint64_t)((Struct_140c12e20_s*)s)->bodyAIndex];
                    B = &accums[8 * (uint64_t)((Struct_140c12e20_s*)s)->bodyBIndex];
                    s += 0x20;
                }

                for (;;) {
                    switch (TYPE(s)) {
                    case 0:
                        goto pass_done;
                    case 1:
                    hdr:
                        A = &accums[8 * (uint64_t)((Struct_140c12e20_s*)s)->bodyAIndex];
                        B = &accums[8 * (uint64_t)((Struct_140c12e20_s*)s)->bodyBIndex];
                        s += 0x20;
                        continue;
                    case 2:
                        s += ((Struct_140c12e20_s*)s)->jumpOffset;
                        continue;
                    case 3:
                        s += 0x10;
                        continue;
                    case 5:
                        do {
                            __m128 v = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(A[1], B[1]), Q(0)),
                                                  _mm_add_ps(_mm_mul_ps(Q(2), B[2]), _mm_mul_ps(Q(1), A[2])));
                            float h = HS(v);
                            __m128 qw = SP(Q(0), 0xFF);
                            __m128 r = _mm_sub_ps(SP(qw, 0x00), SET(h));
                            __m128 lam = _mm_mul_ps(SP(Q(1), 0xFF), SP(r, 0x00));
                            __m128 l = SP(lam, 0x00);
                            __m128 ia = _mm_mul_ps(l, A[3]);
                            __m128 ib = _mm_mul_ps(l, B[3]);
                            __m128 lb = _mm_mul_ps(Q(0), SP(ib, 0xFF));
                            A[1] = _mm_add_ps(A[1], _mm_mul_ps(Q(0), SP(ia, 0xFF)));
                            B[1] = _mm_sub_ps(B[1], lb);
                            __m128 ab = _mm_mul_ps(ib, Q(2));
                            __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                            A[2] = _mm_add_ps(A[2], _mm_mul_ps(Q(1), ia));
                            B[2] = _mm_add_ps(B[2], ab);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x30;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                        } while (TYPE(s) == 5);
                        continue;
                    case 6:
                        do {
                            __m128 hi = SP(Q(2), 0xFF);
                            __m128 lo = _mm_sub_ps(kVec4_Zero, hi);
                            __m128 qw = SP(Q(0), 0xFF);
                            __m128 v = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Q(2), B[2]), _mm_mul_ps(Q(1), A[2])),
                                                  _mm_mul_ps(Q(0), _mm_sub_ps(A[1], B[1])));
                            float h = HS(v);
                            __m128 cur = SET(t[0]);
                            __m128 lo2 = _mm_sub_ps(SP(lo, 0x00), cur);
                            __m128 hi2 = _mm_sub_ps(hi, cur);
                            __m128 r = _mm_sub_ps(SP(qw, 0x00), SET(h));
                            __m128 lam = _mm_mul_ps(SP(r, 0x00), SP(Q(1), 0xFF));
                            __m128 mx = _mm_max_ps(SP(lo2, 0x00), SP(lam, 0x00));
                            __m128 mn = _mm_min_ps(SP(hi2, 0x00), SP(mx, 0x00));
                            __m128 l = SP(mn, 0x00);
                            __m128 ia = _mm_mul_ps(l, A[3]);
                            __m128 ib = _mm_mul_ps(l, B[3]);
                            __m128 lb = _mm_mul_ps(Q(0), SP(ib, 0xFF));
                            A[1] = _mm_add_ps(_mm_mul_ps(Q(0), SP(ia, 0xFF)), A[1]);
                            B[1] = _mm_sub_ps(B[1], lb);
                            __m128 ab = _mm_mul_ps(Q(2), ib);
                            __m128 cur2 = SET(t[0]);
                            A[2] = _mm_add_ps(_mm_mul_ps(Q(1), ia), A[2]);
                            B[2] = _mm_add_ps(B[2], ab);
                            __m128 acc0 = _mm_add_ps(l, cur2);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x30;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                        } while (TYPE(s) == 6);
                        continue;
                    case 7:
                        do {
                            __m128 q1 = Q(1);
                            float k = F(12);
                            float bias = F(3);
                            float kt = k * info->v40.m128_f32[0];
                            __m128 v = _mm_add_ps(
                                _mm_mul_ps(
                                    _mm_add_ps(_mm_add_ps(_mm_mul_ps(B[5], Q(2)), _mm_mul_ps(A[5], q1)),
                                               _mm_mul_ps(Q(0), _mm_sub_ps(A[4], B[4]))),
                                    SET(kt)),
                                _mm_mul_ps(
                                    SET(F(13)),
                                    _mm_add_ps(
                                        _mm_add_ps(_mm_mul_ps(Q(2), _mm_sub_ps(B[2], B[5])),
                                                   _mm_mul_ps(q1, _mm_sub_ps(A[2], A[5]))),
                                        _mm_mul_ps(Q(0), _mm_sub_ps(_mm_sub_ps(A[1], A[4]), _mm_sub_ps(B[1], B[4]))))));
                            float h = HS(v);
                            float r = (bias * k) - h;
                            __m128 lam = _mm_mul_ps(SET(r), SP(q1, 0xFF));
                            __m128 l = SP(lam, 0x00);
                            __m128 ia = _mm_mul_ps(l, A[3]);
                            __m128 ib = _mm_mul_ps(l, B[3]);
                            __m128 lb = _mm_mul_ps(SP(ib, 0xFF), Q(0));
                            A[1] = _mm_add_ps(_mm_mul_ps(SP(ia, 0xFF), Q(0)), A[1]);
                            B[1] = _mm_sub_ps(B[1], lb);
                            __m128 ab = _mm_mul_ps(ib, Q(2));
                            __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                            A[2] = _mm_add_ps(_mm_mul_ps(ia, q1), A[2]);
                            B[2] = _mm_add_ps(ab, B[2]);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x40;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                        } while (TYPE(s) == 7);
                        continue;
                    case 8: {
                        int8_t nx;
                        do {
                            __m128 q0 = Q(0);
                            float lim = -t[0];
                            __m128 v = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(A[1], B[1]), Q(0)),
                                                  _mm_add_ps(_mm_mul_ps(Q(2), B[2]), _mm_mul_ps(Q(1), A[2])));
                            float h = HS(v);
                            __m128 qw = SP(q0, 0xFF);
                            __m128 r = _mm_sub_ps(SP(qw, 0x00), SET(h));
                            float x = L0(SP(r, 0x00));
                            float lo = (x - F(12)) * F(7);
                            if (lo > lim) {
                                __m128 l = SET(lo);
                                __m128 ia = _mm_mul_ps(A[3], l);
                                __m128 ib = _mm_mul_ps(B[3], l);
                                A[1] = _mm_add_ps(_mm_mul_ps(SP(ia, 0xFF), q0), A[1]);
                                B[1] = _mm_sub_ps(B[1], _mm_mul_ps(SP(ib, 0xFF), q0));
                                __m128 ab = _mm_mul_ps(ib, Q(2));
                                __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                                A[2] = _mm_add_ps(A[2], _mm_mul_ps(ia, Q(1)));
                                B[2] = _mm_add_ps(B[2], ab);
                                t[0] = L0(SP(acc0, 0x00));
                            }
                            float hi = (x - F(13)) * F(7);
                            if (!(hi >= lim)) {
                                __m128 l = SET(hi);
                                __m128 ia = _mm_mul_ps(A[3], l);
                                __m128 ib = _mm_mul_ps(B[3], l);
                                __m128 lb = _mm_mul_ps(SP(ib, 0xFF), Q(0));
                                A[1] = _mm_add_ps(A[1], _mm_mul_ps(SP(ia, 0xFF), Q(0)));
                                B[1] = _mm_sub_ps(B[1], lb);
                                __m128 ab = _mm_mul_ps(Q(2), ib);
                                __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                                A[2] = _mm_add_ps(A[2], _mm_mul_ps(Q(1), ia));
                                B[2] = _mm_add_ps(B[2], ab);
                                t[0] = L0(SP(acc0, 0x00));
                            }
                            t += g_hkpSolverResultsPerSchemaType[TYPE(s)];
                            nx = TYPE((char*)&((Struct_140c12e20_s*)s)->nextSchema[0]);
                            s += 0x40;
                        } while (nx == 8);
                        continue;
                    }
                    case 9: {
                        int8_t nx;
                        do {
                            float lam = F(7);
                            __m128 v = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(A[1], B[1]), Q(0)),
                                                  _mm_add_ps(_mm_mul_ps(Q(2), B[2]), _mm_mul_ps(A[2], Q(1))));
                            float h = HS(v);
                            __m128 r = _mm_sub_ps(SP(Q(0), 0xFF), SET(h));
                            lam = lam * L0(SP(r, 0x00));
                            float mx = F(12);
                            if (!(FABS(lam) > mx)) {
                                t[1] = 1.0f;
                            } else {
                                float sc = mx / FABS(lam);
                                t[1] = sc;
                                lam = lam * sc;
                            }
                            __m128 l = SET(lam);
                            __m128 ia = _mm_mul_ps(A[3], l);
                            __m128 ib = _mm_mul_ps(B[3], l);
                            __m128 lb = _mm_mul_ps(SP(ib, 0xFF), Q(0));
                            A[1] = _mm_add_ps(A[1], _mm_mul_ps(SP(ia, 0xFF), Q(0)));
                            B[1] = _mm_sub_ps(B[1], lb);
                            __m128 ab = _mm_mul_ps(Q(2), ib);
                            __m128 acc0 = _mm_add_ps(SET(t[0]), l);
                            A[2] = _mm_add_ps(A[2], _mm_mul_ps(ia, Q(1)));
                            B[2] = _mm_add_ps(ab, B[2]);
                            t[0] = L0(SP(acc0, 0x00));
                            t += g_hkpSolverResultsPerSchemaType[TYPE(s)];
                            nx = TYPE((char*)&((Struct_140c12e20_s*)s)->nextSchema[0]);
                            s += 0x40;
                        } while (nx == 9);
                        continue;
                    }
                    case 0xA: {
                        float fac = step.factor;
                        int8_t nx;
                        do {
                            float acc2 = (fac * F(14)) + t[2];
                            t[2] = acc2;
                            float k = F(15);
                            float kt = k * info->v40.m128_f32[0];
                            __m128 v = _mm_add_ps(
                                _mm_mul_ps(
                                    _mm_add_ps(_mm_add_ps(_mm_mul_ps(Q(2), B[5]), _mm_mul_ps(Q(1), A[5])),
                                               _mm_mul_ps(Q(0), _mm_sub_ps(A[4], B[4]))),
                                    SET(kt)),
                                _mm_mul_ps(
                                    _mm_add_ps(
                                        _mm_add_ps(_mm_mul_ps(Q(2), _mm_sub_ps(B[2], B[5])),
                                                   _mm_mul_ps(Q(1), _mm_sub_ps(A[2], A[5]))),
                                        _mm_mul_ps(_mm_sub_ps(_mm_sub_ps(A[1], A[4]), _mm_sub_ps(B[1], B[4])), Q(0))),
                                    SET(F(16))));
                            float h = HS(v);
                            float r = ((acc2 + F(3)) * k) - h;
                            float lam = r * F(7);
                            float mx = F(12);
                            if (!(lam > mx)) {
                                if (lam >= F(13)) {
                                    t[1] = 1.0f;
                                } else {
                                    t[1] = F(13) / lam;
                                    lam = F(13);
                                }
                            } else {
                                t[1] = mx / lam;
                                lam = F(12);
                            }
                            __m128 l = SET(lam);
                            __m128 ia = _mm_mul_ps(A[3], l);
                            __m128 ib = _mm_mul_ps(B[3], l);
                            __m128 lb = _mm_mul_ps(Q(0), SP(ib, 0xFF));
                            A[1] = _mm_add_ps(_mm_mul_ps(SP(ia, 0xFF), Q(0)), A[1]);
                            B[1] = _mm_sub_ps(B[1], lb);
                            __m128 ab = _mm_mul_ps(ib, Q(2));
                            __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                            A[2] = _mm_add_ps(_mm_mul_ps(ia, Q(1)), A[2]);
                            B[2] = _mm_add_ps(B[2], ab);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x50;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                            nx = TYPE(s);
                        } while (nx == 0xA);
                        continue;
                    }
                    case 0xB: {
                        __m128 q1 = Q(1);
                        __m128 qw = SP(Q(0), 0xFF);
                        __m128 v = _mm_add_ps(_mm_sub_ps(_mm_mul_ps(A[1], Q(0)), _mm_mul_ps(B[1], q1)),
                                              _mm_add_ps(_mm_mul_ps(Q(3), B[2]), _mm_mul_ps(Q(2), A[2])));
                        float h = HS(v);
                        __m128 r = _mm_sub_ps(SP(qw, 0x00), SET(h));
                        __m128 lam = _mm_mul_ps(SP(r, 0x00), SP(Q(2), 0xFF));
                        __m128 l = SP(lam, 0x00);
                        __m128 ib = _mm_mul_ps(B[3], l);
                        __m128 ia = _mm_mul_ps(A[3], l);
                        A[1] = _mm_add_ps(A[1], _mm_mul_ps(Q(0), SP(ia, 0xFF)));
                        B[1] = _mm_sub_ps(B[1], _mm_mul_ps(q1, SP(ib, 0xFF)));
                        __m128 ab = _mm_mul_ps(ib, Q(3));
                        __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                        A[2] = _mm_add_ps(A[2], _mm_mul_ps(ia, Q(2)));
                        B[2] = _mm_add_ps(ab, B[2]);
                        t[0] = L0(SP(acc0, 0x00));
                        ++t;
                        s += 0x40;
                        continue;
                    }
                    case 0xC:
                        do {
                            __m128 q1 = Q(1);
                            __m128 qw = SP(Q(0), 0xFF);
                            __m128 v = _mm_add_ps(_mm_mul_ps(q1, B[2]), _mm_mul_ps(Q(0), A[2]));
                            float h = HS(v);
                            __m128 rw = SP(q1, 0xFF);
                            __m128 r = _mm_sub_ps(SP(rw, 0x00), SET(h));
                            __m128 lam = _mm_mul_ps(SP(qw, 0x00), SP(r, 0x00));
                            __m128 l = SP(lam, 0x00);
                            __m128 ab = _mm_mul_ps(_mm_mul_ps(l, B[3]), q1);
                            __m128 acc0 = _mm_add_ps(SET(t[0]), l);
                            A[2] = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(l, A[3]), Q(0)), A[2]);
                            B[2] = _mm_add_ps(B[2], ab);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x20;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                        } while (TYPE(s) == 0xC);
                        continue;
                    case 0xD:
                        do {
                            __m128 q0 = Q(0);
                            __m128 q1 = Q(1);
                            float k = F(10);
                            float bias = F(7);
                            float kt = k * info->v40.m128_f32[0];
                            float cur = t[0];
                            float jw = F(3);
                            __m128 v = _mm_add_ps(
                                _mm_mul_ps(_mm_add_ps(_mm_mul_ps(B[5], q1), _mm_mul_ps(A[5], Q(0))), SET(kt)),
                                _mm_mul_ps(SET(info->f08),
                                           _mm_add_ps(_mm_mul_ps(q1, _mm_sub_ps(B[2], B[5])),
                                                      _mm_mul_ps(Q(0), _mm_sub_ps(A[2], A[5])))));
                            float h = HS(v);
                            float r = (bias * k) - h;
                            float lo = (r - F(8)) * jw;
                            if (!(lo > -cur)) {
                                float hi = (r - F(9)) * jw;
                                if (!(hi >= -cur)) {
                                    __m128 l = SET(hi);
                                    __m128 da = _mm_mul_ps(_mm_mul_ps(A[3], l), q0);
                                    __m128 db = _mm_mul_ps(_mm_mul_ps(B[3], l), q1);
                                    __m128 acc0 = _mm_add_ps(l, SET(cur));
                                    A[2] = _mm_add_ps(da, A[2]);
                                    B[2] = _mm_add_ps(B[2], db);
                                    t[0] = L0(SP(acc0, 0x00));
                                }
                            } else {
                                __m128 l = SET(lo);
                                __m128 da = _mm_mul_ps(q0, _mm_mul_ps(A[3], l));
                                __m128 db = _mm_mul_ps(q1, _mm_mul_ps(B[3], l));
                                __m128 acc0 = _mm_add_ps(l, SET(cur));
                                A[2] = _mm_add_ps(da, A[2]);
                                B[2] = _mm_add_ps(db, B[2]);
                                t[0] = L0(SP(acc0, 0x00));
                            }
                            int8_t ty = TYPE(s);
                            s += 0x30;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                        } while (TYPE(s) == 0xD);
                        continue;
                    case 0xE:
                        do {
                            __m128 v = _mm_add_ps(_mm_mul_ps(Q(1), B[2]), _mm_mul_ps(Q(0), A[2]));
                            float h = HS(v);
                            __m128 r = _mm_sub_ps(SP(Q(1), 0xFF), SET(h));
                            float mx = F(8);
                            float lam = L0(SP(r, 0x00)) * F(3);
                            if (!(FABS(lam) > mx)) {
                                t[1] = 1.0f;
                            } else {
                                float sc = mx / FABS(lam);
                                t[1] = sc;
                                lam = lam * sc;
                            }
                            __m128 l = SET(lam);
                            __m128 db = _mm_mul_ps(Q(1), _mm_mul_ps(l, B[3]));
                            __m128 na = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(l, A[3]), Q(0)), A[2]);
                            __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                            A[2] = na;
                            B[2] = _mm_add_ps(db, B[2]);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x30;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                        } while (TYPE(s) == 0xE);
                        continue;
                    case 0xF: {
                        float fac = step.factor;
                        int8_t nx;
                        do {
                            float acc2 = (fac * F(10)) + t[2];
                            t[2] = acc2;
                            __m128 q1 = Q(1);
                            float k = F(11);
                            float bias = F(7) + acc2;
                            __m128 b5 = _mm_mul_ps(B[5], q1);
                            __m128 b2 = _mm_mul_ps(_mm_sub_ps(B[2], B[5]), q1);
                            float kt = k * info->v40.m128_f32[0];
                            __m128 v = _mm_add_ps(
                                _mm_mul_ps(_mm_add_ps(b5, _mm_mul_ps(A[5], Q(0))), SET(kt)),
                                _mm_mul_ps(_mm_add_ps(b2, _mm_mul_ps(_mm_sub_ps(A[2], A[5]), Q(0))), SET(F(12))));
                            float h = HS(v);
                            float r = (k * bias) - h;
                            float lam = r * F(3);
                            float mx = F(8);
                            if (!(lam > mx)) {
                                if (lam >= F(9)) {
                                    t[1] = 1.0f;
                                } else {
                                    t[1] = F(9) / lam;
                                    lam = F(9);
                                }
                            } else {
                                t[1] = mx / lam;
                                lam = F(8);
                            }
                            __m128 l = SET(lam);
                            __m128 db = _mm_mul_ps(Q(1), _mm_mul_ps(l, B[3]));
                            __m128 na = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(l, A[3]), Q(0)), A[2]);
                            __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                            A[2] = na;
                            B[2] = _mm_add_ps(db, B[2]);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x40;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                            nx = TYPE(s);
                        } while (nx == 0xF);
                        continue;
                    }
                    case 0x10: {
                        __m128 tau = _mm_sub_ps(info->v40, kVec4_1_copy3);
                        __m128 kk = SET(info->f10c);
                        __m128 wb = _mm_add_ps(_mm_mul_ps(B[5], tau), B[2]);
                        __m128 pa = _mm_mul_ps(_mm_add_ps(A[1], _mm_mul_ps(A[4], tau)), kk);
                        __m128 wa5 = _mm_mul_ps(A[5], tau);
                        __m128 pb = _mm_mul_ps(kk, _mm_add_ps(B[1], _mm_mul_ps(B[4], tau)));
                        __m128 wa = _mm_add_ps(A[2], wa5);
                        __m128 posA = _mm_add_ps(A[7], pa);  // [rbp+0x60]
                        __m128 posB = _mm_add_ps(B[7], pb);  // [rbp+0x80]
                        __m128 hk = _mm_mul_ps(kk, kVec4_0p5_copy3);
                        __m128 ha = _mm_mul_ps(hk, wa);
                        __m128 hb = _mm_mul_ps(hk, wb);
                        __m128 dqB = _mm_shuffle_ps(hb, _mm_unpackhi_ps(hb, kVec4_1_copy3), 0xC4);  // [rbp-0x20]
                        __m128 dqA = _mm_shuffle_ps(ha, _mm_unpackhi_ps(ha, kVec4_1_copy3), 0xC4);  // [rbp+0x90]
                        __m128 qa;  // [rbp+0x50]
                        __m128 qb;  // [rbp+0x70]
                        hkQuaternion_setInverseMul(&qa, A + 6, &dqA);
                        hkQuaternion_setInverseMul(&qb, B + 6, &dqB);
                        hkVector4_normalize4((float*)&qa);
                        hkVector4_normalize4((float*)&qb);

                        // rotate the two pivots by the predicted orientations
                        __m128 p1 = Q(1);
                        __m128 m1 = _mm_mul_ps(qa, p1);
                        __m128 qaw = SP(qa, 0xFF);
                        float h1 = HS(m1);
                        __m128 ra = _mm_add_ps(_mm_mul_ps(qa, SET(h1)),
                                               _mm_mul_ps(_mm_add_ps(kVec4_Neg0p5, _mm_mul_ps(qaw, qaw)), p1));
                        __m128 x1 = _mm_mul_ps(SP(qa, 0xC9), SP(p1, 0xD2));
                        __m128 x2 = _mm_mul_ps(SP(qa, 0xD2), SP(p1, 0xC9));
                        __m128 p2 = Q(2);
                        __m128 m2 = _mm_mul_ps(qb, p2);
                        __m128 cx = _mm_mul_ps(_mm_sub_ps(x1, x2), qaw);
                        __m128 qbw = SP(qb, 0xFF);
                        __m128 ra2 = _mm_add_ps(cx, ra);
                        float h2 = HS(m2);
                        __m128 armA = _mm_add_ps(ra2, ra2);
                        __m128 p1w = SP(Q(1), 0xFF);
                        __m128 rb = _mm_add_ps(
                            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SP(qb, 0xC9), SP(p2, 0xD2)), _mm_mul_ps(SP(qb, 0xD2), SP(p2, 0xC9))),
                                       qbw),
                            _mm_add_ps(_mm_mul_ps(qb, SET(h2)),
                                       _mm_mul_ps(_mm_add_ps(kVec4_Neg0p5, _mm_mul_ps(qbw, qbw)), p2)));
                        __m128 p2w = SP(p2, 0xFF);
                        __m128 armB = _mm_add_ps(rb, rb);
                        __m128 q3x = SP(Q(3), 0x00);
                        __m128 err = _mm_mul_ps(
                            _mm_add_ps(_mm_sub_ps(posB, posA), _mm_sub_ps(_mm_mul_ps(p2w, armB), _mm_mul_ps(p1w, armA))),
                            q3x);  // [rbp+0x20]
                        __m128 q3z = SP(Q(3), 0xAA);  // [rbp+0xc0]
                        __m128 q3w = SP(Q(3), 0xFF);  // [rsp+0x30]
                        __m128 maxImp = SP(Q(3), 0x55);  // [rbp-0x50]
                        __m128 aA = _mm_shuffle_ps(armA, _mm_unpackhi_ps(armA, p1w), 0xC4);
                        __m128 aB = _mm_shuffle_ps(armB, _mm_unpackhi_ps(armB, p2w), 0xC4);
                        __m128 imA = A[3];
                        __m128 imB = B[3];
                        __m128 imAw = SP(imA, 0xFF);
                        __m128 imBw = SP(imB, 0xFF);
                        __m128 imBw0 = SP(imBw, 0x00);
                        __m128 imAw0 = SP(imAw, 0x00);
                        __m128 msum = _mm_add_ps(imAw0, imBw0);
                        __m128 e0d2 = SP(kVec4_1_0_0_0_copy2, 0xD2);
                        __m128 aAw = SP(aA, 0xFF);
                        __m128 sA = _mm_mul_ps(SP(aAw, 0x00), q3z);
                        __m128 msum0 = SP(msum, 0x00);
                        __m128 aBw = SP(aB, 0xFF);
                        __m128 iA = _mm_mul_ps(imA, SP(sA, 0x00));
                        __m128 aAc9 = SP(aA, 0xC9);
                        __m128 sB = _mm_mul_ps(SP(aBw, 0x00), q3w);
                        __m128 aAd2 = SP(aA, 0xD2);
                        __m128 iB = _mm_mul_ps(imB, SP(sB, 0x00));
                        __m128 e1d2 = SP(kVec4_0_1_0_0_copy3, 0xD2);
                        __m128 e2d2 = SP(kVec4_0_0_1_0_copy3, 0xD2);
                        __m128 e0c9 = SP(kVec4_1_0_0_0_copy2, 0xC9);
                        __m128 e1c9 = SP(kVec4_0_1_0_0_copy3, 0xC9);
                        __m128 e2c9 = SP(kVec4_0_0_1_0_copy3, 0xC9);
                        __m128 cA0 = _mm_sub_ps(_mm_mul_ps(e0d2, aAc9), _mm_mul_ps(e0c9, aAd2));
                        __m128 cA1 = _mm_sub_ps(_mm_mul_ps(e1d2, aAc9), _mm_mul_ps(e1c9, aAd2));
                        __m128 cA2 = _mm_sub_ps(_mm_mul_ps(e2d2, aAc9), _mm_mul_ps(e2c9, aAd2));
                        __m128 aBc9 = SP(aB, 0xC9);
                        __m128 cjA = _mm_xor_ps(qa, kMask_SSS0);
                        __m128 aBd2 = SP(aB, 0xD2);
                        __m128 cB0 = _mm_sub_ps(_mm_mul_ps(e0d2, aBc9), _mm_mul_ps(e0c9, aBd2));
                        __m128 t354 = _mm_mul_ps(e2c9, aBd2);
                        __m128 d355 = _mm_mul_ps(cjA, cA0);
                        __m128 cB1 = _mm_sub_ps(_mm_mul_ps(e1d2, aBc9), _mm_mul_ps(e1c9, aBd2));
                        __m128 cjAc9 = SP(cjA, 0xC9);
                        __m128 cjAw = SP(cjA, 0xFF);
                        __m128 cB2 = _mm_sub_ps(_mm_mul_ps(e2d2, aBc9), t354);
                        __m128 cjAd2 = SP(cjA, 0xD2);
                        __m128 cjB = _mm_xor_ps(qb, kMask_SSS0);
                        float h3 = HS(d355);
                        __m128 j362 = _mm_add_ps(
                            _mm_add_ps(_mm_mul_ps(cjA, SET(h3)),
                                       _mm_mul_ps(_mm_add_ps(kVec4_Neg0p5, _mm_mul_ps(cjAw, cjAw)), cA0)),
                            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(cjAc9, SP(cA0, 0xD2)), _mm_mul_ps(cjAd2, SP(cA0, 0xC9))), cjAw));
                        __m128 d363 = _mm_mul_ps(cjA, cA1);
                        float h4 = HS(d363);
                        __m128 JA0 = _mm_add_ps(j362, j362);  // [rbp+0x90]
                        __m128 j365 = _mm_add_ps(_mm_mul_ps(cjA, SET(h4)),
                                                 _mm_mul_ps(_mm_add_ps(kVec4_Neg0p5, _mm_mul_ps(cjAw, cjAw)), cA1));
                        __m128 d366 = _mm_mul_ps(cjA, cA2);
                        __m128 cjBc9 = SP(cjB, 0xC9);
                        __m128 j368 = _mm_add_ps(
                            j365,
                            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SP(cA1, 0xD2), cjAc9), _mm_mul_ps(SP(cA1, 0xC9), cjAd2)), cjAw));
                        float h5 = HS(d366);
                        __m128 JA1 = _mm_add_ps(j368, j368);
                        __m128 t370 = _mm_mul_ps(SP(cA2, 0xD2), cjAc9);
                        __m128 t371 = _mm_mul_ps(cjA, SET(h5));
                        __m128 d372 = _mm_mul_ps(cjB, cB0);
                        __m128 cjBw = SP(cjB, 0xFF);
                        __m128 t374 = _mm_add_ps(t371, _mm_mul_ps(_mm_add_ps(kVec4_Neg0p5, _mm_mul_ps(cjAw, cjAw)), cA2));
                        __m128 t375 = _mm_mul_ps(SP(cA2, 0xC9), cjAd2);
                        __m128 cjBd2 = SP(cjB, 0xD2);
                        __m128 j377 = _mm_add_ps(t374, _mm_mul_ps(_mm_sub_ps(t370, t375), cjAw));
                        float h6 = HS(d372);
                        __m128 JA2 = _mm_add_ps(j377, j377);
                        __m128 j379 = _mm_add_ps(
                            _mm_add_ps(_mm_mul_ps(cjB, SET(h6)),
                                       _mm_mul_ps(_mm_add_ps(kVec4_Neg0p5, _mm_mul_ps(cjBw, cjBw)), cB0)),
                            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(cjBc9, SP(cB0, 0xD2)), _mm_mul_ps(cjBd2, SP(cB0, 0xC9))), cjBw));
                        __m128 d380 = _mm_mul_ps(cjB, cB1);
                        float h7 = HS(d380);
                        __m128 JB0 = _mm_add_ps(j379, j379);
                        __m128 j382 = _mm_add_ps(_mm_mul_ps(cjB, SET(h7)),
                                                 _mm_mul_ps(_mm_add_ps(kVec4_Neg0p5, _mm_mul_ps(cjBw, cjBw)), cB1));
                        __m128 d383 = _mm_mul_ps(cjB, cB2);
                        __m128 j384 = _mm_add_ps(
                            j382,
                            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SP(cB1, 0xD2), cjBc9), _mm_mul_ps(SP(cB1, 0xC9), cjBd2)), cjBw));
                        float h8 = HS(d383);
                        __m128 JB1 = _mm_add_ps(j384, j384);
                        __m128 t386 = _mm_mul_ps(cjBc9, SP(cB2, 0xD2));
                        __m128 t387 = _mm_add_ps(_mm_mul_ps(cjB, SET(h8)),
                                                 _mm_mul_ps(_mm_add_ps(kVec4_Neg0p5, _mm_mul_ps(cjBw, cjBw)), cB2));
                        __m128 t388 = _mm_mul_ps(cjBd2, SP(cB2, 0xC9));
                        __m128 j390 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(t386, t388), cjBw), t387);
                        __m128 kA02 = _mm_mul_ps(iA, _mm_mul_ps(JA2, JA0));
                        __m128 JB2 = _mm_add_ps(j390, j390);
                        __m128 kA12 = _mm_mul_ps(iA, _mm_mul_ps(JA2, JA1));
                        __m128 kA22 = _mm_mul_ps(iA, _mm_mul_ps(JA2, JA2));
                        __m128 bb00 = _mm_mul_ps(JB0, JB0);
                        __m128 k00 = _mm_add_ps(_mm_mul_ps(iB, bb00), _mm_mul_ps(iA, _mm_mul_ps(JA0, JA0)));
                        __m128 k01 = _mm_add_ps(_mm_mul_ps(iB, _mm_mul_ps(JB1, JB0)), _mm_mul_ps(iA, _mm_mul_ps(JA1, JA0)));
                        __m128 k02 = _mm_add_ps(_mm_mul_ps(iB, _mm_mul_ps(JB2, JB0)), kA02);
                        __m128 k11 = _mm_add_ps(_mm_mul_ps(iB, _mm_mul_ps(JB1, JB1)), _mm_mul_ps(iA, _mm_mul_ps(JA1, JA1)));
                        __m128 k12 = _mm_add_ps(_mm_mul_ps(iB, _mm_mul_ps(JB2, JB1)), kA12);
                        __m128 u399 = _mm_unpacklo_ps(k00, k01);
                        __m128 k22 = _mm_add_ps(_mm_mul_ps(iB, _mm_mul_ps(JB2, JB2)), kA22);
                        __m128 u401 = _mm_shuffle_ps(_mm_unpackhi_ps(k00, k01), k02, 0xE4);
                        __m128 u402 = _mm_movelh_ps(u399, k02);
                        __m128 u403 = _mm_unpacklo_ps(k11, k12);
                        __m128 u404 = _mm_add_ps(_mm_shuffle_ps(_mm_movehl_ps(u402, u399), k02, 0xD4), u402);
                        __m128 u405 = _mm_movelh_ps(u403, k22);
                        __m128 row0s = _mm_add_ps(u404, u401);
                        __m128 u668 = _mm_shuffle_ps(_mm_unpackhi_ps(k11, k12), k22, 0xE4);
                        __m128 row1s = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(_mm_movehl_ps(u405, u403), k22, 0xD4), u405), u668);
                        __m128 ms = SP(msum0, 0x00);
                        __m128 diag = _mm_shuffle_ps(ms, _mm_unpackhi_ps(ms, SP(kVec4_Zero_copy2, 0x00)), 0xC4);
                        __m128 K0 = _mm_add_ps(SP(diag, 0xFC), row0s);
                        __m128 K1 = _mm_add_ps(
                            _mm_or_ps(_mm_and_ps(DAT_14325b820, SP(row0s, 0x55)), _mm_andnot_ps(DAT_14325b820, SP(row1s, 0x50))),
                            SP(diag, 0xF3));
                        __m128 K2 = _mm_add_ps(
                            _mm_or_ps(_mm_and_ps(DAT_14325b820, SP(row0s, 0xAA)), _mm_andnot_ps(DAT_14325b820, row1s)),
                            SP(diag, 0xCF));
                        // invert the 3x3 effective mass (cofactors / determinant)
                        __m128 K2d2 = SP(K2, 0xD2);
                        __m128 K1c9 = SP(K1, 0xC9);
                        __m128 K0d2 = SP(K0, 0xD2);
                        __m128 t413 = _mm_mul_ps(K0d2, K1c9);
                        __m128 K2c9 = SP(K2, 0xC9);
                        __m128 t415 = _mm_mul_ps(K0d2, K2c9);
                        __m128 K1d2 = SP(K1, 0xD2);
                        __m128 t417 = _mm_mul_ps(K1d2, K2c9);
                        __m128 K0c9 = SP(K0, 0xC9);
                        __m128 c419 = _mm_sub_ps(_mm_mul_ps(K1c9, K2d2), t417);
                        __m128 d420 = _mm_mul_ps(K0, c419);
                        __m128 c421 = _mm_sub_ps(t415, _mm_mul_ps(K0c9, K2d2));
                        __m128 c422 = _mm_sub_ps(_mm_mul_ps(K0c9, K1d2), t413);
                        float h9 = HS(d420);
                        __m128 det = SET(h9);
                        __m128 ok = _mm_cmplt_ps(DAT_1419ba830, det);
                        __m128 rc = _mm_rcp_ps(det);
                        __m128 inv = _mm_or_ps(
                            _mm_andnot_ps(ok, kVec4_Zero_copy2),
                            _mm_and_ps(ok, _mm_sub_ps(_mm_add_ps(rc, rc), _mm_mul_ps(rc, _mm_mul_ps(rc, det)))));
                        __m128 mxi = _mm_max_ps(maxImp, DAT_1419ba830);
                        __m128 imp = _mm_add_ps(
                            _mm_mul_ps(_mm_mul_ps(inv, c422), SP(err, 0xAA)),
                            _mm_add_ps(_mm_mul_ps(_mm_mul_ps(inv, c421), SP(err, 0x55)),
                                       _mm_mul_ps(_mm_mul_ps(inv, c419), SP(err, 0x00))));
                        __m128 i2 = _mm_mul_ps(imp, imp);
                        __m128 mx0 = SP(mxi, 0x00);
                        float h10 = HS(i2);
                        __m128 len = SET(SQRT(h10));
                        __m128 gt = _mm_cmplt_ps(mx0, len);
                        __m128 den = _mm_or_ps(_mm_andnot_ps(gt, mx0), _mm_and_ps(gt, len));
                        __m128 rd = _mm_rcp_ps(den);
                        __m128 iy = SP(imp, 0x55);
                        __m128 ix = SP(imp, 0x00);
                        __m128 clampS = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(rd, rd), _mm_mul_ps(rd, _mm_mul_ps(rd, den))), mx0);
                        __m128 cl = _mm_min_ps(SP(clampS, 0x00), kVec4_1_copy3);
                        __m128 iz = SP(imp, 0xAA);
                        __m128 cimp = _mm_mul_ps(SP(cl, 0x00), imp);
                        __m128 cx0 = SP(cimp, 0x00);
                        __m128 cy0 = SP(cimp, 0x55);
                        __m128 lin = _mm_add_ps(_mm_mul_ps(iz, kVec4_0_0_1_0_copy3),
                                                _mm_add_ps(_mm_mul_ps(iy, kVec4_0_1_0_0_copy3), _mm_mul_ps(kVec4_1_0_0_0_copy2, ix)));
                        __m128 cz0 = SP(cimp, 0xAA);
                        __m128 t446 = _mm_mul_ps(cy0, JA1);
                        __m128 acc0 = _mm_add_ps(ix, SET(t[0]));
                        __m128 iy0 = SP(iy, 0x00);
                        __m128 acc1 = _mm_add_ps(iy0, SET(t[1]));
                        __m128 angB = _mm_mul_ps(
                            _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(cy0, JB1), _mm_mul_ps(cx0, JB0)), _mm_mul_ps(cz0, JB2)), q3w),
                            B[3]);
                        float acc1x = L0(SP(acc1, 0x00));
                        A[2] = _mm_add_ps(
                            A[2],
                            _mm_mul_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(cz0, JA2), _mm_add_ps(t446, _mm_mul_ps(cx0, JA0))), q3z),
                                       A[3]));
                        B[2] = _mm_sub_ps(B[2], angB);
                        s += 0x40;
                        __m128 lb = _mm_mul_ps(SP(B[3], 0xFF), lin);
                        A[1] = _mm_add_ps(_mm_mul_ps(SP(A[3], 0xFF), lin), A[1]);
                        B[1] = _mm_sub_ps(B[1], lb);
                        t[0] = L0(SP(acc0, 0x00));
                        t[1] = acc1x;
                        t[2] = acc1x;  // retail stores the y accumulator twice (z impulse sum discarded)
                        t += 3;
                        continue;
                    }
                    case 0x11:
                    case 0x12:
                        do {
                            __m128 v = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(A[1], B[1]), Q(0)),
                                                  _mm_add_ps(_mm_mul_ps(Q(2), B[2]), _mm_mul_ps(Q(1), A[2])));
                            __m128 qw = SP(Q(0), 0xFF);
                            float h = HS(v);
                            __m128 lo = _mm_sub_ps(kVec4_Zero, SET(t[0]));
                            __m128 r = _mm_sub_ps(SP(qw, 0x00), SET(h));
                            __m128 lam = _mm_mul_ps(SP(r, 0x00), SP(Q(1), 0xFF));
                            __m128 mx = _mm_max_ps(SP(lo, 0x00), SP(lam, 0x00));
                            __m128 l = SP(mx, 0x00);
                            __m128 ia = _mm_mul_ps(A[3], l);
                            __m128 ib = _mm_mul_ps(B[3], l);
                            __m128 lb = _mm_mul_ps(SP(ib, 0xFF), Q(0));
                            A[1] = _mm_add_ps(_mm_mul_ps(SP(ia, 0xFF), Q(0)), A[1]);
                            B[1] = _mm_sub_ps(B[1], lb);
                            __m128 ab = _mm_mul_ps(ib, Q(2));
                            __m128 acc0 = _mm_add_ps(l, SET(t[0]));
                            A[2] = _mm_add_ps(_mm_mul_ps(Q(1), ia), A[2]);
                            B[2] = _mm_add_ps(B[2], ab);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x30;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                        } while (TYPE(s) == 0x11);
                        continue;
                    case 0x13:
                    case 0x14:
                        do {
                            __m128 qw = SP(Q(0), 0xFF);
                            __m128 v = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Q(2), B[2]), _mm_mul_ps(Q(1), A[2])),
                                                  _mm_mul_ps(Q(0), _mm_sub_ps(A[1], B[1])));
                            float h = HS(v);
                            __m128 cur = SET(t[0]);
                            __m128 lo = _mm_sub_ps(kVec4_Zero, cur);
                            __m128 hi = _mm_sub_ps(SP(Q(2), 0xFF), cur);
                            __m128 r = _mm_sub_ps(SP(qw, 0x00), SET(h));
                            __m128 lam = _mm_mul_ps(SP(r, 0x00), SP(Q(1), 0xFF));
                            __m128 mx = _mm_max_ps(SP(lo, 0x00), SP(lam, 0x00));
                            __m128 mn = _mm_min_ps(SP(hi, 0x00), SP(mx, 0x00));
                            __m128 l = SP(mn, 0x00);
                            __m128 ib = _mm_mul_ps(B[3], l);
                            __m128 ia = _mm_mul_ps(A[3], l);
                            __m128 lb = _mm_mul_ps(SP(ib, 0xFF), Q(0));
                            A[1] = _mm_add_ps(A[1], _mm_mul_ps(SP(ia, 0xFF), Q(0)));
                            B[1] = _mm_sub_ps(B[1], lb);
                            __m128 aa = _mm_mul_ps(Q(1), ia);
                            __m128 ab = _mm_mul_ps(Q(2), ib);
                            __m128 acc0 = _mm_add_ps(SET(t[0]), l);
                            A[2] = _mm_add_ps(A[2], aa);
                            B[2] = _mm_add_ps(B[2], ab);
                            t[0] = L0(SP(acc0, 0x00));
                            int8_t ty = TYPE(s);
                            s += 0x30;
                            t += g_hkpSolverResultsPerSchemaType[ty];
                        } while (TYPE(s) == 0x13);
                        continue;
                    case 0x15:
                    case 0x16: {
                        // 2-row friction pair (two elements unrolled, as retail)
                        {
                            __m128 q0 = Q(0);
                            __m128 dl = _mm_sub_ps(A[1], B[1]);
                            float cur0 = t[0];
                            __m128 v = _mm_add_ps(_mm_add_ps(_mm_mul_ps(B[2], Q(2)), _mm_mul_ps(A[2], Q(1))), _mm_mul_ps(dl, Q(0)));
                            float h = HS(v);
                            __m128 qw = SP(q0, 0xFF);
                            __m128 r0v = _mm_sub_ps(SP(qw, 0x00), SET(h));
                            __m128 q3 = Q(3);
                            float r0 = L0(SP(r0v, 0x00));
                            __m128 v2 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Q(5), B[2]), _mm_mul_ps(Q(4), A[2])), _mm_mul_ps(dl, q3));
                            float h2 = HS(v2);
                            __m128 r1v = _mm_sub_ps(SP(q3, 0xFF), SET(h2));
                            float k = F(24);
                            float r1 = L0(SP(r1v, 0x00));
                            float l0 = (k * r1) + (r0 * F(11));
                            float l1 = (k * r0) + (r1 * F(23));
                            float lim1 = -t[1];
                            if (l0 > -cur0) {
                                if (l1 > lim1) {
                                    __m128 L1 = SET(l1);
                                    __m128 L0v = SET(l0);
                                    __m128 ib = _mm_mul_ps(B[3], L0v);
                                    __m128 ia = _mm_mul_ps(A[3], L0v);
                                    A[1] = _mm_add_ps(_mm_mul_ps(SP(ia, 0xFF), q0), A[1]);
                                    B[1] = _mm_sub_ps(B[1], _mm_mul_ps(SP(ib, 0xFF), q0));
                                    __m128 ab = _mm_mul_ps(ib, Q(2));
                                    __m128 acc0 = _mm_add_ps(SET(t[0]), L0v);
                                    A[2] = _mm_add_ps(_mm_mul_ps(ia, Q(1)), A[2]);
                                    B[2] = _mm_add_ps(B[2], ab);
                                    t[0] = L0(SP(acc0, 0x00));
                                    __m128 ia2 = _mm_mul_ps(A[3], L1);
                                    __m128 ib2 = _mm_mul_ps(B[3], L1);
                                    __m128 lb2 = _mm_mul_ps(SP(ib2, 0xFF), Q(3));
                                    A[1] = _mm_add_ps(_mm_mul_ps(SP(ia2, 0xFF), Q(3)), A[1]);
                                    B[1] = _mm_sub_ps(B[1], lb2);
                                    __m128 ab2 = _mm_mul_ps(Q(5), ib2);
                                    __m128 acc1 = _mm_add_ps(SET(t[1]), L1);
                                    A[2] = _mm_add_ps(_mm_mul_ps(Q(4), ia2), A[2]);
                                    B[2] = _mm_add_ps(ab2, B[2]);
                                    t[1] = L0(SP(acc1, 0x00));
                                    goto p15a_done;
                                }
                            } else {
                                float l1b = F(19) * r1;
                                if (l1b > lim1) {
                                    __m128 L1 = SET(l1b);
                                    __m128 ia2 = _mm_mul_ps(A[3], L1);
                                    __m128 ib2 = _mm_mul_ps(B[3], L1);
                                    __m128 lb2 = _mm_mul_ps(Q(3), SP(ib2, 0xFF));
                                    A[1] = _mm_add_ps(_mm_mul_ps(Q(3), SP(ia2, 0xFF)), A[1]);
                                    B[1] = _mm_sub_ps(B[1], lb2);
                                    __m128 ab2 = _mm_mul_ps(Q(5), ib2);
                                    __m128 acc1 = _mm_add_ps(L1, SET(t[1]));
                                    A[2] = _mm_add_ps(A[2], _mm_mul_ps(Q(4), ia2));
                                    B[2] = _mm_add_ps(B[2], ab2);
                                    t[1] = L0(SP(acc1, 0x00));
                                    goto p15a_done;
                                }
                            }
                            {
                                __m128 lam = _mm_mul_ps(SET(r0), SP(Q(1), 0xFF));
                                __m128 lo = _mm_sub_ps(kVec4_Zero, SET(cur0));
                                __m128 mx = _mm_max_ps(SP(lo, 0x00), SP(lam, 0x00));
                                __m128 l = SP(mx, 0x00);
                                __m128 ia = _mm_mul_ps(A[3], l);
                                __m128 ib = _mm_mul_ps(B[3], l);
                                A[1] = _mm_add_ps(_mm_mul_ps(q0, SP(ia, 0xFF)), A[1]);
                                B[1] = _mm_sub_ps(B[1], _mm_mul_ps(q0, SP(ib, 0xFF)));
                                __m128 ab = _mm_mul_ps(ib, Q(2));
                                __m128 acc0 = _mm_add_ps(SET(t[0]), l);
                                A[2] = _mm_add_ps(_mm_mul_ps(ia, Q(1)), A[2]);
                                B[2] = _mm_add_ps(ab, B[2]);
                                t[0] = L0(SP(acc0, 0x00));
                            }
                        }
                    p15a_done:
                        s += 0x70;
                        t += 2;
                        if (TYPE(s) != 0x15)
                            continue;
                        {
                            __m128 q0 = Q(0);
                            __m128 dl = _mm_sub_ps(A[1], B[1]);
                            __m128 q3 = Q(3);
                            __m128 v = _mm_add_ps(_mm_mul_ps(Q(0), dl), _mm_add_ps(_mm_mul_ps(B[2], Q(2)), _mm_mul_ps(A[2], Q(1))));
                            float h = HS(v);
                            __m128 qw = SP(q0, 0xFF);
                            __m128 r0v = _mm_sub_ps(SP(qw, 0x00), SET(h));
                            __m128 d3 = _mm_mul_ps(q3, dl);
                            float cur0 = t[0];
                            float r0 = L0(SP(r0v, 0x00));
                            __m128 v2 = _mm_add_ps(d3, _mm_add_ps(_mm_mul_ps(Q(5), B[2]), _mm_mul_ps(Q(4), A[2])));
                            float h2 = HS(v2);
                            float k = F(24);
                            __m128 r1v = _mm_sub_ps(SP(q3, 0xFF), SET(h2));
                            float r1 = L0(SP(r1v, 0x00));
                            float l1 = (r1 * F(23)) + (k * r0);
                            float l0 = (r0 * F(11)) + (k * r1);
                            float lim1 = -t[1];
                            if (!(l0 > -cur0)) {
                                float l1b = F(19) * r1;
                                if (l1b > lim1) {
                                    __m128 L1 = SET(l1b);
                                    __m128 ia2 = _mm_mul_ps(L1, A[3]);
                                    __m128 ib2 = _mm_mul_ps(L1, B[3]);
                                    __m128 lb2 = _mm_mul_ps(Q(3), SP(ib2, 0xFF));
                                    A[1] = _mm_add_ps(_mm_mul_ps(Q(3), SP(ia2, 0xFF)), A[1]);
                                    B[1] = _mm_sub_ps(B[1], lb2);
                                    float c1 = t[1];
                                    __m128 ab2 = _mm_mul_ps(Q(5), ib2);
                                    A[2] = _mm_add_ps(_mm_mul_ps(Q(4), ia2), A[2]);
                                    B[2] = _mm_add_ps(ab2, B[2]);
                                    __m128 acc1 = _mm_add_ps(SET(c1), L1);
                                    t[1] = L0(SP(acc1, 0x00));
                                    goto p15b_done;
                                }
                            } else if (l1 > lim1) {
                                __m128 L0v = SET(l0);
                                __m128 ia = _mm_mul_ps(A[3], L0v);
                                __m128 ib = _mm_mul_ps(B[3], L0v);
                                __m128 L1 = SET(l1);
                                A[1] = _mm_add_ps(A[1], _mm_mul_ps(q0, SP(ia, 0xFF)));
                                B[1] = _mm_sub_ps(B[1], _mm_mul_ps(q0, SP(ib, 0xFF)));
                                __m128 aa = _mm_mul_ps(Q(1), ia);
                                __m128 acc0 = _mm_add_ps(L0v, SET(t[0]));
                                __m128 ab = _mm_mul_ps(Q(2), ib);
                                A[2] = _mm_add_ps(A[2], aa);
                                B[2] = _mm_add_ps(ab, B[2]);
                                t[0] = L0(SP(acc0, 0x00));
                                __m128 ia2 = _mm_mul_ps(A[3], L1);
                                __m128 ib2 = _mm_mul_ps(B[3], L1);
                                __m128 lb2 = _mm_mul_ps(Q(3), SP(ib2, 0xFF));
                                A[1] = _mm_add_ps(A[1], _mm_mul_ps(Q(3), SP(ia2, 0xFF)));
                                B[1] = _mm_sub_ps(B[1], lb2);
                                float c1 = t[1];
                                __m128 ab2 = _mm_mul_ps(Q(5), ib2);
                                A[2] = _mm_add_ps(_mm_mul_ps(Q(4), ia2), A[2]);
                                B[2] = _mm_add_ps(ab2, B[2]);
                                __m128 acc1 = _mm_add_ps(SET(c1), L1);
                                t[1] = L0(SP(acc1, 0x00));
                                goto p15b_done;
                            }
                            {
                                __m128 lam = _mm_mul_ps(SP(Q(1), 0xFF), SET(r0));
                                __m128 lo = _mm_sub_ps(kVec4_Zero, SET(cur0));
                                __m128 mx = _mm_max_ps(SP(lo, 0x00), SP(lam, 0x00));
                                __m128 l = SP(mx, 0x00);
                                __m128 ia = _mm_mul_ps(A[3], l);
                                __m128 ib = _mm_mul_ps(B[3], l);
                                A[1] = _mm_add_ps(_mm_mul_ps(q0, SP(ia, 0xFF)), A[1]);
                                B[1] = _mm_sub_ps(B[1], _mm_mul_ps(q0, SP(ib, 0xFF)));
                                __m128 ab = _mm_mul_ps(ib, Q(2));
                                __m128 acc0 = _mm_add_ps(SET(t[0]), l);
                                A[2] = _mm_add_ps(_mm_mul_ps(ia, Q(1)), A[2]);
                                B[2] = _mm_add_ps(B[2], ab);
                                t[0] = L0(SP(acc0, 0x00));
                            }
                        }
                    p15b_done:
                        s += 0x70;
                        t += 2;
                        if (TYPE(s) == 0x18)
                            goto s18;
                        continue;
                    }
                    case 0x17:
                    s17: {
                        // 2D friction with a circular limit
                        __m128 dl = _mm_sub_ps(A[1], B[1]);
                        __m128 v = _mm_add_ps(_mm_add_ps(_mm_mul_ps(B[2], Q(2)), _mm_mul_ps(A[2], Q(1))), _mm_mul_ps(Q(0), dl));
                        float lim2 = F(25) * F(25);
                        float h = HS(v);
                        __m128 r0v = _mm_sub_ps(SP(Q(0), 0xFF), SET(h));
                        float r0 = L0(SP(r0v, 0x00));
                        __m128 v2 = _mm_add_ps(_mm_mul_ps(Q(3), dl), _mm_add_ps(_mm_mul_ps(Q(5), B[2]), _mm_mul_ps(Q(4), A[2])));
                        float h2 = HS(v2);
                        float k = F(24);
                        float kr0 = k * r0;
                        __m128 r1v = _mm_sub_ps(SP(Q(3), 0xFF), SET(h2));
                        float r1 = L0(SP(r1v, 0x00));
                        float kr1 = k * r1;
                        float l1 = r1 * F(23);
                        l1 = l1 + kr0;
                        float l0 = (r0 * F(11)) + kr1;
                        float n2 = (l1 * l1) + (l0 * l0);
                        if (!(n2 > lim2)) {
                            t[2] = 1.0f;
                        } else {
                            float sc = SQRT(lim2 / n2);
                            t[2] = sc;
                            l0 = l0 * sc;
                            l1 = l1 * sc;
                        }
                        __m128 L0v = SET(l0);
                        __m128 L1 = SET(l1);
                        __m128 ia = _mm_mul_ps(L0v, A[3]);
                        __m128 ib = _mm_mul_ps(L0v, B[3]);
                        __m128 lb = _mm_mul_ps(Q(0), SP(ib, 0xFF));
                        A[1] = _mm_add_ps(_mm_mul_ps(Q(0), SP(ia, 0xFF)), A[1]);
                        B[1] = _mm_sub_ps(B[1], lb);
                        __m128 ab = _mm_mul_ps(ib, Q(2));
                        __m128 acc0 = _mm_add_ps(L0v, SET(t[0]));
                        A[2] = _mm_add_ps(_mm_mul_ps(ia, Q(1)), A[2]);
                        B[2] = _mm_add_ps(B[2], ab);
                        t[0] = L0(SP(acc0, 0x00));
                        __m128 ia2 = _mm_mul_ps(L1, A[3]);
                        __m128 ib2 = _mm_mul_ps(L1, B[3]);
                        __m128 lb2 = _mm_mul_ps(SP(ib2, 0xFF), Q(3));
                        A[1] = _mm_add_ps(A[1], _mm_mul_ps(SP(ia2, 0xFF), Q(3)));
                        B[1] = _mm_sub_ps(B[1], lb2);
                        __m128 aa2 = _mm_mul_ps(Q(4), ia2);
                        __m128 q5 = Q(5);
                        s += 0x70;
                        __m128 acc1 = _mm_add_ps(L1, SET(t[1]));
                        A[2] = _mm_add_ps(A[2], aa2);
                        B[2] = _mm_add_ps(_mm_mul_ps(q5, ib2), B[2]);
                        t[1] = L0(SP(acc1, 0x00));
                        t += 3;
                        if (TYPE(s) != 1)
                            continue;
                        goto hdr;
                    }
                    case 0x18:
                    s18: {
                        // 2D friction + twist with a spherical limit
                        __m128 b2 = B[2];
                        __m128 a2v = A[2];
                        __m128 dl = _mm_sub_ps(A[1], B[1]);
                        __m128 v = _mm_add_ps(_mm_mul_ps(dl, Q(0)), _mm_add_ps(_mm_mul_ps(b2, Q(2)), _mm_mul_ps(a2v, Q(1))));
                        float h = HS(v);
                        __m128 r0v = _mm_sub_ps(SP(Q(0), 0xFF), SET(h));
                        __m128 q3 = Q(3);
                        float r0 = L0(SP(r0v, 0x00));
                        __m128 v2 = _mm_add_ps(_mm_mul_ps(dl, q3), _mm_add_ps(_mm_mul_ps(Q(5), b2), _mm_mul_ps(Q(4), a2v)));
                        float k = F(32);
                        float h2 = HS(v2);
                        __m128 r1v = _mm_sub_ps(SP(q3, 0xFF), SET(h2));
                        __m128 v3 = _mm_add_ps(_mm_mul_ps(b2, Q(7)), _mm_mul_ps(a2v, Q(6)));
                        float r1 = L0(SP(r1v, 0x00));
                        float h3 = HS(v3);
                        __m128 r2v = _mm_sub_ps(SP(Q(7), 0xFF), SET(h3));
                        float lim = F(33);
                        float r2 = L0(SP(r2v, 0x00));
                        float l2 = r2 * F(27);
                        float l0 = (r0 * F(11)) + (r1 * k);
                        float l1 = (r1 * F(23)) + (r0 * k);
                        float n2 = ((l0 * l0) + (l1 * l1)) + (l2 * l2);
                        if (!(n2 > lim * lim)) {
                            t[3] = 1.0f;
                        } else {
                            float sc = (1.0f / SQRT(n2)) * lim;
                            t[3] = sc;
                            l0 = l0 * sc;
                            l1 = l1 * sc;
                            l2 = l2 * sc;
                        }
                        l2 = l2 * F(34);
                        __m128 L0v = SET(l0);
                        __m128 L1 = SET(l1);
                        __m128 ia = _mm_mul_ps(L0v, A[3]);
                        __m128 ib = _mm_mul_ps(L0v, B[3]);
                        __m128 lb = _mm_mul_ps(SP(ib, 0xFF), Q(0));
                        A[1] = _mm_add_ps(A[1], _mm_mul_ps(SP(ia, 0xFF), Q(0)));
                        B[1] = _mm_sub_ps(B[1], lb);
                        __m128 ab = _mm_mul_ps(Q(2), ib);
                        __m128 acc0 = _mm_add_ps(L0v, SET(t[0]));
                        __m128 L2 = SET(l2);
                        A[2] = _mm_add_ps(A[2], _mm_mul_ps(Q(1), ia));
                        B[2] = _mm_add_ps(B[2], ab);
                        t[0] = L0(SP(acc0, 0x00));
                        __m128 ia2 = _mm_mul_ps(L1, A[3]);
                        __m128 ib2 = _mm_mul_ps(L1, B[3]);
                        __m128 lb2 = _mm_mul_ps(SP(ib2, 0xFF), Q(3));
                        A[1] = _mm_add_ps(A[1], _mm_mul_ps(SP(ia2, 0xFF), Q(3)));
                        B[1] = _mm_sub_ps(B[1], lb2);
                        __m128 aa2 = _mm_mul_ps(Q(4), ia2);
                        __m128 ab2 = _mm_mul_ps(Q(5), ib2);
                        __m128 acc1 = _mm_add_ps(L1, SET(t[1]));
                        A[2] = _mm_add_ps(A[2], aa2);
                        B[2] = _mm_add_ps(ab2, B[2]);
                        t[1] = L0(SP(acc1, 0x00));
                        __m128 q6 = Q(6);
                        __m128 q7 = Q(7);
                        s += 0xA0;
                        __m128 db = _mm_mul_ps(q7, _mm_mul_ps(L2, B[3]));
                        __m128 na = _mm_add_ps(A[2], _mm_mul_ps(q6, _mm_mul_ps(L2, A[3])));
                        __m128 acc2 = _mm_add_ps(L2, SET(t[2]));
                        A[2] = na;
                        B[2] = _mm_add_ps(B[2], db);
                        t[2] = L0(SP(acc2, 0x00));
                        t += 4;
                        if (TYPE(s) == 1)
                            goto hdr;
                        continue;
                    }
                    case 0x19: {
                        // 2-row angular friction with a circular limit
                        float k1 = F(11);
                        __m128 v = _mm_add_ps(_mm_mul_ps(B[2], Q(1)), _mm_mul_ps(A[2], Q(0)));
                        float h = HS(v);
                        __m128 r0v = _mm_sub_ps(SP(Q(1), 0xFF), SET(h));
                        float r0 = L0(SP(r0v, 0x00));
                        __m128 v2 = _mm_add_ps(_mm_mul_ps(B[2], Q(3)), _mm_mul_ps(A[2], Q(2)));
                        float lim2 = F(16) * F(16);
                        float h2 = HS(v2);
                        __m128 r1v = _mm_sub_ps(SP(Q(3), 0xFF), SET(h2));
                        float l0 = F(3) * r0;
                        float l1 = k1 * L0(SP(r1v, 0x00));
                        float n2 = (l1 * l1) + (l0 * l0);
                        if (!(n2 > lim2)) {
                            t[2] = 1.0f;
                        } else {
                            float sc = SQRT(lim2 / n2);
                            t[2] = sc;
                            l0 = l0 * sc;
                            l1 = l1 * sc;
                        }
                        __m128 L0v = SET(l0);
                        __m128 acc0 = _mm_add_ps(SET(t[0]), L0v);
                        __m128 db = _mm_mul_ps(_mm_mul_ps(L0v, B[3]), Q(1));
                        __m128 na = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(L0v, A[3]), Q(0)), A[2]);
                        __m128 L1 = SET(l1);
                        A[2] = na;
                        B[2] = _mm_add_ps(db, B[2]);
                        t[0] = L0(SP(acc0, 0x00));
                        __m128 db2 = _mm_mul_ps(_mm_mul_ps(L1, B[3]), Q(3));
                        __m128 acc1 = _mm_add_ps(SET(t[1]), L1);
                        A[2] = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(L1, A[3]), Q(2)), A[2]);
                        B[2] = _mm_add_ps(db2, B[2]);
                        t[1] = L0(SP(acc1, 0x00));
                        int8_t ty = TYPE(s);
                        s += 0x60;
                        t += g_hkpSolverResultsPerSchemaType[ty];
                        int8_t nx = TYPE(s);
                        if (nx == 0x18)
                            goto s18;
                        if (nx != 0x17)
                            continue;
                        goto s17;
                    }
                    case 0x1A:
                        A[3] = Q(0);
                        B[3] = Q(1);
                        s += 0x20;
                        continue;
                    case 0x1B: {
                        // velocity offset on A or B (selected by the int at +0x10)
                        float fi = iter;
                        __m128* p = (__m128*)((uintptr_t)A ^
                                              ((uintptr_t)(intptr_t)(-((Struct_140c12e20_s*)s)->useBodyB) & ((uintptr_t)A ^ (uintptr_t)B)));
                        fi = fi * info->v30.m128_f32[0];
                        __m128 sum = _mm_add_ps(Q(0), p[1]);
                        __m128 off = _mm_mul_ps(SP(_mm_set_ss(fi), 0x00), Q(0));
                        p[1] = sum;
                        p[1] = _mm_add_ps(sum, off);
                        p[4] = _mm_add_ps(off, p[4]);
                        s += 0x20;
                        continue;
                    }
                    case 0x1C: {
                        // rotated velocity offsets
                        __m128 r0;  // [rbp+0x2d0]
                        __m128 r2;  // [rbp+0x2e0]
                        __m128 r3;  // [rbp+0x300]
                        __m128 r1;  // [rbp+0x330]
                        hkMatrix3_TransformVector(&r0, &Q(0), A + 2);
                        hkMatrix3_TransformVector(&r1, &Q(3), B + 2);
                        hkMatrix3_TransformVector(&r2, &Q(0), A + 5);
                        hkMatrix3_TransformVector(&r3, &Q(3), B + 5);
                        s += 0x60;
                        A[1] = _mm_add_ps(r0, A[1]);
                        A[4] = _mm_add_ps(A[4], r2);
                        B[1] = _mm_add_ps(r1, B[1]);
                        B[4] = _mm_add_ps(r3, B[4]);
                        continue;
                    }
                    case 0x1E:
                        hkSolver_SolveBallSocketChain(info, &step, accums, s, t);
                        t += ((Struct_140c12e20_s*)s)->constraintCount;
                        s += *(uint32_t*)&((Struct_140c12e20_s*)s)->bodyAIndex;
                        continue;
                    case 0x1F:
                        hkSolver_SolveChain3Rows(info, &step, accums, s, t);
                        t += (int64_t)(int)(3 * ((Struct_140c12e20_s*)s)->constraintCount);
                        s += *(uint32_t*)&((Struct_140c12e20_s*)s)->bodyAIndex;
                        continue;
                    case 0x20:
                        hkSolver_SolvePoweredChain6Rows(info, &step, accums, s, t);
                        t += (int64_t)(int)(6 * ((Struct_140c12e20_s*)s)->bodyAIndex);
                        s += *(uint32_t*)&((Struct_140c12e20_s*)s)->useBodyB;
                        continue;
                    default:
                        __debugbreak();
                        goto pass_done;
                    }
                }
            }
        pass_done:
            --subLeft;
            step.factor = 0.0f;
            if (subLeft <= 0)
                break;
        }

        // ---- integrate pass ----
        bool last = iter == info->numIter - 1;
        __m128* p = accums;
        if ((uintptr_t)p < (uintptr_t)-1) {
            for (;;) {
                unsigned ty = *(uint8_t*)p;
                if (ty == 0) {
                    for (;;) {
                        __m128 al = _mm_and_ps(p[1], kMask_AllA_copy2);
                        __m128 aw = _mm_and_ps(p[2], kMask_AllA_copy2);
                        const float* dz = info->deact[((AccHeader*)p)->deactClass];
                        __m128 thr = SET(info->f00);
                        __m128 ok = _mm_and_ps(_mm_and_ps(_mm_cmplt_ps(aw, DAT_141a10060), _mm_cmplt_ps(al, DAT_141a10060)),
                                               _mm_cmpeq_ps(p[1], p[1]));
                        __m128 e = _mm_add_ps(_mm_mul_ps(aw, SET(dz[2])), _mm_mul_ps(SET(dz[1]), al));
                        if ((_mm_movemask_ps(_mm_and_ps(ok, _mm_cmpeq_ps(p[2], p[2]))) & 7) != 7) {
                            p[1] = hkTransformIdentity;
                            p[2] = hkTransformIdentity;
                        }
                        if ((_mm_movemask_ps(_mm_cmple_ps(e, thr)) & 7) == 7) {
                            if ((_mm_movemask_ps(_mm_cmple_ps(e, SET(dz[4]))) & 7) == 7) {
                                p[2] = _mm_setzero_ps();
                                p[1] = _mm_setzero_ps();
                            } else {
                                p[2] = _mm_mul_ps(p[2], SET(dz[3]));
                                p[1] = _mm_mul_ps(SET(dz[3]), p[1]);
                            }
                        }
                        __m128 dl = _mm_sub_ps(p[1], p[4]);
                        __m128 g = _mm_mul_ps(grav, SET(((AccHeader*)p)->gravityFactor));
                        __m128 dw = _mm_sub_ps(p[2], p[5]);
                        p[4] = _mm_add_ps(p[4], _mm_mul_ps(info->v30, dl));
                        __m128 nw = _mm_add_ps(_mm_mul_ps(info->v30, dw), p[5]);
                        p[5] = nw;
                        if (last) {
                            p[4] = _mm_mul_ps(damp, p[4]);
                            p[5] = _mm_mul_ps(damp, p[5]);
                        } else {
                            dl = _mm_add_ps(_mm_add_ps(dl, p[4]), g);
                            dw = _mm_add_ps(nw, dw);
                        }
                        p[1] = dl;
                        p[2] = dw;
                        p += 8;
                        if (*(uint8_t*)p != 0)
                            break;
                        if ((uintptr_t)p >= (uintptr_t)-1)
                            goto integ_done;
                    }
                } else if (ty == 1 || ty == 2) {
                    if (ty == 2) {
                        __m128 al = _mm_and_ps(p[1], kMask_AllA_copy2);
                        __m128 aw = _mm_and_ps(p[2], kMask_AllA_copy2);
                        const float* dz = info->deact[((AccHeader*)p)->deactClass];
                        __m128 thr = SET(info->f00);
                        int m = _mm_movemask_ps(_mm_and_ps(
                                    _mm_cmpeq_ps(p[2], p[2]),
                                    _mm_and_ps(_mm_cmpeq_ps(p[1], p[1]),
                                               _mm_and_ps(_mm_cmplt_ps(aw, DAT_141a10060), _mm_cmplt_ps(al, DAT_141a10060))))) &
                                7;
                        __m128 e = _mm_add_ps(_mm_mul_ps(aw, SET(dz[2])), _mm_mul_ps(SET(dz[1]), al));
                        if (m != 7) {
                            p[1] = hkTransformIdentity;
                            p[2] = hkTransformIdentity;
                        }
                        if ((_mm_movemask_ps(_mm_cmple_ps(e, thr)) & 7) == 7) {
                            if ((_mm_movemask_ps(_mm_cmple_ps(e, SET(dz[4]))) & 7) == 7) {
                                p[2] = _mm_setzero_ps();
                                p[1] = _mm_setzero_ps();
                            } else {
                                p[2] = _mm_mul_ps(p[2], SET(dz[3]));
                                p[1] = _mm_mul_ps(SET(dz[3]), p[1]);
                            }
                        }
                    }
                    __m128 g = _mm_mul_ps(kVec4_Zero_copy2, SET(((AccHeader*)p)->gravityFactor));
                    __m128 dl = _mm_sub_ps(p[1], p[4]);
                    __m128 dw = _mm_sub_ps(p[2], p[5]);
                    p[4] = _mm_add_ps(p[4], _mm_mul_ps(info->v30, dl));
                    __m128 nw = _mm_add_ps(p[5], _mm_mul_ps(info->v30, dw));
                    p[5] = nw;
                    if (last) {
                        p[4] = _mm_mul_ps(p[4], damp);
                        p[5] = _mm_mul_ps(damp, p[5]);
                        p[1] = dl;
                        p[2] = dw;
                    } else {
                        p[1] = _mm_add_ps(_mm_add_ps(dl, p[4]), g);
                        p[2] = _mm_add_ps(nw, dw);
                    }
                    p += 8;
                } else if (ty == 3) {
                    break;
                }
                // types > 3: retail re-dispatches without advancing
                if ((uintptr_t)p >= (uintptr_t)-1)
                    break;
            }
        }
    integ_done:;
    }
    return 1;
}
