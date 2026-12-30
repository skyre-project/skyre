#include "array_element.h"
// name: hkpConstraintAtoms_BuildJacobian  // src: GUESS (confidence: medium) (goes through a constraint's atoms by type and writes the solver schemas for each; the constraint kinds' buildJacobian functions and the Jacobian job call it)
// sub_140c1f070 -- Havok constraint-atom interpreter: walks a constraint's atom stream (u16 type tag first)
// and writes the solver jacobian schemas for it into *out. Recursive for the wrapper atoms (0x1a..0x1f).
// Reconstructed from the retail binary (SkyrimSE.exe 1.7.104.0); functional equivalence, not byte-exact.
//
// Frame layout notes (retail, rbp-relative): ctx copy at -0x70 (0xA0 bytes), local base B rows at +0x80..+0xb0,
// local base A rows at +0xc0..+0xf0 (one contiguous 8 x __m128 block, B first). Index table 0x141a10170.
// Float compares follow retail's NaN branches (comiss/jbe/jae/jc forms, and ucomiss + lone jz/jnz where NaN
// counts as equal: EqU/NeO) -- 23 compare sites in 0x0a/0x0b/0x10/0x11/0x12/0x13/0x14/0x15/0x16/0x1a, checked by
// a differential run against retail.
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include <math.h>

namespace {
// Struct_140c1f070_p_b: the fields this code uses; src: SHAPE (83 accesses, class not known)
struct Struct_140c1f070_p_b {
    unsigned char _pad_0[0x2];
    unsigned char isEnabled;                // 02  src: GUESS (low)
    unsigned char axisIndex;                // 03  src: GUESS (low)
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    short unk06;                        // 06
    unsigned char _pad_8[0x1];
    signed char unk09;                  // 09
    signed char unk0A;                  // 0A
    signed char unk0B;                  // 0B
    unsigned char unk0C;                // 0C
    signed char unk0D;                  // 0D
    signed char unk0E;                  // 0E
    signed char unk0F;                  // 0F
    unsigned short localRotation;               // 10  src: GUESS (low)
    unsigned short unk12;               // 12
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x10];          // 20
    float unk30;                        // 30
    float unk34;                        // 34
    unsigned char _pad_38[0x8];
    unsigned char motors[0x8];  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140c1f070_child_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1f070_child_h {
    unsigned char _pad_0[0x30];
    unsigned char contactPoints[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c1f070_w_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c1f070_w_b {
    unsigned char _pad_0[0x4];
    unsigned short contactCount;               // 04  src: GUESS (medium)
    unsigned short contactCapacity;               // 06  src: GUESS (low)
    unsigned char _pad_8[0x2];
    unsigned char propertyStride;  // 0A  src: GUESS (medium)
    unsigned char _pad_B[0x5];
    unsigned char unk10[0x8];  // +10
    void* childAtom;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x2C];
    unsigned char unk4C[0x8];  // 4C
};
}

namespace {
// Struct_140c1f070_child_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1f070_child_el {
    unsigned char contactPoint[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c1f070_p_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1f070_p_h {
    unsigned char _pad_0[0x40];
    unsigned char motors[0x8];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140c1f070_a0: the fields this code uses; src: SHAPE (88 accesses, class not known)
struct Struct_140c1f070_a0 {
    unsigned char _pad_0[0x2];
    unsigned char isEnabled;                // 02  src: GUESS (low)
    unsigned char axisIndex;                // 03  src: GUESS (low)
    unsigned char minLimit;                // 04  src: GUESS (low)
    unsigned char unk05;                // 05
    short unk06;                        // 06
    unsigned char _pad_8[0x1];
    signed char unk09;                  // 09
    unsigned char unk0A;                // 0A
    signed char unk0B;                  // 0B
    unsigned char unk0C;                // 0C
    signed char unk0D;                  // 0D
    signed char unk0E;                  // 0E
    signed char unk0F;                  // 0F
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned char _pad_14[0x4];
    void* childAtom;                        // 18  src: GUESS (low)
    unsigned char unk20[0x10];          // 20
    float unk30;                        // 30
    float unk34;                        // 34
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x8];  // 40
};
}

namespace {
// Struct_140c1f070_rt_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1f070_rt_b {
    unsigned char _pad_0[0x4];
    float previousAngle;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140c1f070_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1f070_h {
    unsigned char _pad_0[0x4];
    unsigned short bodyOffsetA;               // 04  src: GUESS (low)
    unsigned short bodyOffsetB;               // 06  src: GUESS (low)
    void* runtime;                        // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140c1f070_h) == 0x18, "Struct_140c1f070_h layout");
}

namespace {
// Struct_140c1f070_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1f070_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* childAtom;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c1f070_p) == 0x20, "Struct_140c1f070_p layout");
}

namespace {
// Struct_140c1f070_rt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1f070_rt {
    unsigned char _pad_0[0x4];
    float previousAngle;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c1f070_rt) == 0x8, "Struct_140c1f070_rt layout");
}

namespace {
// Struct_140c1f070_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1f070_w {
    unsigned char _pad_0[0x18];
    void* childAtom;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c1f070_w) == 0x20, "Struct_140c1f070_w layout");
}

extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90: atan2-style (xmm0, xmm1) -> xmm0
extern "C" void hkMatrix3f_setMulMat3Mat3(__m128* out3, const __m128* rotation, const __m128* rows3);  // 140aabb20
extern "C" void hkVector4_setRotatedDir(__m128* out, const __m128* transform, const __m128* v);  // 140aa7180
extern "C" void hkMatrix3_TransformVector(__m128* out, const __m128* rows3, const __m128* v);  // 140aa7140
extern "C" void hkMatrix3_setCrossSkewSymmetric(__m128* out3, const __m128* v);  // 140aaab20
extern "C" void hkMatrix3_setMulInverse(__m128* out3, const __m128* matrixA, const __m128* b3);  // 140aaaeb0
extern "C" void hkMatrix3_mul_ab1e0(__m128* rows3, const __m128* scale);  // 140aab1e0
extern "C" void hkBallSocketConstraintBuildJacobian(void* atom, void* ctx, __m128* baseA, __m128* baseB, __m128* a5, __m128* a6,
                                                    void* a7, __m128* a8, uint8_t** out);
extern "C" void buildLinearJacobian_23430(void* in, void* ctx, uint8_t** out);  // 140c23430
extern "C" void buildLinearJacobian_235f0(void* in, void* ctx, uint8_t** out, float distance);  // 140c235f0
extern "C" void sub_140c238a0(void* in, void* ctx, uint8_t** out);
extern "C" void hk1dAngularBilateralConstraintBuildJacobian(void* in, void* ctx, uint8_t** out);  // 140c23a40
extern "C" void hkBilateralConstraintBuildJacobian(void* in, void* ctx, uint8_t** out);  // 140c23b50
extern "C" void sub_140c23d10(void* in, void* ctx, uint8_t** out);
extern "C" void hk1dLinearFrictionBuildJacobian(void* in, void* ctx, uint8_t** out);  // 140c23e50
extern "C" void sub_140c24300(__m128* a, __m128* b, uint8_t** out);
extern "C" void CommandBuffer_EmitVec4IntEntry(__m128* a, int b, uint8_t** out);  // 140c24340
extern "C" void sub_140c24370(__m128* a, __m128* b, uint8_t** out);
extern "C" void hkSimpleContactConstraintDataBuildJacobian(void* atom, void* ctx, char withBodies, uint8_t** out);  // 140c243c0
extern "C" void sub_140c251b0(void* self);
extern "C" void hkpConstraintMotor_calcMotorData(void* motor, void* in, float* out);  // 140c25bc0
extern "C" void sub_140c25d90(__m128* axis, __m128* pivot, void* ctx, uint8_t* schema, void* outInfo);
extern "C" void hk1dLinearVelocityMotorCommitJacobian(float* motorOut, void* ctx, uint8_t* schema, uint8_t** out);  // 140c25ec0

namespace {

// Body (velocity accumulator) as the atoms read it: 0x80 bytes.
struct alignas(16) Body {
    uint8_t b0;
    uint8_t b1;
    uint16_t w2;
    uint32_t d4;
    float f8;
    uint32_t dC;
    __m128 v10;
    __m128 v20;
    __m128 v30;  // inverse masses (w = linear)
    __m128 rot[3];  // +0x40..+0x60
    __m128 v70;  // centre of mass
};
static_assert(offsetof(Body, d4) == 0x4, "Body");
static_assert(offsetof(Body, f8) == 0x8, "Body");
static_assert(offsetof(Body, v10) == 0x10, "Body");
static_assert(offsetof(Body, v30) == 0x30, "Body");
static_assert(offsetof(Body, rot) == 0x40, "Body");
static_assert(offsetof(Body, v70) == 0x70, "Body");
static_assert(sizeof(Body) == 0x80, "Body");

// The 0xA0-byte build context passed by pointer (a3) and copied for nested atom lists.
struct alignas(16) Ctx {
    float f00;
    float f04;
    float f08;
    float f0c;
    uint8_t pad10[0x10];
    float f20;
    float f24;
    uint8_t pad28[8];
    Body* bodyA;
    Body* bodyB;
    __m128* trA;  // transform A (4 rows)
    __m128* trB;
    float f50;
    float f54;
    uint64_t q58;
    uint8_t pad60[0x10];
    uint64_t q70;
    uint8_t* rt;  // runtime data cursor
    uint64_t q80;
    uint32_t d88;
    uint32_t d8c;
    uint64_t q90;
    uint64_t q98;
};
static_assert(offsetof(Ctx, f0c) == 0x0c, "Ctx");
static_assert(offsetof(Ctx, f20) == 0x20, "Ctx");
static_assert(offsetof(Ctx, f24) == 0x24, "Ctx");
static_assert(offsetof(Ctx, bodyA) == 0x30, "Ctx");
static_assert(offsetof(Ctx, bodyB) == 0x38, "Ctx");
static_assert(offsetof(Ctx, trA) == 0x40, "Ctx");
static_assert(offsetof(Ctx, trB) == 0x48, "Ctx");
static_assert(offsetof(Ctx, f50) == 0x50, "Ctx");
static_assert(offsetof(Ctx, f54) == 0x54, "Ctx");
static_assert(offsetof(Ctx, q70) == 0x70, "Ctx");
static_assert(offsetof(Ctx, rt) == 0x78, "Ctx");
static_assert(offsetof(Ctx, d88) == 0x88, "Ctx");
static_assert(offsetof(Ctx, d8c) == 0x8c, "Ctx");
static_assert(offsetof(Ctx, q90) == 0x90, "Ctx");
static_assert(sizeof(Ctx) == 0xA0, "Ctx");

// Input blocks of the per-atom helpers (layouts from the stores retail makes before each call).
struct alignas(16) In3 {
    __m128 v[3];
};
struct alignas(16) In3ff {  // sub_140c238a0 / sub_140c23b50
    __m128 v[3];
    float f30;
    float f34;
    uint64_t pad38;
};
static_assert(offsetof(In3ff, f30) == 0x30, "In3ff");
static_assert(sizeof(In3ff) == 0x40, "In3ff");
struct alignas(16) InCone {  // sub_140c23e50
    __m128 v[2];
    float f20;
    uint32_t pad24;
    uint8_t* rt;
};
static_assert(offsetof(InCone, f20) == 0x20, "InCone");
static_assert(offsetof(InCone, rt) == 0x28, "InCone");
static_assert(sizeof(InCone) == 0x30, "InCone");
struct InAng {  // sub_140c23d10
    __m128* axis;
    uint8_t* rt;
    float f10;
    int32_t n14;
};
static_assert(offsetof(InAng, f10) == 0x10, "InAng");
static_assert(offsetof(InAng, n14) == 0x14, "InAng");
static_assert(sizeof(InAng) == 0x18, "InAng");
struct MotorIn {  // sub_140c25bc0 input
    float f0;
    uint32_t pad4;
    Ctx* ctx;
    uint64_t rtVal;
    float f18;
    float f1c;
};
static_assert(offsetof(MotorIn, ctx) == 0x8, "MotorIn");
static_assert(offsetof(MotorIn, rtVal) == 0x10, "MotorIn");
static_assert(offsetof(MotorIn, f18) == 0x18, "MotorIn");
static_assert(offsetof(MotorIn, f1c) == 0x1c, "MotorIn");
static_assert(sizeof(MotorIn) == 0x20, "MotorIn");

// Bytes of 0x141a10170..0x141a1019f: axis byte offsets {0,16,32,...}, then floats 1,-1,0,pi/2,0,1e-16,1.19e-8,0.
alignas(16) static const uint32_t kTbl170[12] = {
    0x00201000u,
    0x10002010u,
    0x00000020u,
    0x00000000u,
    0x3f800000u,
    0xbf800000u,
    0x00000000u,
    0x3fc90fdbu,
    0x00000000u,
    0x24e69595u,
    0x324ccccdu,
    0x00000000u,
};

const float kEps = 1.1920929e-07f;  // 0x141829400
const float kTiny = 1.00000002e-16f;  // 0x141a10194
const float kEps8 = 1.19209291e-08f;  // 0x141a10198
const float kPi = 3.14159274f;  // 0x141b5be64
const float kTwoPi = 6.28318548f;  // 0x1417ed6a0
const float kNegTwoPi = -6.28318548f;  // 0x141814590
const float kNegPi = -3.14159274f;  // 0x1417ed6b0

__forceinline uint8_t U8(const uint8_t* p, int o) { return *(const uint8_t*)(p + o); }
__forceinline int8_t I8(const uint8_t* p, int o) { return *(const int8_t*)(p + o); }
__forceinline uint16_t U16(const uint8_t* p, int o) { return *(const uint16_t*)(p + o); }
__forceinline int16_t I16(const uint8_t* p, int o) { return *(const int16_t*)(p + o); }
__forceinline float F32(const uint8_t* p, int o) { return *(const float*)(p + o); }
__forceinline uint64_t Q64(const uint8_t* p, int o) { return *(const uint64_t*)(p + o); }
__forceinline __m128 V(const uint8_t* p, int o) { return *(const __m128*)(p + o); }

__forceinline uint8_t Tb(int i) { return ((const uint8_t*)kTbl170)[i]; }
__forceinline __m128 AtOff(const __m128* base, unsigned off) { return *(const __m128*)((const char*)base + off); }

__forceinline __m128 Splat(__m128 v) { return _mm_shuffle_ps(v, v, 0); }
__forceinline __m128 SplatF(float f) { return _mm_set1_ps(f); }

// (v.y + v.x) + v.z, as retail's shufps/addss chain.
__forceinline float Hsum3(__m128 v) {
    __m128 t = _mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v);
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(v, v, 0xAA), t));
}

// (y*r1 + x*r0) + z*r2
__forceinline __m128 Rot3(__m128 v, __m128 r0, __m128 r1, __m128 r2) {
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), r1), _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), r0)),
                      _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), r2));
}
__forceinline __m128 RotBody(__m128 v, const Body* b) { return Rot3(v, b->rot[0], b->rot[1], b->rot[2]); }

// a x b = yzx(a)*zxy(b) - zxy(a)*yzx(b)
__forceinline __m128 Cr(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}

// ucomiss a,b + jz/jnz only: NaN compares equal (retail never checks PF here)
__forceinline bool EqU(float a, float b) { return !(a < b || a > b); }
__forceinline bool NeO(float a, float b) { return a < b || a > b; }

__forceinline float SqrtS(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set1_ps(x))); }

// rsqrtss + one Newton step, zero for a zero input: (0.5*r) * (3 - (x*r)*r)
__forceinline float RsqrtNR(float x) {
    __m128 v = _mm_set1_ps(x);
    __m128 r = _mm_rsqrt_ss(v);
    __m128 h = _mm_mul_ss(_mm_set_ss(0.5f), r);
    __m128 t = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(v, r), r));
    __m128 res = _mm_mul_ss(h, t);
    res = _mm_andnot_ps(_mm_cmpeq_ss(v, _mm_setzero_ps()), res);
    return _mm_cvtss_f32(res);
}

// lanes 0..2 of s plus lane 3 of m, summed as ((s0+s2)+(s1+m3))
__forceinline float SumWithW(__m128 s, __m128 m) {
    __m128 t = _mm_shuffle_ps(s, _mm_unpackhi_ps(s, m), 0xC4);
    __m128 u = _mm_add_ps(_mm_shuffle_ps(t, t, 0x4E), t);
    return _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(u, u, 0xB1), u));
}

// schema header: the first float is nudged by eps, then its low byte becomes the type
__forceinline void Stamp(uint8_t* s, uint8_t type) {
    *(float*)s = *(float*)s + kEps;
    *s = type;
}

// 0x10-byte "nop" schema (type 3)
__forceinline void EmitNop(uint8_t** out, uint8_t n) {
    uint8_t* s = *out;
    Stamp(s, 3);
    s[4] = n;
    *out = s + 0x10;
}

__forceinline void Advance(Ctx& c, uint64_t n) {
    c.rt += n;
    c.q90 += n;
}

// 1d angular jacobian (type 0xd): axis in A space, bias angle and impulse scale (shared tail of 0xe/0xf/0x10)
__forceinline void EmitAngular1d(Ctx& c, uint8_t** out, __m128 axis, float f70, float f74, float angle, float scale) {
    const Body* bA = c.bodyA;
    const Body* bB = c.bodyB;
    __m128* s = (__m128*)*out;
    __m128 neg = _mm_xor_ps(axis, _mm_set1_ps(-0.0f));
    s[0] = RotBody(axis, bA);
    __m128 j1 = RotBody(neg, bB);
    s[1] = j1;
    __m128 m = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(j1, j1), bB->v30), _mm_mul_ps(_mm_mul_ps(s[0], s[0]), bA->v30));
    float* f = (float*)s;
    f[3] = scale / (Hsum3(m) + kEps);
    float nt = -c.f08;
    f[7] = nt * angle;
    *out = (uint8_t*)s + 0x30;
    f[8] = (f70 * nt) * scale;
    f[9] = (f74 * nt) * scale;
    f[10] = scale;
    Stamp((uint8_t*)s, 0xd);
}

// 1d angular motor/limit jacobian (type 0xf) used by 0x12/0x13
__forceinline void EmitAngularMotor(Ctx& c, uint8_t** out, __m128 axis, void* motor, uint64_t rtVal, float a, float b) {
    const Body* bA = c.bodyA;
    const Body* bB = c.bodyB;
    uint8_t* s = *out;
    __m128* sv = (__m128*)s;
    __m128 neg = _mm_xor_ps(axis, _mm_set1_ps(-0.0f));
    sv[0] = RotBody(axis, bA);
    __m128 j1 = RotBody(neg, bB);
    sv[1] = j1;
    __m128 m = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(sv[0], sv[0]), bA->v30), _mm_mul_ps(_mm_mul_ps(j1, j1), bB->v30));
    float inv = 1.0f / (Hsum3(m) + kEps);
    ((float*)s)[3] = inv;
    MotorIn mi;
    mi.f0 = inv;
    mi.ctx = &c;
    mi.rtVal = rtVal;
    mi.f18 = a;
    mi.f1c = b;
    float mo[8];
    hkpConstraintMotor_calcMotorData(motor, &mi, mo);
    ((float*)s)[7] = c.f08 * mo[0];
    uint8_t* o = *out;
    Stamp(o, 0xf);
    float* of = (float*)o;
    of[8] = c.f04 * mo[2];
    of[9] = c.f04 * mo[3];
    of[10] = mo[1];
    of[11] = mo[4];
    of[12] = mo[5];
    *out = o + 0x40;
}

}  // namespace

extern "C" void sub_140c1f070(uint8_t* atoms, int size, const void* ctxIn, uint8_t** out) {
    uint8_t* const end = atoms + size;
    uint8_t* p = atoms;

    Ctx ctx;
    memcpy(&ctx, ctxIn, sizeof(ctx));

    // base[0..3] = B (rotation rows + pivot), base[4..7] = A
    __m128 base[8];
    __m128* const B = base;
    __m128* const A = base + 4;
    A[0] = ctx.trA[0];
    A[1] = ctx.trA[1];
    A[2] = ctx.trA[2];
    A[3] = ctx.trA[3];
    B[0] = ctx.trB[0];
    B[1] = ctx.trB[1];
    B[2] = ctx.trB[2];
    B[3] = ctx.trB[3];

    __m128 v3c0 = _mm_set1_ps(3.40282002e+38f);  // 0x1419ba820
    __m128 v380 = _mm_setzero_ps();  // 0x1419ba670
    __m128 v3b0 = _mm_setzero_ps();
    __m128 v100 = _mm_setzero_ps();  // scratch slot passed to sub_140c22d10
    Body localBody;  // atom 0x1d's body copy (retail rbp+0x2a0)

    {
        Struct_140c1f070_h* h = (Struct_140c1f070_h*)*out;
        *(float*)h = *(float*)h + kEps;
        *(uint16_t*)h = 0x801;
        h->bodyOffsetA = ctx.d88;
        h->bodyOffsetB = ctx.d8c;
        h->runtime = ctx.rt;
        h->unk10 = ctx.q70;
        *out = (uint8_t*)h + 0x20;
    }

    while (p < end) {
        unsigned op = U16(p, 0);
    redispatch:
        switch (op) {
        case 0x00:
            p = (uint8_t*)(((unsigned long long)&((Struct_140c1f070_p_b*)p)->unk0F) & ~(uintptr_t)0xF);
            op = U16(p, 0);
            if (op <= 0x1f)
                goto redispatch;
            break;

        case 0x01: {  // callback / modifier
            *out -= 0x20;
            typedef void (*AtomCb)(uint64_t, Ctx*, uint8_t**);
            (*(AtomCb*)&((Struct_140c1f070_p*)p)->unk08)(Q64(p, 0x10), &ctx, out);
            p += 0x18;
            Advance(ctx, 0xc3500);
            break;
        }

        case 0x02: {  // set local transforms
            const __m128* tA = ctx.trA;
            __m128 r0 = tA[0], r1 = tA[1], r2 = tA[2];
            for (int i = 3; i >= 0; --i)
                A[i] = Rot3(V(p, 0x10 + 0x10 * i), r0, r1, r2);
            A[3] = _mm_add_ps(A[3], ctx.trA[3]);
            const __m128* tB = ctx.trB;
            r0 = tB[0];
            r1 = tB[1];
            r2 = tB[2];
            for (int i = 3; i >= 0; --i)
                B[i] = Rot3(V(p, 0x50 + 0x10 * i), r0, r1, r2);
            p += 0x90;
            B[3] = _mm_add_ps(B[3], ctx.trB[3]);
            break;
        }

        case 0x03: {  // set local translations
            const __m128* tA = ctx.trA;
            __m128 v = V(p, 0x10);
            A[3] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), tA[1]), _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), tA[0])),
                              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), tA[2]), tA[3]));
            const __m128* tB = ctx.trB;
            v = V(p, 0x20);
            B[3] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), tB[1]), _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), tB[0])),
                              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), tB[2]), tB[3]));
            p += 0x30;
            break;
        }

        case 0x04: {  // set local rotations (retail rotates 4 rows each, the 4th from the next 16 bytes)
            const __m128* tA = ctx.trA;
            __m128 r0 = tA[0], r1 = tA[1], r2 = tA[2];
            for (int i = 3; i >= 0; --i)
                A[i] = Rot3(V(p, 0x10 + 0x10 * i), r0, r1, r2);
            const __m128* tB = ctx.trB;
            r0 = tB[0];
            r1 = tB[1];
            r2 = tB[2];
            for (int i = 3; i >= 0; --i)
                B[i] = Rot3(V(p, 0x40 + 0x10 * i), r0, r1, r2);
            p += 0x70;
            break;
        }

        case 0x05:  // ball socket
            hkBallSocketConstraintBuildJacobian(p, &ctx, A, B, &v380, &v3b0, &v100, &v3c0, out);
            p += 0x10;
            Advance(ctx, 0x18);
            break;

        case 0x06: {  // stiff spring
            In3 in;
            in.v[1] = B[3];
            in.v[0] = A[3];
            __m128 d = _mm_sub_ps(A[3], B[3]);
            float len = SqrtS(Hsum3(_mm_mul_ps(d, d)));
            if (len > kEps) {
                in.v[2] = _mm_mul_ps(SplatF(1.0f / len), d);
            } else {
                in.v[2] = _mm_setzero_ps();  // 0x14325a850
                len = 0.0f;
            }
            buildLinearJacobian_235f0(&in, &ctx, out, F32(p, 4) - len);
            p += 8;
            Advance(ctx, 8);
            break;
        }

        case 0x07: {
            In3 in;
            in.v[0] = A[3];
            in.v[1] = B[3];
            in.v[2] = B[U8(p, 2)];
            buildLinearJacobian_23430(&in, &ctx, out);
            p += 4;
            Advance(ctx, 8);
            break;
        }

        case 0x08: {
            In3ff in;
            in.v[0] = A[3];
            in.v[1] = B[3];
            in.v[2] = B[U8(p, 2)];
            in.f30 = F32(p, 4);
            in.f34 = F32(p, 8);
            sub_140c238a0(&in, &ctx, out);
            p += 0xc;
            Advance(ctx, 8);
            break;
        }

        case 0x09: {
            In3ff in;
            in.v[0] = A[3];
            in.v[1] = B[3];
            in.f30 = F32(p, 4);
            in.f34 = F32(p, 8);
            in.v[2] = B[U8(p, 2)];
            hkBilateralConstraintBuildJacobian(&in, &ctx, out);
            p += 0xc;
            Advance(ctx, 8);
            break;
        }

        case 0x0a: {  // linear limit / cone
            if (U8(p, 2) && !(0.0f >= F32(p, 4))) {
                InCone in;
                in.v[0] = A[3];
                in.v[1] = B[U8(p, 3)];
                in.f20 = F32(p, 4);
                in.rt = ctx.rt;
                hk1dLinearFrictionBuildJacobian(&in, &ctx, out);
            } else {
                EmitNop(out, 1);
            }
            p += 8;
            Advance(ctx, 8);
            break;
        }

        case 0x0b: {  // linear motor
            uint8_t* flag = ctx.rt + I16(p, 4);
            float* prev = (float*)(ctx.rt + I16(p, 6));
            if (!U8(p, 2) || !Q64(p, 0x10)) {
                EmitNop(out, 1);
                p += 0x18;
                Advance(ctx, 8);
                break;
            }
            void* motor = (void*)Q64(p, 0x10);
            if (!*flag)
                *(uint32_t*)prev = ((Struct_140c1f070_p*)p)->unk08;
            uint8_t* schema = *out;
            alignas(16) MotorIn mi;
            mi.rtVal = 0;
            sub_140c25d90(&B[U8(p, 3)], &A[3], &ctx, schema, &mi);
            mi.ctx = &ctx;
            mi.rtVal = *(const uint64_t*)ctx.rt;
            mi.f18 = F32(p, 8) - *prev;
            __m128 d = _mm_mul_ps(_mm_sub_ps(A[3], B[3]), B[U8(p, 3)]);
            mi.f1c = *prev - Hsum3(d);
            alignas(16) float mo[8];
            hkpConstraintMotor_calcMotorData(motor, &mi, mo);
            hk1dLinearVelocityMotorCommitJacobian(mo, &ctx, schema, out);
            float tgt = *(const float*)&((Struct_140c1f070_p*)p)->unk08;
            if (NeO(tgt, *prev) || !*flag) {
                *prev = tgt;
                *flag = 1;
            }
            p += 0x18;
            Advance(ctx, 8);
            break;
        }

        case 0x0c: {  // 2d angular
            unsigned i = U8(p, 2);
            unsigned o1 = Tb(1 + i);  // 0x141a10171
            unsigned o2 = Tb(2 + i);  // 0x141a10172
            In3 in;
            in.v[0] = A[i];
            in.v[2] = AtOff(B, o1);
            in.v[1] = AtOff(B, o2);
            hk1dAngularBilateralConstraintBuildJacobian(&in, &ctx, out);
            in.v[1] = _mm_xor_ps(_mm_set1_ps(-0.0f), AtOff(B, o1));
            in.v[2] = AtOff(B, o2);
            hk1dAngularBilateralConstraintBuildJacobian(&in, &ctx, out);
            p += 4;
            Advance(ctx, 0x10);
            break;
        }

        case 0x0d: {  // angular constraint over N axes
            const uint8_t* pn = p + 3;
            if (*pn == 2) {
                unsigned i = (unsigned)(uint8_t)((int)(U8(p, 2) + 2) % 3);
                unsigned o1 = Tb(1 + i);
                unsigned o2 = Tb(2 + i);
                In3 in;
                in.v[0] = A[i];
                in.v[2] = AtOff(B, o1);
                in.v[1] = AtOff(B, o2);
                hk1dAngularBilateralConstraintBuildJacobian(&in, &ctx, out);
                in.v[1] = _mm_xor_ps(AtOff(B, o1), _mm_set1_ps(-0.0f));
                in.v[2] = AtOff(B, o2);
                hk1dAngularBilateralConstraintBuildJacobian(&in, &ctx, out);
            } else {
                int first = U8(p, 2);
                if (first < first + (int)*pn) {
                    int k = first;
                    do {
                        In3 in;
                        in.v[1] = AtOff(A, Tb(k));
                        in.v[0] = AtOff(A, Tb(k + 1));
                        in.v[2] = AtOff(B, Tb(k + 2));
                        hk1dAngularBilateralConstraintBuildJacobian(&in, &ctx, out);
                        ++k;
                    } while (k < (int)*pn + (int)U8(p, 2));
                }
            }
            p += 4;
            Advance(ctx, 8ull * *pn);
            break;
        }

        case 0x0e: {  // angular limit
            int fail;
            __m128 axis = _mm_setzero_ps();
            float f70 = 0.0f, f74 = 0.0f, angle = 0.0f, scale = 0.0f;
            if (U8(p, 2)) {
                unsigned i = U8(p, 3);
                scale = ctx.f50 * F32(p, 0xc);
                __m128 bn = AtOff(B, Tb(2 + i));
                __m128 an = AtOff(A, Tb(1 + i));
                __m128 bb = B[(int)i];
                axis = A[(int)i];
                f70 = *(const float*)&((Struct_140c1f070_a0*)p)->minLimit;
                f74 = *(const float*)&((Struct_140c1f070_p*)p)->unk08;
                float y = Hsum3(_mm_mul_ps(bn, an));
                float x = Hsum3(_mm_mul_ps(Cr(bn, bb), an));
                angle = hkMath_Atan2Approximation(y, x);
                float ref = *(const float*)&((Struct_140c1f070_rt*)ctx.rt)->previousAngle * -1.0f;
                if (ref - angle > kPi) {
                    do
                        angle = angle + kTwoPi;
                    while (ref - angle > kPi);
                }
                if (angle - ref > kPi) {
                    do
                        angle = angle + kNegTwoPi;
                    while (angle - ref > kPi);
                }
                fail = 0;
            } else {
                fail = 1;
            }
            ctx.q90 += 8;
            p += 0x10;
            ctx.rt += 8;
            if (fail)
                EmitNop(out, 1);
            else
                EmitAngular1d(ctx, out, axis, f70, f74, angle, scale);
            break;
        }

        case 0x0f: {  // twist limit
            unsigned i3 = U8(p, 3);
            unsigned i4 = U8(p, 4);
            float f70 = *(const float*)&((Struct_140c1f070_p*)p)->unk08;
            float f74 = F32(p, 0xc);
            __m128 bb = B[i3];
            __m128 sum = _mm_add_ps(A[i3], bb);
            float len = SqrtS(Hsum3(_mm_mul_ps(sum, sum)));
            float half;
            __m128 axis;
            if (len > kTiny) {
                half = len * 0.5f;
                axis = _mm_mul_ps(sum, SplatF(1.0f / len));
            } else {
                half = 0.0f;
                axis = bb;
            }
            __m128 c1 = Cr(axis, B[i4]);
            __m128 c2 = Cr(c1, axis);
            __m128 a4 = A[i4];
            float angle = hkMath_Atan2Approximation(Hsum3(_mm_mul_ps(c1, a4)), Hsum3(_mm_mul_ps(c2, a4)));
            float scale = ctx.f50 * F32(p, 0x10);
            p += 0x14;
            ctx.rt += 8;
            ctx.q90 += 8;
            scale = (scale * half) * half;
            EmitAngular1d(ctx, out, axis, f70, f74, angle, scale);
            break;
        }

        case 0x10: {  // cone limit
            __m128 a = A[U8(p, 3)];
            __m128 b = B[U8(p, 4)];
            __m128 cr = Cr(a, b);
            float lsq = Hsum3(_mm_mul_ps(cr, cr));
            int fail;
            __m128 axis = _mm_setzero_ps();
            float f70 = 0.0f, f74 = 0.0f, angle = 0.0f, scale = 0.0f;
            if (lsq >= kEps) {
                unsigned sel = U8(p, 5);
                float len = SqrtS(lsq);
                float ang = hkMath_Atan2Approximation(len, Hsum3(_mm_mul_ps(a, b)));
                const float* ft = (const float*)kTbl170;
                angle = ang * ft[4 + (int)sel] + ft[6 + sel];  // 0x141a10180[sel], 0x141a10188[sel]
                scale = ctx.f50 * F32(p, 0x10);
                axis = _mm_mul_ps(_mm_mul_ps(SplatF(1.0f / len), cr), SplatF(ft[5 - (int)U8(p, 5)]));  // 0x141a10184[-sel]
                f70 = F32(p, 8);
                f74 = F32(p, 0xc);
                uint8_t mo = U8(p, 6);
                if (mo > 1) {
                    float* mem = (float*)(ctx.rt + mo);
                    float m = *mem;
                    float d = angle - m;
                    float nt = -*(const float*)&((Struct_140c1f070_rt*)ctx.rt)->previousAngle;
                    float h = m * 0.0500000007f;
                    float e = nt - d;
                    float t = ctx.f0c * 0.5f;
                    if (!(h > t))
                        h = t;
                    float lo = m - h;
                    float hi = d + h;
                    if (-e > (h * 2.0f + t) * 0.5f && NeO(nt, 0.0f)) {
                        lo = lo - e;
                        hi = hi + e;
                    }
                    if (!(lo > kEps))
                        lo = kEps;
                    *mem = lo;
                    angle = hi;
                }
                fail = 0;
            } else {
                fail = 1;
            }
            ctx.q90 += 8;
            p += 0x14;
            ctx.rt += 8;
            if (fail)
                EmitNop(out, 1);
            else
                EmitAngular1d(ctx, out, axis, f70, f74, angle, scale);
            break;
        }

        case 0x11: {  // angular friction
            const uint8_t* pn = p + 4;
            if (!U8(p, 2) || EqU(F32(p, 8), 0.0f)) {
                uint8_t* s = *out;
                Stamp(s, 3);
                s[4] = *pn;
                *out = s + 0x10;
            } else {
                InAng in;
                in.axis = &A[U8(p, 3)];
                in.f10 = F32(p, 8);
                in.rt = ctx.rt;
                in.n14 = *pn;
                sub_140c23d10(&in, &ctx, out);
            }
            p += 0xc;
            Advance(ctx, 8ull * *pn);
            break;
        }

        case 0x12: {  // angular motor
            uint8_t* flag = ctx.rt + I16(p, 4);
            float* prev = (float*)(ctx.rt + I16(p, 6));
            if (Q64(p, 0x10) && U8(p, 2)) {
                unsigned i = U8(p, 3);
                void* motor = (void*)Q64(p, 0x10);
                __m128 an = AtOff(A, Tb(1 + i));
                __m128 bn = AtOff(B, Tb(2 + i));
                float y = Hsum3(_mm_mul_ps(an, bn));
                float x = Hsum3(_mm_mul_ps(Cr(bn, B[i]), an));
                float angle = hkMath_Atan2Approximation(y, x);
                int16_t ro = I16(p, 8);
                if (ro) {
                    float ref = ((Struct_140c1f070_rt_b*)((char*)ctx.rt + ro))->previousAngle * -1.0f;
                    if (ref - angle > kPi) {
                        do
                            angle = angle + kTwoPi;
                        while (ref - angle > kPi);
                    }
                    while (angle - ref > kPi)
                        angle = angle + kNegTwoPi;
                }
                if (!*flag)
                    *prev = angle;
                EmitAngularMotor(ctx, out, A[U8(p, 3)], motor, *(const uint64_t*)ctx.rt, F32(p, 0xc) - *prev,
                                 *prev - angle);
                float tgt = F32(p, 0xc);
                if (NeO(tgt, *prev) || !*flag) {
                    *prev = tgt;
                    *flag = 1;
                }
            } else {
                EmitNop(out, 1);
            }
            p += 0x18;
            Advance(ctx, 8);
            break;
        }

        case 0x13: {  // ragdoll motors (3 axes)
            uint8_t* flags = ctx.rt + I16(p, 4);
            uint8_t* targets = ctx.rt + I16(p, 6);
            if (!U8(p, 2)) {
                EmitNop(out, 3);
            } else {
                __m128 M[4];
                hkMatrix3f_setMulMat3Mat3(M, ctx.trB, (const __m128*)&((Struct_140c1f070_p_b*)p)->localRotation);
                static const int kI0[3] = {0, 1, 2};
                static const int kI1[3] = {1, 0, 0};
                for (int k = 0; k < 3; ++k) {
                    void* motor = *ARRAY_ELEMENT(void*, ((Struct_140c1f070_p_h*)p)->motors, k);
                    if (motor) {
                        int i0 = kI0[k];
                        int i1 = kI1[k];
                        __m128 b0 = B[i0];
                        __m128 s1 = _mm_add_ps(A[i0], b0);
                        float l1 = SqrtS(Hsum3(_mm_mul_ps(s1, s1)));
                        __m128 ax1 = (l1 > kTiny) ? _mm_mul_ps(s1, SplatF(1.0f / l1)) : b0;
                        __m128 c1 = Cr(ax1, B[i1]);
                        __m128 c2 = Cr(c1, ax1);
                        float ang1 = hkMath_Atan2Approximation(Hsum3(_mm_mul_ps(A[i1], c1)), Hsum3(_mm_mul_ps(A[i1], c2)));
                        b0 = B[i0];
                        __m128 s2 = _mm_add_ps(M[i0], b0);
                        float l2 = SqrtS(Hsum3(_mm_mul_ps(s2, s2)));
                        __m128 ax2 = (l2 > kTiny) ? _mm_mul_ps(s2, SplatF(1.0f / l2)) : b0;
                        __m128 c3 = Cr(ax2, B[i1]);
                        __m128 c4 = Cr(c3, ax2);
                        float ang2 = hkMath_Atan2Approximation(Hsum3(_mm_mul_ps(M[i1], c3)), Hsum3(_mm_mul_ps(M[i1], c4)));
                        float* tgt = ARRAY_ELEMENT(float, targets, k);
                        if (!flags[k]) {
                            *tgt = ang1;
                            flags[k] = 1;
                        }
                        EmitAngularMotor(ctx, out, ax2, motor, *ARRAY_ELEMENT(const uint64_t, ctx.rt, k), ang2 - *tgt,
                                         *tgt - ang1);
                        if (NeO(ang2, *tgt))
                            *tgt = ang2;
                    } else {
                        EmitNop(out, 1);
                    }
                }
            }
            p += 0x60;
            Advance(ctx, 0x18);
            break;
        }

        case 0x14: {  // pulley
            __m128 r0 = V(p, 0x10);
            __m128 r1 = V(p, 0x20);
            __m128 dA = _mm_sub_ps(r0, A[3]);
            float lever = F32(p, 0x34);
            __m128 dB = _mm_sub_ps(B[3], r1);
            float ropeLen = F32(p, 0x30);
            __m128* s = (__m128*)*out;
            float qA = Hsum3(_mm_mul_ps(dA, dA));
            __m128 nA;
            if (!(qA > kEps))
                nA = _mm_setzero_ps();
            else
                nA = _mm_mul_ps(dA, SplatF(RsqrtNR(qA)));
            float qB = Hsum3(_mm_mul_ps(dB, dB));
            __m128 nB;
            if (!(qB > kEps))
                nB = _mm_xor_ps(_mm_setzero_ps(), _mm_set1_ps(-0.0f));
            else
                nB = _mm_mul_ps(dB, SplatF(RsqrtNR(qB)));
            const Body* bA = ctx.bodyA;
            const Body* bB = ctx.bodyB;
            float tau = ctx.f24;
            float damp = ctx.f08;
            s[0] = nA;
            __m128 jB = _mm_mul_ps(SplatF(lever), nB);
            s[1] = jB;
            __m128 rA = _mm_sub_ps(A[3], bA->v70);
            __m128 rB = _mm_sub_ps(B[3], bB->v70);
            __m128 aA = Cr(rA, nA);
            __m128 aB = Cr(jB, rB);
            s[2] = RotBody(aA, bA);
            __m128 j3 = RotBody(aB, bB);
            s[3] = j3;
            __m128 m = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(j3, j3), bB->v30), _mm_mul_ps(_mm_mul_ps(s[2], s[2]), bA->v30));
            p += 0x40;
            uint8_t* sb = *out;
            float* f = (float*)s;
            f[0xb] = tau / ((((lever * lever) * ((const float*)&bB->v30)[3] + ((const float*)&bA->v30)[3]) + kEps) + Hsum3(m));
            __m128 e0 = _mm_sub_ps(r0, A[3]);
            __m128 e1 = _mm_sub_ps(B[3], r1);
            float d0 = SqrtS(Hsum3(_mm_mul_ps(e0, e0)));
            float d1 = SqrtS(Hsum3(_mm_mul_ps(e1, e1)));
            *out = sb + 0x40;
            f[3] = ((d1 * lever + d0) - ropeLen) * damp;
            Stamp(sb, 0xb);
            Advance(ctx, 8);
            break;
        }

        case 0x15: {  // hinge-like angular motor/limit on axis (type 7)
            float* off = (float*)(ctx.rt + I8(p, 9));
            float* prev = (float*)(ctx.rt + I8(p, 0xa));
            int32_t* rev = (int32_t*)(ctx.rt + I8(p, 0xb));
            uint8_t* sb = *out;
            __m128* s = (__m128*)sb;
            *out = sb + 0x40;
            __m128 b0 = B[0];
            __m128 pa = A[3];
            __m128 pb = B[3];
            __m128 axis = _mm_setzero_ps();
            __m128 a0 = A[0];
            __m128 ref;
            if (!U8(p, 8)) {
                __m128 c = Cr(b0, a0);
                float len = SqrtS(Hsum3(_mm_mul_ps(c, c)));
                if (!(len >= kEps)) {
                    *out = sb;
                    p += 0xc;
                    Advance(ctx, 8);
                    break;
                }
                axis = _mm_mul_ps(c, SplatF(1.0f / len));
                __m128 sh = _mm_mul_ps(SplatF(F32(p, 4)), axis);
                pa = _mm_add_ps(pa, sh);
                pb = _mm_add_ps(pb, sh);
                ref = axis;
            } else {
                float d = Hsum3(_mm_mul_ps(b0, a0));
                if (!(fabsf(d) >= 0.100000001f)) {
                    *out = sb;
                    p += 0xc;
                    Advance(ctx, 8);
                    break;
                }
                ref = B[1];
            }
            float angle = hkMath_Atan2Approximation(Hsum3(_mm_mul_ps(ref, A[1])), Hsum3(_mm_mul_ps(ref, A[2])));
            __m128 dp = _mm_mul_ps(_mm_sub_ps(pb, pa), b0);
            float dpos = Hsum3(dp);
            if (EqU(*off, 0.0f)) {
                float v = angle - dpos / F32(p, 4);
                *off = v;
                if (EqU(v, 0.0f))
                    v = kEps8;
                *off = v;
                *prev = angle;
            }
            if (angle - *prev > kPi)
                --*rev;
            if (!(angle - *prev >= kNegPi))
                ++*rev;
            *prev = angle;
            float rate = F32(p, 4);
            float ang = ((angle - *off) + (float)*rev * kTwoPi) * rate;
            const Body* bA = ctx.bodyA;
            const Body* bB = ctx.bodyB;
            float tau = ctx.f24;
            float damp = ctx.f20;
            float bias;
            float* f = (float*)s;
            if (!U8(p, 8)) {
                s[0] = b0;
                __m128 rB = _mm_sub_ps(pb, bB->v70);
                __m128 rA = _mm_sub_ps(pa, bA->v70);
                __m128 lev = _mm_mul_ps(Cr(a0, axis), b0);
                __m128 jA = Cr(rA, b0);
                bias = ang * Hsum3(lev);
                __m128 jB = Cr(b0, rB);
                s[1] = RotBody(jA, bA);
                __m128 j2 = RotBody(jB, bB);
                s[2] = j2;
                __m128 mA = bA->v30;
                __m128 m = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(j2, j2), bB->v30), _mm_mul_ps(_mm_mul_ps(s[1], s[1]), mA));
                float sum = SumWithW(m, _mm_add_ps(mA, bB->v30));
                f[0xb] = sum + kEps;
                f[7] = tau / (sum + kEps);
                f[3] = Hsum3(dp) * damp;
            } else {
                bias = ang * 0.159154937f;
                s[0] = b0;
                __m128 rB = _mm_sub_ps(pb, bB->v70);
                __m128 rA = _mm_sub_ps(pa, bA->v70);
                __m128 sc = _mm_mul_ps(SplatF(rate), b0);
                __m128 jB = _mm_sub_ps(Cr(b0, rB), sc);
                __m128 jA = _mm_add_ps(Cr(rA, b0), sc);
                s[1] = RotBody(jA, bA);
                __m128 j2 = RotBody(jB, bB);
                s[2] = j2;
                __m128 mA = bA->v30;
                __m128 m = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(s[1], s[1]), mA), _mm_mul_ps(_mm_mul_ps(j2, j2), bB->v30));
                float sum = SumWithW(m, _mm_add_ps(mA, bB->v30));
                f[0xb] = sum + kEps;
                f[7] = tau / (sum + kEps);
                f[3] = damp * Hsum3(dp);
            }
            p += 0xc;
            f[3] = (dpos - bias) * ctx.f20;
            f[0xc] = ctx.f50;
            f[0xd] = ctx.f54;
            Stamp(sb, 7);
            Advance(ctx, 8);
            break;
        }

        case 0x16: {  // two-axis angular (type 7)
            uint8_t* sb = *out;
            float* off = (float*)(ctx.rt + I8(p, 0xd));
            int32_t* rev = (int32_t*)(ctx.rt + I8(p, 0xf));
            float* prev = (float*)(ctx.rt + I8(p, 0xe));
            *out = sb + 0x40;
            __m128 pb = B[3];
            __m128 pa = A[3];
            __m128 d = _mm_sub_ps(pb, pa);
            __m128 b0 = B[0];
            __m128 a0 = A[0];
            if (!(Hsum3(_mm_mul_ps(d, d)) >= kEps)) {
                *out = sb;
                p += 0x10;
                Advance(ctx, 8);
                break;
            }
            __m128 c1 = Cr(A[0], Cr(d, a0));
            __m128 c2 = Cr(b0, Cr(b0, d));
            float l1 = SqrtS(Hsum3(_mm_mul_ps(c1, c1)));
            float l2 = SqrtS(Hsum3(_mm_mul_ps(c2, c2)));
            if (!(l1 >= kEps) || !(l2 >= kEps)) {
                *out = sb;
                p += 0x10;
                Advance(ctx, 8);
                break;
            }
            __m128 n1 = _mm_mul_ps(c1, SplatF(1.0f / l1));
            __m128 qa = _mm_add_ps(_mm_mul_ps(SplatF(F32(p, 4)), n1), pa);
            __m128 n2 = _mm_mul_ps(c2, SplatF(1.0f / l2));
            __m128 qb = _mm_add_ps(_mm_mul_ps(SplatF(F32(p, 8)), n2), pb);
            float y1 = Hsum3(_mm_mul_ps(n1, A[1]));
            float x1 = Hsum3(_mm_mul_ps(n1, A[2]));
            float y2 = Hsum3(_mm_mul_ps(n2, B[1]));
            float x2 = Hsum3(_mm_mul_ps(n2, B[2]));
            float ang1 = hkMath_Atan2Approximation(y1, x1);
            float ang2 = hkMath_Atan2Approximation(y2, x2);
            if (EqU(*off, 0.0f)) {
                off[0] = EqU(ang1, 0.0f) ? kEps8 : ang1;
                off[1] = EqU(ang2, 0.0f) ? kEps8 : ang2;
                prev[0] = ang1;
                prev[1] = ang2;
            }
            if (ang1 - prev[0] > kPi)
                --rev[0];
            if (!(ang1 - prev[0] >= kNegPi))
                ++rev[0];
            if (ang2 - prev[1] > kPi)
                --rev[1];
            if (!(ang2 - prev[1] >= kNegPi))
                ++rev[1];
            prev[0] = ang1;
            prev[1] = ang2;
            float e1 = ((float)rev[0] * kTwoPi + (ang1 - off[0])) * F32(p, 4);
            float e2 = ((ang2 - off[1]) + (float)rev[1] * kTwoPi) * F32(p, 8);
            __m128 k1 = Cr(a0, n1);
            __m128 k2 = Cr(b0, n2);
            __m128 ax;
            if (Hsum3(_mm_mul_ps(k2, k1)) >= 0.0f) {
                e2 = e2 * -1.0f;
                ax = _mm_add_ps(k2, k1);
            } else {
                ax = _mm_sub_ps(k1, k2);
            }
            const Body* bA = ctx.bodyA;
            const Body* bB = ctx.bodyB;
            float tau = ctx.f24;
            float damp = ctx.f20;
            __m128* s = (__m128*)sb;
            __m128 n = _mm_mul_ps(ax, SplatF(RsqrtNR(Hsum3(_mm_mul_ps(ax, ax)))));
            s[0] = n;
            __m128 rB = _mm_sub_ps(qb, bB->v70);
            __m128 rA = _mm_sub_ps(qa, bA->v70);
            __m128 jB = Cr(n, rB);
            __m128 jA = Cr(rA, n);
            s[1] = RotBody(jA, bA);
            __m128 j2 = RotBody(jB, bB);
            s[2] = j2;
            __m128 mB = bB->v30;
            __m128 m = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(s[1], s[1]), bA->v30), _mm_mul_ps(_mm_mul_ps(j2, j2), mB));
            __m128 sep = _mm_mul_ps(_mm_sub_ps(qb, qa), n);
            float err = e2 + e1;
            p += 0x10;
            float sum = SumWithW(m, _mm_add_ps(mB, bA->v30)) + kEps;
            float* f = (float*)sb;
            f[0xb] = sum;
            f[7] = tau / sum;
            f[3] = damp * Hsum3(sep);
            f[3] = -(err * ctx.f20);
            f[0xc] = ctx.f50;
            f[0xd] = ctx.f54;
            Stamp(sb, 7);
            Advance(ctx, 8);
            break;
        }

        case 0x17: {  // setup stabilization: max angular impulse for the ball socket
            if (U8(p, 2)) {
                const Body* bA = ctx.bodyA;
                const Body* bB = ctx.bodyB;
                __m128 rA = RotBody(_mm_sub_ps(A[3], bA->v70), bA);
                __m128 mA = bA->v30;
                v380 = rA;
                __m128 maxA = _mm_max_ps(_mm_max_ps(_mm_shuffle_ps(mA, mA, 0x00), _mm_shuffle_ps(mA, mA, 0x55)),
                                         _mm_shuffle_ps(mA, mA, 0xAA));
                __m128 mB = bB->v30;
                __m128 rB = RotBody(_mm_sub_ps(B[3], bB->v70), bB);
                v3b0 = rB;
                __m128 maxB = _mm_max_ps(_mm_max_ps(_mm_shuffle_ps(mB, mB, 0x00), _mm_shuffle_ps(mB, mB, 0x55)),
                                         _mm_shuffle_ps(mB, mB, 0xAA));
                __m128 sA = _mm_mul_ps(Splat(maxA), SplatF(RsqrtNR(Hsum3(_mm_mul_ps(rA, rA)))));
                __m128 sB = _mm_mul_ps(Splat(maxB), SplatF(RsqrtNR(Hsum3(_mm_mul_ps(rB, rB)))));
                __m128 num = _mm_mul_ps(SplatF(F32(p, 4)), SplatF(ctx.f08));
                __m128 mx = Splat(_mm_max_ps(Splat(sA), Splat(sB)));
                mx = Splat(_mm_max_ps(mx, _mm_set1_ps(kEps)));  // 0x1419ba830
                v3c0 = Splat(_mm_div_ps(Splat(num), mx));
            }
            p += 0x10;
            break;
        }

        case 0x1a: {  // scaled sub-list (bridge atom with an impulse scale)
            *out -= 0x20;
            float sc = F32(p, 0x30);
            Ctx sub;
            memcpy(&sub, &ctx, sizeof(sub));
            sub.f50 = sc * ctx.f50;
            sub.f24 = sc * ctx.f24;
            sub.f54 = sc * ctx.f54;
            unsigned subSize = U16(p, 0x12);
            const uint8_t* w = p;
            do
                w = *(const uint8_t**)&((Struct_140c1f070_w_b*)w)->childAtom;
            while (U16(w, 0) >= 0x1a);
            int64_t count = U16(w, 4);
            int stride = U8(w, 0xa);
            uint8_t* dst = (uint8_t*)w + 0x30 + 32 * (uint64_t)U16(w, 6) + 0x18;
            const float* src = (const float*)(w + 0x4c);
            for (int64_t i = 0; i < count; ++i) {
                float v = ((ctx.f04 * F32(p, 0x34)) * ctx.f00) / F32(p, 0x30) + *src;
                if (!(v >= *(float*)dst))
                    *(float*)dst = v;
                dst += stride;
                src += 8;
            }
            uint8_t* child = (uint8_t*)((Struct_140c1f070_p*)p)->childAtom;
            if (U16(child, 0) == 0x19)
                hkSimpleContactConstraintDataBuildJacobian(child, &sub, 1, out);
            else
                sub_140c1f070(child, subSize, &sub, out);
            p += 0x40;
            break;
        }

        case 0x1b: {  // sub-list with scaled inverse masses
            Ctx sub;
            memcpy(&sub, &ctx, sizeof(sub));
            unsigned subSize = U16(p, 0x12);
            __m128 sA = V(p, 0x30);
            __m128 sB = V(p, 0x40);
            uint8_t* child = (uint8_t*)((Struct_140c1f070_p*)p)->childAtom;
            Body bodyA = *ctx.bodyA;
            Body bodyB = *ctx.bodyB;
            sub.bodyA = &bodyA;
            sub.bodyB = &bodyB;
            bodyA.v30 = _mm_mul_ps(bodyA.v30, sA);
            bodyB.v30 = _mm_mul_ps(bodyB.v30, sB);
            sub_140c24300(&bodyA.v30, &bodyB.v30, out);
            if (U16(child, 0) == 0x19)
                hkSimpleContactConstraintDataBuildJacobian(child, &sub, 1, out);
            else
                sub_140c1f070(child, subSize, &sub, out);
            sub_140c24300(&ctx.bodyA->v30, &ctx.bodyB->v30, out);
            p += 0x50;
            break;
        }

        case 0x1c: {  // sub-list with a runtime reset of the leaf
            *out -= 0x20;
            Ctx sub;
            memcpy(&sub, &ctx, sizeof(sub));
            unsigned subSize = U16(p, 0x12);
            Struct_140c1f070_w* w = (Struct_140c1f070_w*)p;
            do
                w = (Struct_140c1f070_w*)*(uint8_t**)&w->childAtom;
            while (U16((uint8_t*)w, 0) >= 0x1a);
            sub_140c251b0((uint8_t*)w + 0x10);
            uint8_t* child = (uint8_t*)((Struct_140c1f070_p*)p)->childAtom;
            if (U16(child, 0) == 0x19)
                hkSimpleContactConstraintDataBuildJacobian(child, &sub, 1, out);
            else
                sub_140c1f070(child, subSize, &sub, out);
            p += 0x30;
            break;
        }

        case 0x1d: {  // contact-like sub-list with a velocity offset on one body
            __m128 dv = V(p, 0x30);
            Ctx sub;
            memcpy(&sub, &ctx, sizeof(sub));
            uint8_t* child = (uint8_t*)((Struct_140c1f070_p*)p)->childAtom;
            *out -= 0x20;
            Struct_140c1f070_h* h = (Struct_140c1f070_h*)*out;
            Stamp((uint8_t*)h, 1);
            h->bodyOffsetA = ctx.d88;
            h->bodyOffsetB = ctx.d8c;
            h->runtime = (char*)&((Struct_140c1f070_child_el*)((Struct_140c1f070_child_h*)child)->contactPoints)[(uint64_t)U16(child, 6)];
            h->unk10 = ctx.q70;
            ((uint8_t*)h)[1] = U8(child, 0xa);
            *out = (uint8_t*)h + 0x20;
            int onB = (ctx.d88 == 0);
            // the copy lives in this frame for the rest of the walk: ctx.bodyA/B keeps pointing at it
            const Body* src;
            if (!onB) {
                src = ctx.bodyA;
            } else {
                dv = _mm_xor_ps(dv, _mm_castsi128_ps(_mm_set_epi32(0, 0x80000000, 0x80000000, 0x80000000)));  // 0x1418ea790
                src = ctx.bodyB;
            }
            localBody.b0 = src->b0;
            localBody.b1 = src->b1;
            localBody.d4 = src->d4;
            localBody.f8 = src->f8;
            localBody.v10 = src->v10;
            localBody.v20 = src->v20;
            localBody.v30 = src->v30;
            localBody.rot[0] = src->rot[0];
            localBody.rot[1] = src->rot[1];
            localBody.rot[2] = src->rot[2];
            localBody.v70 = src->v70;
            if (!onB)
                ctx.bodyA = &localBody;
            else
                ctx.bodyB = &localBody;
            __m128 n = V(child, 0x40);
            __m128 dn = _mm_mul_ps(n, dv);
            alignas(16) __m128 vel;
            vel = _mm_xor_ps(_mm_sub_ps(dv, _mm_mul_ps(SplatF(Hsum3(dn)), V(child, 0x40))), _mm_set1_ps(-0.0f));
            CommandBuffer_EmitVec4IntEntry(&vel, onB, out);
            localBody.v10 = _mm_add_ps(localBody.v10, vel);
            hkSimpleContactConstraintDataBuildJacobian(child, &sub, 0, out);
            vel = _mm_xor_ps(vel, _mm_set1_ps(-0.0f));
            CommandBuffer_EmitVec4IntEntry(&vel, onB, out);
            p += 0x40;
            break;
        }

        case 0x1e:  // terminator of a bridge list
            *out -= 0x20;
            p += 0x30;
            break;

        case 0x1f: {  // sub-list in a shifted body frame
            Ctx sub;
            memcpy(&sub, &ctx, sizeof(sub));
            unsigned subSize = U16(p, 0x12);
            uint8_t* child = (uint8_t*)((Struct_140c1f070_p*)p)->childAtom;
            __m128 offA, offB;
            hkVector4_setRotatedDir(&offA, ctx.trA, (const __m128*)(p + 0x30));
            hkVector4_setRotatedDir(&offB, ctx.trB, (const __m128*)(p + 0x40));
            Body bodyA = *ctx.bodyA;
            Body bodyB = *ctx.bodyB;
            bodyA.v70 = _mm_add_ps(bodyA.v70, offA);
            bodyB.v70 = _mm_add_ps(bodyB.v70, offB);
            sub.bodyA = &bodyA;
            sub.bodyB = &bodyB;
            __m128 skA[3], skB[3], tmp[3];
            hkMatrix3_setCrossSkewSymmetric(skA, &offA);
            hkMatrix3_setCrossSkewSymmetric(skB, &offB);
            tmp[0] = skA[0];
            tmp[2] = skA[2];
            tmp[1] = skA[1];
            hkMatrix3_setMulInverse(skA, tmp, bodyA.rot);
            tmp[0] = skB[0];
            tmp[2] = skB[2];
            tmp[1] = skB[1];
            hkMatrix3_setMulInverse(skB, tmp, bodyB.rot);
            __m128 nA[3], nB[3];
            __m128 m1A = _mm_set1_ps(-1.0f);  // 0x141829450
            nA[0] = skA[0];
            nA[2] = skA[2];
            nA[1] = skA[1];
            hkMatrix3_mul_ab1e0(nA, &m1A);
            __m128 m1B = _mm_set1_ps(-1.0f);
            nB[0] = skB[0];
            nB[2] = skB[2];
            nB[1] = skB[1];
            hkMatrix3_mul_ab1e0(nB, &m1B);
            __m128 wA, wB;
            hkMatrix3_TransformVector(&wA, nA, &bodyA.v20);
            hkMatrix3_TransformVector(&wB, nB, &bodyB.v20);
            bodyA.v10 = _mm_add_ps(bodyA.v10, wA);
            bodyB.v10 = _mm_add_ps(bodyB.v10, wB);
            sub_140c24370(nA, nB, out);
            if (U16(child, 0) == 0x19)
                hkSimpleContactConstraintDataBuildJacobian(child, &sub, 1, out);
            else
                sub_140c1f070(child, subSize, &sub, out);
            sub_140c24370(skA, skB, out);
            p += 0x50;
            break;
        }

        default:  // 0x18, 0x19 and unknown tags: retail re-dispatches the same atom (no advance)
            break;
        }
    }
}
