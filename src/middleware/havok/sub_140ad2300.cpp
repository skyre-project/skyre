// name: hkbFootIkDriver::doFootIk  // src: LE_MAP (?doFootIk@hkbFootIkDriver@@QAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by unique string "TtFootIkController")
// sub_140ad2300 -- Havok behavior foot-IK controller update (profiler tag "TtFootIkController"):
// update(this, context a2, generator output a3). Reconstructed from the retail asm; every SIMD expression keeps
// retail's operand pairing and evaluation tree.
//   this: +0x10 hkArray of per-leg state (stride 0x30: +0x00 vec, +0x10 ground normal, +0x20 foot solver,
//         +0x28 vertical error, +0x2c hit byte, +0x2d below-plane byte), +0x20 last root offset vec,
//         +0x40 vertical offset, +0x44 last on/off weight, +0x48 "keep local" byte, +0x49 have-offset byte,
//         +0x4a disabled byte, +0x4c timestep
//   a2:   context; *a2+0x38 world, *(*a2+0x50): +0x20 skeleton, +0x40 setup (+0x30 up axis, +0x88 leg setup)
//   leg setup (v7): +0x10 legs (stride 0x60: +0x00 last ankle quat, +0x30 plane height, +0x48 max ankle
//         angle (deg), +0x50 s16 ankle bone), +0x18 leg count, +0x2c original ground height, +0x30, +0x41 use
//         setup up axis
//   a3:   generator output (*a3: +4 track count, +0x14 world-from-model track, +0x32/+0x34 pose bone count and
//         track, +0xc4/+0xc8 gains track and on/off weight, +0xd8)
// The pose is a stack hkaPose built on the thread's LIFO allocator: {skeleton, local[n], model[n], flags[n],
// syncFlags, floats[f]}; flags bit0 = local dirty, bit1 = model dirty, bit2 = internal propagate mark.
#include "types/hkLifoAllocator.h"
#include "types/Struct_140bb8930.h"
#include "types/RagdollContactModifierHolder.h"
#include "types/Struct_140ad4560.h"
#include "types/Struct_140ad42b0.h"
#include "types/Struct_140ad2300.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad2300_unk00_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad2300_unk00_c {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_ParentOf_skel_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ParentOf_skel_b {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_140ad2300_unk00_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140ad2300_unk00_b {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140ad2300_x50_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad2300_x50_b {
    unsigned char _pad_0[0x40];
    char* characterData;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ad2300_a3_c: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ad2300_a3_c {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_Profile_ret_3: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Profile_ret_3 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
}

namespace {
// Struct_Profile_cur_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Profile_cur_3 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_ParentOf_skel: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ParentOf_skel {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
    unsigned char _pad_20[0x10];
    int unk30;  // 30
};
}

namespace {
// Struct_140ad2300_unk00: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ad2300_unk00 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x10];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140ad2300_a3: the fields this code uses; src: SHAPE (15 accesses, class not known)
struct Struct_140ad2300_a3 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1C];
    short poseBoneCount;  // 32  src: GUESS (medium)
    unsigned char _pad_34[0x90];
    short gainsOffset;  // C4  src: GUESS (medium)
    unsigned char _pad_C6[0x2];
    float footIkWeight;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0xC];
    float unkD8;  // D8
};
}

namespace {
// Struct_140ad2300_x50: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ad2300_x50 {
    unsigned char _pad_0[0x20];
    char* animationSkeleton;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    char* characterData;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ad2300_out: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad2300_out {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140ad2300_model_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad2300_model_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140ad2300_x40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad2300_x40 {
    unsigned char _pad_0[0x30];
    unsigned char modelUpAxis[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ad2300_a3_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ad2300_a3_b {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140ad2300_o_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad2300_o_b {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140ad2300_unk38_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad2300_unk38_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140ad2300_o_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad2300_o_c {
    unsigned char _pad_0[0x20];
    unsigned char scale[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140ad2300_ank: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad2300_ank {
    unsigned char _pad_0[0x20];
    unsigned char scale[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad2300_ank) == 0x28, "Struct_140ad2300_ank layout");
}

namespace {
struct Struct_140ad2300_solver;
}
namespace {
// Struct_140ad2300_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad2300_unk10_el {
    unsigned char unk00[0x20];          // 00  src: SHAPE (embedded object: address only)
    Struct_140ad2300_solver* solver;     // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_140ad2300_unk10_el) == 0x30, "Struct_140ad2300_unk10_el layout");
}

namespace {
// Struct_140ad2300_unk10_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad2300_unk10_el_2 {
    unsigned char unk00[0x50];          // 00  src: SHAPE (embedded object: address only)
    short ankleBone;                        // 50  src: GUESS (medium)
    unsigned char _pad_52[0xE];
};
static_assert(sizeof(Struct_140ad2300_unk10_el_2) == 0x60, "Struct_140ad2300_unk10_el_2 layout");
}

namespace {
// Struct_140ad2300_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad2300_unk40 {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
};
static_assert(sizeof(Struct_140ad2300_unk40) == 0x90, "Struct_140ad2300_unk40 layout");
}

namespace {
// Struct_140ad2300_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad2300_self {
    unsigned char _pad_0[0x20];
    unsigned char bodyOffset[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alignmentRotation[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ad2300_self) == 0x38, "Struct_140ad2300_self layout");
}

namespace {
// Struct_140ad2300_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad2300_e {
    unsigned char _pad_0[0x20];
    void* solver;                        // 20  src: GUESS (medium)
    int verticalError;                          // 28  src: GUESS (medium)
    short unk2C;                        // 2C
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_140ad2300_e) == 0x30, "Struct_140ad2300_e layout");
}

namespace {
// Struct_140ad2300_solver: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad2300_solver {
    unsigned char _pad_0[0x40];
    unsigned char upAxis[0x20];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unk60;                        // 60
    unsigned char _pad_64[0x8];
    float unk6C;                        // 6C
    float unk70;                        // 70
};
static_assert(sizeof(Struct_140ad2300_solver) == 0x74, "Struct_140ad2300_solver layout");
}

namespace {
// Struct_140ad2300_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad2300_o {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1C];
    short count;                        // 32  src: GUESS (low)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140ad2300_o) == 0x38, "Struct_140ad2300_o layout");
}

namespace {
// Struct_140ad2300_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad2300_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char upAxis[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ad2300_unk20) == 0x58, "Struct_140ad2300_unk20 layout");
}

namespace {
// Struct_140ad2300_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad2300_ref {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad2300_ref) == 0x18, "Struct_140ad2300_ref layout");
}

namespace {
// Struct_140ad2300_leg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad2300_leg {
    unsigned char _pad_0[0x30];
    float plantedAnkleHeight;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x14];
    float maxAnkleAngleDegrees;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    short ankleBone;  // 50  src: GUESS (medium)
    unsigned char _pad_52[0x2];
};
static_assert(sizeof(Struct_140ad2300_leg) == 0x54, "Struct_140ad2300_leg layout");
}

namespace {
// Struct_140ad2300_setup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad2300_setup {
    unsigned char _pad_0[0x40];
    Struct_140ad2300_unk40* characterData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad2300_setup) == 0x48, "Struct_140ad2300_setup layout");
}

namespace {
// Struct_140ad2300_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad2300_st {
    unsigned char _pad_0[0x10];
    unsigned char normal;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0xF];
    void* solver;                        // 20  src: GUESS (low)
    float err;                        // 28  src: GUESS (medium)
    unsigned char hit;                // 2C  src: GUESS (medium)
    unsigned char isFootPlanted;                // 2D  src: GUESS (medium)
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_140ad2300_st) == 0x30, "Struct_140ad2300_st layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(void** a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(void** self, unsigned long long a2, int a3);  // 140aa77d0
extern "C" char hkbFootIkDriverInfo_isValid(Struct_140ad2300* legSetup, void* skeleton, void** errorString);  // 140af9710
extern "C" void hkbFootIkDriver_disableFootIk(char* self);  // 140ad42a0
extern "C" void* hkbCharacter_getRaycastInterface(void* self);  // 140ad7f70
extern "C" void hkString_memCpy(void* dst, const void* src, unsigned n);  // 140aa5f70
extern "C" float ScaleGainForTimestep(float a1, float a2);  // 140af0820
extern "C" void hkaSampleAndCombineUtils_scaleTranslations(float scale, char* arr, int count);  // 140bf06e0
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkbFootIkDriver_setup(Struct_140ad42b0* self, char** context, void* skeleton);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, char* ptr, int size);  // 140aa3430
extern "C" char** hkaPose_accessUnsyncedPoseLocalSpace(void* pose);  // 140aa00d0
extern "C" void* hkbGeneratorOutputUtils_getPoseLocalSpace(char** output, Struct_140bb8930* skeleton, void* localPose);  // 140ad87b0
extern "C" __m128* hkbContext_getWorldUpWS(char** self);  // 140acaea0
extern "C" __m128* hkaPose_accessBoneLocalSpace(void* pose, long long idx);  // 140a9f6c0
extern "C" void hkbFootIkDriver_alignWorldFromModelUpWithGroundNormal(char* self, char** a2, __m128* up, char** a3, float* gains);  // 140ad4a90
extern "C" __m128* hkaPose_calculateBoneModelSpace(void* pose, int idx);  // 140aa0650
extern "C" void hkbFootIkDriver_adjustHipOrientation(char* self, char** context, char** output, void* pose, __m128* up, float* gains);  // 140ad4560
extern "C" char* hkaFootPlacementIkSolver_Input_ctor(void* in);  // 140a9dce0
extern "C" void sub_140acb120(char** a2);
extern "C" void hkaFootPlacementIkSolver_doFootPlacement(char* solver, void* in, void* out, void* pose);  // 140a9ddf0
extern "C" void hkVector4_setTransformedPos_a7390(__m128* out, __m128* xf, __m128* in);  // 140aa7390
extern "C" void hkQuaternion_setSlerp(__m128* out, __m128* from, __m128* toQuat, float fraction);  // 140aa4ee0
extern "C" void hkQuaternion_setMul_a2410(__m128* out, __m128* a, __m128* b);  // 140aa2410
extern "C" void hkQuaternion_setInverseMul(__m128* out, __m128* a, __m128* b);  // 140ad71f0
extern "C" float Quaternion_GetRotationAngle(__m128* q);  // 140ad7100
extern "C" int hkVector4_normalizeWithLength3_Safe(__m128* q, __m128* axis);  // 140ad7160
extern "C" void hkQuaternion_setAxisAngle(__m128* out, __m128* axis, float angle);  // 140aa46d0
extern "C" float hkbFootIkDriver_computeError(Struct_140ad42b0* self, float errorUpDownBias);  // 140ad6c00
extern "C" char** hkaPose_getSyncedPoseLocalSpace(void* pose);  // 140a9f0e0
extern "C" void hkbGeneratorOutput_setAllPoseBonesValid(char** output);  // 140ad84b0
extern "C" void hkaPose_dtor(void* pose);  // 140ad6f80

extern "C" char DAT_14325a8e0[];  // hkMonitorStream TLS slot
extern "C" char DAT_14325a844[];  // hkLifoAllocator TLS slot
extern "C" char DAT_14325bb88[];  // raycast interface (object with vfunc +8)
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator
extern "C" char DAT_1419c09c0[];  // profiler end tag

namespace {

struct QsT {
    __m128 t;
    __m128 q;
    __m128 s;
};

struct Pose {  // hkaPose on the stack (rsp+0x30)
    char* skel;
    char* local;
    int localSize;
    unsigned localCap;
    char* model;
    int modelSize;
    unsigned modelCap;
    unsigned* flags;
    int flagsSize;
    unsigned flagsCap;
    unsigned char modelInSync;
    unsigned char localInSync;
    char pad[6];
    char* floats;
    int floatsSize;
    unsigned floatsCap;
};

struct FootIn {  // solver input (rbp+0xb0), initialised by sub_140a9dce0
    __m128 ankle[3];                    // +0x00 model-space ankle transform
    __m128 world[3];                    // +0x30 world-from-model
    unsigned char onOffTrans;           // +0x60
    char pad61[7];
    void* raycast;                      // +0x68
    float g0;                           // +0x70
    float g1to4[4];                     // +0x74
    float g5;                           // +0x84
    float g10;                          // +0x88
    unsigned i8c;                       // +0x8c
    unsigned char b90;                  // +0x90
    char pad91[15];
};

struct FootOut {  // solver output (rbp+0x70)
    __m128 normal;
    float err;
    unsigned char hit;
    char pad[11];
};

alignas(16) const unsigned kConj[4] = {0x80000000u, 0x80000000u, 0x80000000u, 0u};
alignas(16) const unsigned kNeg[4] = {0x80000000u, 0x80000000u, 0x80000000u, 0x80000000u};
alignas(16) const unsigned kXyzMask[4] = {0xffffffffu, 0xffffffffu, 0xffffffffu, 0u};
alignas(16) const unsigned kAbs[4] = {0x7fffffffu, 0x7fffffffu, 0x7fffffffu, 0x7fffffffu};
alignas(16) const float kOne[4] = {1.0f, 1.0f, 1.0f, 1.0f};
alignas(16) const float kHalfNeg[4] = {-0.5f, -0.5f, -0.5f, -0.5f};
alignas(16) const float kTol[4] = {0.75f, 0.75f, 0.75f, 0.75f};
alignas(16) const float kIdentQ[4] = {0.0f, 0.0f, 0.0f, 1.0f};  // 1419ba510
alignas(16) const float kZero4[4] = {0.0f, 0.0f, 0.0f, 0.0f};  // 1419ba670
alignas(16) const float kGains0[4] = {0.2f, 1.0f, 1.0f, 1.0f};  // 1419c0f80
alignas(16) const float kGains1[4] = {1.0f, 1.0f, 0.0f, 1.0f};  // 1419c0f70
alignas(16) const float kGains2[4] = {0.0f, 0.0f, 0.0f, 0.5f};  // 1419c0f50

__forceinline __m128 L4(const void* p) { return _mm_load_ps((const float*)p); }
__forceinline char* Tls(char* slot) { return (char*)TlsGetValue(*(DWORD*)slot); }

__forceinline void Profile(const char* name) {
    char* s = Tls(hkMonitorStream_m_instance);
    char* cur = ((Struct_Profile_ret_3*)s)->unk08;
    if (cur < ((Struct_Profile_ret_3*)s)->unk18) {
        *(const char**)cur = name;
        *(unsigned*)&((Struct_Profile_cur_3*)cur)->unk08 = __rdtsc();
        ((Struct_Profile_ret_3*)s)->unk08 = (char*)&((Struct_Profile_cur_3*)cur)->unk10[0];
    }
}

__forceinline char* LifoAlloc(int bytes, int* rounded) {
    char* lifo = Tls(hkMemoryRouter_s_memoryRouter);
    int n = (bytes + 0x7f) & 0xffffff80;
    char* cur = (char*)((hkLifoAllocator*)lifo)->cur;
    char* end = cur + n;
    *rounded = n;
    if (n > ((hkLifoAllocator*)lifo)->slabSize || end > (char*)((hkLifoAllocator*)lifo)->end)
        return (char*)hkLifoAllocator_allocateFromNewSlab(lifo, n);
    ((hkLifoAllocator*)lifo)->cur = end;
    return cur;
}

__forceinline void LifoFree(char* p, int n) {
    char* lifo = Tls(hkMemoryRouter_s_memoryRouter);
    int n2 = (n + 0xf) & 0xfffffff0;
    if (n > ((hkLifoAllocator*)lifo)->slabSize || p + n2 != (char*)((hkLifoAllocator*)lifo)->cur || (char*)((hkLifoAllocator*)lifo)->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(lifo, p, n2);
    else
        ((hkLifoAllocator*)lifo)->cur = p;
}

__forceinline __m128 Dot3Splat(__m128 m) {
    __m128 s = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    s = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), s);
    return _mm_shuffle_ps(s, s, 0);
}

__forceinline float Dot3(__m128 m) {
    __m128 s = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    s = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), s);
    return _mm_cvtss_f32(s);
}

// rotate v by q: 2*((q x v)*w + ((w*w - 0.5)*v + (q.v)*q))
__forceinline __m128 Rot(__m128 q, __m128 v) {
    __m128 w = _mm_shuffle_ps(q, q, 0xff);
    __m128 d = Dot3Splat(_mm_mul_ps(q, v));
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 0xc9), _mm_shuffle_ps(v, v, 0xd2)),
                          _mm_mul_ps(_mm_shuffle_ps(q, q, 0xd2), _mm_shuffle_ps(v, v, 0xc9)));
    __m128 r = _mm_add_ps(_mm_mul_ps(c, w),
                          _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), L4(kHalfNeg)), v), _mm_mul_ps(d, q)));
    return _mm_add_ps(r, r);
}

// rotate v by conj(q) using q directly (cross product reversed)
__forceinline __m128 InvRot(__m128 q, __m128 v) {
    __m128 w = _mm_shuffle_ps(q, q, 0xff);
    __m128 d = Dot3Splat(_mm_mul_ps(q, v));
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xc9), _mm_shuffle_ps(q, q, 0xd2)),
                          _mm_mul_ps(_mm_shuffle_ps(v, v, 0xd2), _mm_shuffle_ps(q, q, 0xc9)));
    __m128 r = _mm_add_ps(_mm_mul_ps(c, w),
                          _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), L4(kHalfNeg)), v), _mm_mul_ps(d, q)));
    return _mm_add_ps(r, r);
}

// quaternion product a*b
__forceinline __m128 QMul(__m128 a, __m128 b) {
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xc9), _mm_shuffle_ps(b, b, 0xd2)),
                          _mm_mul_ps(_mm_shuffle_ps(a, a, 0xd2), _mm_shuffle_ps(b, b, 0xc9)));
    __m128 x = _mm_add_ps(_mm_add_ps(c, _mm_mul_ps(b, _mm_shuffle_ps(a, a, 0xff))),
                          _mm_mul_ps(a, _mm_shuffle_ps(b, b, 0xff)));
    __m128 m = _mm_mul_ps(a, b);
    m = _mm_sub_ps(m, Dot3Splat(m));
    return _mm_shuffle_ps(x, _mm_unpackhi_ps(x, m), 0xc4);
}

__forceinline QsT* ModelBone(Pose* p, int i) {
    if (p->flags[i] & 2)
        return (QsT*)hkaPose_calculateBoneModelSpace(p, i);
    return &((QsT*)p->model)[(long long)i];
}

__forceinline short ParentOf(Pose* p, long long i) { return ((short*)(((Struct_ParentOf_skel_b*)p->skel)->unk18))[i]; }

// local[i] = inverse(model[parent]) * model[i]; inlineQuat selects retail's inlined product vs sub_140aa2410
__forceinline void SyncLocal(Pose* p, long long i, bool inlineQuat) {
    char* model = p->model;
    short parent = ParentOf(p, i);
    QsT* m = &((QsT*)model)[i];
    if (parent == -1) {
        QsT* l = &((QsT*)p->local)[i];
        l->t = m->t;
        l->q = m->q;
        l->s = m->s;
    } else {
        QsT* par = ModelBone(p, parent);
        QsT* l = &((QsT*)p->local)[i];
        __m128 pq = par->q;
        __m128 conj = _mm_xor_ps(pq, L4(kConj));
        __m128 negT = _mm_xor_ps(InvRot(pq, par->t), L4(kNeg));
        __m128 s1 = _mm_shuffle_ps(par->s, _mm_unpackhi_ps(par->s, L4(kOne)), 0xc4);
        __m128 r = _mm_rcp_ps(s1);
        __m128 rs = _mm_and_ps(_mm_sub_ps(_mm_add_ps(r, r), _mm_mul_ps(_mm_mul_ps(r, s1), r)), L4(kXyzMask));
        l->t = _mm_add_ps(Rot(conj, m->t), negT);
        if (inlineQuat) {
            l->q = QMul(conj, m->q);
        } else {
            __m128 cq = conj;
            hkQuaternion_setMul_a2410(&l->q, &cq, &m->q);
        }
        l->s = _mm_mul_ps(m->s, rs);
    }
    p->flags[i] &= ~1u;
}

// setBoneLocalSpace(i, xf) with propagation: children of i (transitively) get their local synced and are
// marked model-dirty.
__forceinline void SetLocalPropagate(Pose* p, long long i, __m128 t, __m128 q, __m128 s) {
    long long n = ((Struct_ParentOf_skel*)p->skel)->unk30;
    long long j;
    p->flags[i] |= 4;
    for (j = i + 1; j < n; ++j) {
        short par = ParentOf(p, j);
        if (par != -1 && (p->flags[par] & 4)) {
            if (p->flags[j] & 1)
                SyncLocal(p, j, false);
            p->flags[j] |= 4;
            p->modelInSync = 0;
        }
    }
    for (j = i + 1; j < n; ++j) {
        unsigned f = p->flags[j];
        if (f & 4)
            p->flags[j] = (f & ~4u) | 2;
    }
    QsT* l = &((QsT*)p->local)[i];
    l->t = t;
    l->q = q;
    l->s = s;
    p->flags[i] = 2;
    p->modelInSync = 0;
}

__forceinline QsT* LocalBone(Pose* p, long long i) {
    if (p->flags[i] & 1)
        SyncLocal(p, i, false);
    return &((QsT*)p->local)[i];
}

}  // namespace

extern "C" void sub_140ad2300(Struct_140ad42b0* self, RagdollContactModifierHolder* modifier /* src: GUESS (medium) */, char** output /* src: GUESS (medium) */) {
    Struct_140ad2300_setup* setup = (Struct_140ad2300_setup*)((Struct_140ad2300_unk00_b*)modifier->character)->setup;
    Struct_140ad2300* legs = (Struct_140ad2300*)(setup->characterData)->unk88;  // v7
    if (self->unk4A)
        return;
    if (((Struct_140ad2300_a3*)(*output))->trackCount <= 0xb || !legs)
        return;

    Profile("TtFootIkController");
    int poseBones = ((Struct_140ad2300_a3*)(*output))->trackCount <= 2 ? 0 : ((Struct_140ad2300_a3*)(*output))->poseBoneCount;  // v332
    long long nLegs = legs->unk18;  // v11
    if (!nLegs || !poseBones)
        return;

    void* holder;  // v343
    hkStringPtr_ctor_a76c0(&holder);
    if (hkbFootIkDriverInfo_isValid(legs, ((Struct_140ad2300_x50*)(((Struct_140ad2300_unk00_b*)modifier->character)->setup))->animationSkeleton, &holder)) {
        if (((Struct_140ad2300_a3*)(*output))->trackCount > 0xb && !(0.0f >= ((Struct_140ad2300_a3*)(*output))->footIkWeight)) {
            void* ray = 0;
            char* rc = *(char**)BSIFootIkRaycastInterfaceDB_pInstanceS;
            if (rc)
                ray = (*(void* (**)(char*, char*))(*(char**)rc + 8))(rc, (char*)modifier->character);
            if (!ray) {
                ray = hkbCharacter_getRaycastInterface((char*)modifier->character);
                if (!ray) {
                    hkStringPtr_dtor(&holder, 0, 0);
                    return;
                }
            }

            float weight = ((Struct_140ad2300_a3*)(*output))->footIkWeight;
            alignas(16) float g[12];
            *(__m128*)(g + 0) = L4(kGains0);
            *(__m128*)(g + 8) = L4(kGains2);
            *(__m128*)(g + 4) = L4(kGains1);
            hkString_memCpy(g, *output + ((Struct_140ad2300_a3*)(*output))->gainsOffset, 0x30);
            g[8] = ScaleGainForTimestep(g[8], self->timestep);
            g[11] = ScaleGainForTimestep(g[11], self->timestep);
            g[3] = ScaleGainForTimestep(g[3], self->timestep);
            g[4] = ScaleGainForTimestep(g[4], self->timestep);
            g[5] = ScaleGainForTimestep(g[5], self->timestep);
            g[1] = ScaleGainForTimestep(g[1], self->timestep);
            g[2] = ScaleGainForTimestep(g[2], self->timestep);
            g[9] = ScaleGainForTimestep(g[9], self->timestep);
            g[0] = ScaleGainForTimestep(g[0], self->timestep);
            g[6] = ScaleGainForTimestep(g[6], self->timestep);
            *(__m128*)((Struct_140ad2300_self*)self)->alignmentRotation = L4(kIdentQ);

            unsigned char onOffTrans = 0;  // v369
            if (!(weight - self->unk44 < 0.0f) && weight != 0.0f)
                onOffTrans = 1;
            self->unk44 = weight;

            Struct_140ad4560* out = (Struct_140ad4560*)*output;
            long long rootOff = (short)out->unk14;
            float rootScale = ((Struct_140ad2300_out*)((char*)out + rootOff))->scale;  // v338 / v20
            float invScale;  // v333
            if (rootScale == 0.0f)
                invScale = 0.0f;
            else
                invScale = 1.0f / rootScale;
            *(__m128*)&((Struct_140ad2300_out*)((char*)out + rootOff))->scale = L4(kOne);
            out = (Struct_140ad4560*)*output;
            {
                int cnt = out->unk04 <= 2 ? 0 : (short)out->unk32;
                hkaSampleAndCombineUtils_scaleTranslations(rootScale, (char*)out + (short)out->unk34, cnt);
            }
            out = (Struct_140ad4560*)*output;
            if (out->unk04 > 2 && (short)out->unk32 > 0) {
                __m128* s0 = (__m128*)((char*)out + (short)out->unk34 + 0x20);
                *s0 = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(rootScale), _mm_set_ss(rootScale), 0), *s0);
            }

            unsigned char keepLocal = self->unk48;  // v24 (bl)
            Struct_140bb8930* skel = (Struct_140bb8930*)((Struct_140ad2300_x50*)(((Struct_140ad2300_unk00_b*)modifier->character)->setup))->animationSkeleton;  // v335
            if (!keepLocal) {
                int cap = self->unk1C & 0x3fffffff;
                if (cap < (int)nLegs) {
                    int nc = (int)nLegs < 2 * cap ? 2 * cap : (int)nLegs;
                    hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->legs, nc, 0x30);
                }
                long long size = self->legCount;
                long long add = (int)nLegs - (int)size;
                if ((int)nLegs - (int)size > 0) {
                    Struct_140ad2300_e* e = (Struct_140ad2300_e*)((Struct_140ad2300_unk10_el*)self->legs)[size].unk00;
                    do {
                        if (e) {
                            *(__m128*)e = L4(kZero4);
                            e->solver = 0;
                            e->verticalError = 0;
                            e->unk2C = 0;
                        }
                        ++e;
                    } while (--add);
                }
                self->legCount = nLegs;
                hkbFootIkDriver_setup(self, (char**)modifier, skel);
            }

            // stack pose on the LIFO allocator
            int nb = skel->boneCount;
            int nf = skel->floatSlotCount;
            int poseBytes = (4 * (((nf + 3) & 0xfffffffc) + 0x19 * ((nb + 3) & 0xfffffffc)) + 0xf) & 0xfffffff0;
            int poseAlloc;  // v340
            char* poseBuf = LifoAlloc(poseBytes, &poseAlloc);  // v342
            Pose pose;
            pose.skel = (char*)skel;
            pose.localSize = skel->boneCount;
            pose.localCap = pose.localSize | 0x80000000u;
            pose.local = poseBuf;
            pose.modelSize = skel->boneCount;
            pose.modelCap = pose.modelSize | 0x80000000u;
            pose.model = (char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)poseBuf)[(long long)pose.modelSize];
            pose.flagsSize = skel->boneCount;
            pose.modelInSync = 0;
            pose.localInSync = 0;
            pose.flagsCap = pose.flagsSize | 0x80000000u;
            pose.flags = (unsigned*)&((Struct_140ad2300_model_el*)pose.model)[(long long)pose.flagsSize];
            pose.floatsSize = skel->floatSlotCount;
            pose.floats = (char*)&((unsigned int*)pose.flags)[(long long)skel->boneCount];
            pose.floatsCap = ((pose.floatsSize + 3) & 0x7ffffffc) | 0x80000000u;
            hkbGeneratorOutputUtils_getPoseLocalSpace(output, skel, *hkaPose_accessUnsyncedPoseLocalSpace(&pose));

            __m128 up;  // xmm13 (v47)
            __m128 upMem;  // v334 (address taken)
            __m128 hScale;
            if (legs->unk41) {
                __m128 axis = *(__m128*)&((Struct_140ad2300_x40*)(((Struct_140ad2300_x50_b*)(((Struct_140ad2300_unk00_c*)modifier->character)->setup))->characterData))->modelUpAxis[0];
                __m128 rq = *(__m128*)&((Struct_140ad2300_a3_b*)((char*)(*output) + ((Struct_140ad2300_a3_c*)(*output))->worldFromModelOffset))->rotation[0];
                up = Rot(rq, axis);
            } else {
                up = *hkbContext_getWorldUpWS((char**)modifier);
            }
            upMem = up;
            {
                __m128 rq = *(__m128*)&((Struct_140ad2300_a3_b*)((char*)(*output) + ((Struct_140ad2300_a3_c*)(*output))->worldFromModelOffset))->rotation[0];
                __m128 v = InvRot(rq, up);
                hScale = _mm_shuffle_ps(_mm_set_ss(legs->verticalOffset), _mm_set_ss(legs->verticalOffset), 0);
                __m128* b0 = hkaPose_accessBoneLocalSpace(&pose, 0);
                *b0 = _mm_add_ps(_mm_mul_ps(v, hScale), *b0);
            }
            long long nL = nLegs;  // v341 / v57
            for (long long k = 0; k < nLegs; ++k) {
                Struct_140ad2300_solver* solver = ((Struct_140ad2300_unk10_el*)self->legs)[k].solver;
                solver->unk6C = legs->verticalOffset + solver->unk6C;
                solver->unk70 = solver->unk70 + legs->verticalOffset;
                solver->unk60 = solver->unk60 + legs->verticalOffset;
            }

            if (g[6] > 0.0f &&
                (!((Struct_140ad2300_unk00*)modifier->character)->unk38 || ((Struct_140ad2300_a3*)(*output))->trackCount < 0xd || 0.0f >= ((Struct_140ad2300_a3*)(*output))->unkD8)) {
                __m128 off = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(self->verticalOffset),
                                                       _mm_set_ss(self->verticalOffset), 0),
                                        up);
                *(__m128*)((Struct_140ad2300_self*)self)->bodyOffset = off;
                __m128* rt = (__m128*)(*output + ((Struct_140ad2300_a3*)(*output))->worldFromModelOffset);
                *rt = _mm_add_ps(*rt, off);
            }
            if ((int)nLegs > 1 && self->unk49)
                hkbFootIkDriver_alignWorldFromModelUpWithGroundNormal((char*)self, (char**)modifier, &upMem, output, g);
            if (legs->unk41) {
                __m128 axis = *(__m128*)&((Struct_140ad2300_x40*)(((Struct_140ad2300_x50_b*)(((Struct_140ad2300_unk00_c*)modifier->character)->setup))->characterData))->modelUpAxis[0];
                __m128 rq = *(__m128*)&((Struct_140ad2300_a3_b*)((char*)(*output) + ((Struct_140ad2300_a3_c*)(*output))->worldFromModelOffset))->rotation[0];
                up = Rot(rq, axis);
                upMem = up;
            }

            // model-space ankle transforms of every leg
            int ankBytes;  // v339
            Struct_140ad2300_ank* ank = (Struct_140ad2300_ank*)LifoAlloc(0x30 * (int)nLegs, &ankBytes);  // v337
            if ((int)nLegs > 0) {
                __m128* dst = (__m128*)&ank->scale;
                for (long long k = 0; k < nL; ++k) {
                    short b = ((Struct_140ad2300_unk10_el_2*)legs->legs)[k].ankleBone;
                    QsT* m = ModelBone(&pose, b);
                    dst[-2] = m->t;
                    dst[-1] = m->q;
                    dst[0] = m->s;
                    dst += 3;
                }
            }
            hkbFootIkDriver_adjustHipOrientation((char*)self, (char**)modifier, output, &pose, &upMem, g);

            alignas(16) FootIn in;
            hkaFootPlacementIkSolver_Input_ctor(&in);
            float hOff = legs->verticalOffset;  // v90 (xmm12)
            in.raycast = ray;
            {
                Struct_140ad2300_o* o = (Struct_140ad2300_o*)*output;
                long long ro = o->worldFromModelOffset;
                in.world[0] = *(__m128*)((char*)o + ro);
                in.world[1] = *(__m128*)&((Struct_140ad2300_o_b*)((char*)o + ro))->rotation[0];
                in.world[2] = *(__m128*)&((Struct_140ad2300_o_b*)((char*)o + ro))->scale[0];
            }
            in.onOffTrans = onOffTrans;
            in.g10 = g[10];
            in.b90 = 1;
            in.i8c = legs->unk30;
            in.g1to4[0] = g[1];
            in.g1to4[1] = g[2];
            in.g1to4[2] = g[3];
            in.g1to4[3] = g[4];
            in.g5 = g[5];
            in.g0 = g[0];

            const float degToRad = 0.0174532924f;  // DAT_1418121c8
            for (long long k = 0; k < nL; ++k) {
                __m128* src = (__m128*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)ank)[k];
                Struct_140ad2300_st* st = &((Struct_140ad2300_st*)self->legs)[k];  // per-leg state (v94)
                Struct_140ad2300_leg* leg = (Struct_140ad2300_leg*)((Struct_140ad2300_unk10_el_2*)legs->legs)[k].unk00;  // leg setup (v96)
                in.ankle[0] = src[0];
                in.ankle[1] = src[1];
                in.ankle[2] = src[2];
                Struct_140ad2300_solver* solver = (Struct_140ad2300_solver*)st->solver;
                *(__m128*)solver->upAxis = up;
                sub_140acb120((char**)modifier);
                alignas(16) FootOut fo;
                hkaFootPlacementIkSolver_doFootPlacement((char*)st->solver, &in, &fo, &pose);
                sub_140acb120((char**)modifier);
                *(__m128*)&st->normal = fo.normal;
                st->err = fo.err;
                st->hit = fo.hit;
                if (fo.hit)
                    st->err = hOff + fo.err;
                {
                    float d = Dot3(_mm_mul_ps(*(__m128*)((Struct_140ad2300_unk20*)st->solver)->upAxis, in.ankle[0]));
                    st->isFootPlanted = d < leg->plantedAnkleHeight;
                }
                if (g[8] > 0.0f) {
                    QsT* m = ModelBone(&pose, leg->ankleBone);
                    __m128* v = (__m128*)st;
                    *v = m->t;
                    hkVector4_setTransformedPos_a7390(v, (__m128*)(*output + ((Struct_140ad2300_a3*)(*output))->worldFromModelOffset), v);
                    __m128 p = *v;
                    p = _mm_sub_ps(p, _mm_mul_ps(Dot3Splat(_mm_mul_ps(up, *v)), up));
                    *v = p;
                    __m128 rd = Dot3Splat(_mm_mul_ps(*(__m128*)(*output + ((Struct_140ad2300_a3*)(*output))->worldFromModelOffset), up));
                    float h = _mm_cvtss_f32(rd) + st->err;
                    *v = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(h), _mm_set_ss(h), 0), up), p);
                    self->unk49 = 1;
                }
                if (keepLocal) {
                    long long b = leg->ankleBone;
                    if (pose.flags[b] & 1)
                        SyncLocal(&pose, b, true);
                    QsT* l = &((QsT*)pose.local)[b];
                    alignas(16) __m128 nq;
                    hkQuaternion_setSlerp(&nq, (__m128*)leg, &l->q, g[11]);
                    __m128 diff = _mm_and_ps(_mm_sub_ps(nq, *(__m128*)leg), L4(kAbs));
                    if ((_mm_movemask_ps(_mm_cmple_ps(diff, L4(kTol))) & 7) != 7)
                        SetLocalPropagate(&pose, leg->ankleBone, l->t, nq, l->s);
                }
                {
                    long long b = leg->ankleBone;
                    Struct_140ad2300_ref* ref = (Struct_140ad2300_ref*)&((Struct_140ad2300_unk38_el*)skel->unk38)[b];
                    QsT* l = LocalBone(&pose, b);
                    float lim = leg->maxAnkleAngleDegrees * degToRad;
                    hkQuaternion_setInverseMul(&upMem, (__m128*)&ref->rotation, &l->q);
                    if (Quaternion_GetRotationAngle(&upMem) > lim) {
                        __m128 sq = _mm_mul_ps(upMem, upMem);
                        float len = _mm_cvtss_f32(_mm_sqrt_ss(Dot3Splat(sq)));
                        if (len > 1.1920929e-07f) {
                            alignas(16) __m128 axis;
                            hkVector4_normalizeWithLength3_Safe(&upMem, &axis);
                            hkQuaternion_setAxisAngle(&upMem, &axis, lim);
                            __m128 nq = QMul(*(__m128*)&ref->rotation, upMem);
                            SetLocalPropagate(&pose, leg->ankleBone, l->t, nq, l->s);
                        }
                    }
                }
                {
                    QsT* l = LocalBone(&pose, leg->ankleBone);
                    *(__m128*)leg = l->q;
                }
            }

            for (long long k = 0; k < nL; ++k) {
                Struct_140ad2300_solver* solver = ((Struct_140ad2300_unk10_el*)self->legs)[k].solver;
                solver->unk6C = solver->unk6C - hOff;
                solver->unk70 = solver->unk70 - hOff;
                solver->unk60 = solver->unk60 - hOff;
            }
            self->verticalOffset = hkbFootIkDriver_computeError(self, g[7]) * g[6];
            {
                char** lp = hkaPose_getSyncedPoseLocalSpace(&pose);
                Struct_140ad2300_o* o = (Struct_140ad2300_o*)*output;
                hkString_memCpy((char*)o + o->poseOffset, *lp, 0x30 * poseBones);
            }
            hkbGeneratorOutput_setAllPoseBonesValid(output);
            {
                Struct_140ad2300_o* o = (Struct_140ad2300_o*)*output;
                int cnt = 0;
                if (o->trackCount > 2)
                    cnt = o->count;
                hkaSampleAndCombineUtils_scaleTranslations(invScale, (char*)o + o->poseOffset, cnt);
                o = (Struct_140ad2300_o*)*output;
                if (o->trackCount > 2 && o->count > 0) {
                    __m128* s0 = (__m128*)((char*)o + o->poseOffset + 0x20);
                    *s0 = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(invScale), _mm_set_ss(invScale), 0), *s0);
                }
                o = (Struct_140ad2300_o*)*output;
                *(__m128*)&((Struct_140ad2300_o_c*)((char*)o + o->worldFromModelOffset))->scale[0] =
                    _mm_shuffle_ps(_mm_set_ss(rootScale), _mm_set_ss(rootScale), 0);
            }
            LifoFree((char*)ank, ankBytes);
            hkaPose_dtor(&pose);
            LifoFree(poseBuf, poseAlloc);
        } else {
            hkbFootIkDriver_disableFootIk((char*)self);
        }
        Profile(str_Et);
    }
    hkStringPtr_dtor(&holder, 0, 0);
}
