// bhkCharacterController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterController.h
#include "types/hkMemoryAllocator.h"
#include "types/bhkCharacterState.h"
#include "types/bhkShapeCollection.h"
#include "types/bhkWorldObject.h"
#include "types/hkpShapeContainer.h"
#include "types/hkpShape.h"
#include "types/hkpCdBody.h"
#include "types/hkpEntity.h"
#include "types/hkpCollidable.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkCharacterControllerCinfo.h"
#include "types/Struct_141051b10.h"
#include "types/Struct_141067e90.h"
#include "types/hkpRigidBody.h"
#include "types/MemoryManager.h"
#include "types/bhkShape.h"
#include "types/bhkCharRigidBodyController.h"
#include <windows.h>
#include "types/bhkWorld.h"
#include "types/bhkRefObject.h"
#include "types/bhkCharacterController.h"
#include "types/hkpWorldObject.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/Actor.h"
#include <stdint.h>
#include "types/bhkICharOrientationController.h"
#include <stddef.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/BSBound.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_141064d20_a1: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141064d20_a1 {
    unsigned char _pad_0[0x4];
    float pitch;                        // 04  src: GUESS (medium)
    float roll;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    float speed;  // 1C  src: GUESS (low)
};
}

namespace {
// Struct_141064d20_vel: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141064d20_vel {
    unsigned char _pad_0[0x4];
    float velocityY;                        // 04  src: GUESS (medium)
    float velocityZ;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141067390_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141067390_a1 {
    unsigned char _pad_0[0x30];
    unsigned int wantState;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x28];
    unsigned int priority;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x43];
    unsigned char hasBumper;  // A3  src: GUESS (medium)
};
}

namespace {
// Struct_141065ed0_supportNorm: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141065ed0_supportNorm {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1406c2bb0_hkTimer_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406c2bb0_hkTimer_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1406c2bb0_hkTimer_p) == 0x18, "Struct_1406c2bb0_hkTimer_p layout");
}

namespace {
// Struct_1406c2bb0_hkTimer_s: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1406c2bb0_hkTimer_s {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_1406c2bb0_hkTimer_s) == 0x20, "Struct_1406c2bb0_hkTimer_s layout");
}

namespace {
// Struct_141064d20_cs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141064d20_cs {
    unsigned char _pad_0[0x28];
    signed char broadPhaseType;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141064d20_cs) == 0x29, "Struct_141064d20_cs layout");
}

namespace {
// Struct_141064d20_sd_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141064d20_sd_v {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_141064d20_sd_v) == 0x21, "Struct_141064d20_sd_v layout");
}

namespace {
// Struct_141064d20_self_v: the fields this code uses; src: SHAPE (2 accesses, used as bhkCharacterController by the code it comes from or goes to, field names from there)
struct Struct_141064d20_self_v {
    unsigned char _pad_0[0x31C];
    signed char unk31C;  // 31C
    unsigned char _pad_31D[0x2];
    signed char calculatePitch;  // 31F
};
static_assert(sizeof(Struct_141064d20_self_v) == 0x320, "Struct_141064d20_self_v layout");
}

namespace {
// Struct_141065d20_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141065d20_record_2 {
    unsigned char _pad_0[0x30];
    float vertexA;  // 30  src: GUESS (low)
    unsigned char _pad_34[0xC];
    float vertexB;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141065d20_record_2) == 0x44, "Struct_141065d20_record_2 layout");
}

namespace {
// Struct_141065d20_record2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141065d20_record2_2 {
    unsigned char _pad_0[0x40];
    float vertexB;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141065d20_record2_2) == 0x44, "Struct_141065d20_record2_2 layout");
}

namespace {
// Struct_141067d50_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067d50_base {
    unsigned char _pad_0[0x230];
    unsigned char upVector[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141067d50_base) == 0x238, "Struct_141067d50_base layout");
}

namespace {
// Struct_141064d20_sd: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141064d20_sd {
    float deltaTime;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    float heading;                        // 0C  src: GUESS (medium)
    float velocityX;                        // 10  src: GUESS (medium)
    float velocityY;                        // 14  src: GUESS (medium)
    float velocityZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141064d20_sd) == 0x1C, "Struct_141064d20_sd layout");
}

namespace {
// Struct_141064d20_self_2: the part of an object this function uses; src: SHAPE (a view, used as bhkCharacterController by the code it comes from or goes to, field names from there)
struct Struct_141064d20_self_2 {
    unsigned char _pad_0[0x224];
    unsigned char rotMod[0xE0];         // 224  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkCharacterController)
    unsigned char surfaceMaterial[0x4];          // 304  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141064d20_self_2) == 0x308, "Struct_141064d20_self_2 layout");
}

namespace {
// Struct_141065c60_outBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141065c60_outBuf {
    unsigned char _pad_0[0x10];
    float velocityX;                        // 10  src: GUESS (low)
    float velocityY;                        // 14  src: GUESS (low)
    float velocityZ;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141065c60_outBuf) == 0x1C, "Struct_141065c60_outBuf layout");
}

namespace {
// Struct_141065d20_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141065d20_record {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x18];
    int stamp;  // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_141065d20_record) == 0x40, "Struct_141065d20_record layout");
}

namespace {
// Struct_141065d20_record2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141065d20_record2 {
    unsigned char _pad_0[0x20];
    int radius;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x28];
    int vertexRadius;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_141065d20_record2) == 0x50, "Struct_141065d20_record2 layout");
}

namespace {
// Struct_141065d20_record3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141065d20_record3 {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141065d20_record3) == 0x24, "Struct_141065d20_record3 layout");
}

namespace {
// Struct_1410667c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410667c0_entry {
    unsigned char _pad_0[0x8];
    void* impactTarget;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    void* next;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410667c0_entry) == 0x40, "Struct_1410667c0_entry layout");
}

namespace {
// Struct_141067d50_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141067d50_node {
    unsigned char _pad_0[0x30];
    char* rootCollidable;                        // 30  src: GUESS (medium)
    int shapeKey;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141067d50_node) == 0x40, "Struct_141067d50_node layout");
}

namespace {
// Struct_141067d50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141067d50_unk00 {
    unsigned char _pad_0[0x1B0];
    unsigned char unk1B0[0x8];  // 1B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141067d50_unk00) == 0x1B8, "Struct_141067d50_unk00 layout");
}

namespace {
// Struct_141064d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141064d20_self {
    unsigned char _pad_0[0x70];
    unsigned char forwardVec[0x1C];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkCharacterController)
    float inverseStepTime;                        // 8C  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    int unk98;  // 98
    unsigned char _pad_9C[0x4];
    unsigned char initialVelocity[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkCharacterController)
    float moveVelocityX;                        // B0  src: GUESS (medium)
    float moveVelocityY;                        // B4  src: GUESS (medium)
    float moveVelocityZ;                        // B8  src: GUESS (medium)
    int moveVelocityW;                          // BC  src: GUESS (medium)
    unsigned char _pad_C0[0x8];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    unsigned char rotCenter[0x40];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkCharacterController)
    unsigned char supportNorm[0x70];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkCharacterController)
    float normVelX;                       // 180  src: GUESS (low)
    float stepData;                       // 184  src: GUESS (low)
    float normVelZ;                       // 188  src: GUESS (medium)
    unsigned char _pad_18C[0x14];
    int supportState;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A4[0x3C];
    unsigned char context[0x18];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkCharacterController)
    char* table;                       // 1F8  src: GUESS (low)
    unsigned char _pad_200[0x1C];
    int wantState;                         // 21C  src: GUESS (low) (field of bhkCharacterController)
    int velocityTime;                         // 220  src: GUESS (low) (field of bhkCharacterController)
    unsigned char _pad_224[0x10];
    unsigned int center;  // 234  src: GUESS (low) (field of bhkCharacterController)
    unsigned char _pad_238[0x80];
    unsigned int bumpedForce;  // 2B8  src: GUESS (low) (field of bhkCharacterController)
    unsigned char _pad_2BC[0x4];
};
static_assert(sizeof(Struct_141064d20_self) == 0x2C0, "Struct_141064d20_self layout");
}

namespace {
// Struct_141067d50_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067d50_cur {
    unsigned char _pad_0[0x18];
    Struct_141067d50_cur* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141067d50_cur) == 0x20, "Struct_141067d50_cur layout");
}

namespace {
// Struct_141067d50_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067d50_info {
    unsigned char _pad_0[0x20];
    int materialId;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141067d50_info) == 0x24, "Struct_141067d50_info layout");
}

namespace {
// Struct_141067d50_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067d50_walk {
    unsigned char _pad_0[0x18];
    Struct_141067d50_walk* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141067d50_walk) == 0x20, "Struct_141067d50_walk layout");
}

// Opaque_141064d20_support: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141064d20_support;

// Opaque_141064d20_world: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141064d20_world;

// Opaque_141067e90_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141067e90_child;

// Opaque_141067e90_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141067e90_v5;

namespace {
// Struct_141064d20_w2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141064d20_w2 {
    unsigned char _pad_0[0xC6F4];
    unsigned int unkC6F4;  // C6F4
};
static_assert(sizeof(Struct_141064d20_w2) == 0xC6F8, "Struct_141064d20_w2 layout");
}

namespace {
// Struct_141067e90_curShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067e90_curShape {
    unsigned char _pad_0[0x18];
    unsigned int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141067e90_curShape) == 0x20, "Struct_141067e90_curShape layout");
}

namespace {
// Struct_141067e90_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067e90_v16 {
    unsigned char _pad_0[0x18];
    unsigned int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float radiusVal;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141067e90_v16) == 0x28, "Struct_141067e90_v16 layout");
}

namespace {
// Struct_141067e90_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141067e90_v29 {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141067e90_v29) == 0x30, "Struct_141067e90_v29 layout");
}

namespace {
// Struct_141067e90_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141067e90_v6 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141067e90_v6) == 0x30, "Struct_141067e90_v6 layout");
}

namespace {
// Struct_141067d50_obj_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141067d50_obj::unk10; class not known)
struct Struct_141067d50_obj_unk10 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_141067d50_obj_unk10) == 0x1C, "Struct_141067d50_obj_unk10 layout");
}

namespace {
// Struct_141067d50_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141067d50_obj {
    Struct_141067d50_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_141067d50_obj_unk10* havokShape;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int materialId;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141067d50_obj) == 0x30, "Struct_141067d50_obj layout");
}

namespace {
// Struct_141067e90_queryBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141067e90_queryBytes {
    unsigned char _pad_0[0x10];
    unsigned char contactNormal[0x10];          // 10  src: GUESS (medium)
    void* otherCollidable;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* queryCollidable;                        // 30  src: GUESS (low)
    unsigned int keyIndex;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141067e90_queryBytes) == 0x40, "Struct_141067e90_queryBytes layout");
}
extern "C" float DAT_1417fde5c;
extern "C" long long bhkWorldObject_SetCollisionGroup(bhkRefObject*, int);  // 141048300
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" char DAT_14325a8e0[];
extern "C" char DAT_141a7cd38[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1420d1990[];
extern "C" char DAT_1420d198c[];
extern "C" char DAT_1420d1748[];
extern "C" char DAT_1420d1988[];
extern "C" char DAT_143337700[];
extern "C" char DAT_1433376e0[];
extern "C" unsigned hkpCharacterContext_getState(char* a);  // 140b97880
extern "C" char* hkpCharacterStateManager_getState(char* a, unsigned state);  // 140b98550
extern "C" void NiMatrix3_FromEulerAnglesZXY(float* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" long long bhkCharacterController_ClearHurtfulHits(char* self);  // 1410667c0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" __m128 sincosf_a8050(float x, float unusedY, float unusedZ);  // 1415a8050
extern "C" float bhkCharacterController_ApplyRotationModifier(char* self, float base, float dt);  // 1410660b0
extern "C" void hkQuaternion_setAxisAngle(float* out, const void* axis, float angle);  // 140aa46d0
extern "C" void* bhkCharacterController_ApplyRotation(char* self, const float* q);  // 141066290
extern "C" void bhkCharacterController_ChangeSize(char* self, float stepScale);  // 141065d20
extern "C" void bhkRefObject_UpdateTransformFromNode(char* self);  // 1410c9330
namespace {

struct alignas(16) Frame {
    float out[4];                       // +0x20 (also scratch template; w forced to 0)
    float t30[4];                       // +0x30
    float t40[4];                       // +0x40
    float t50[4];                       // +0x50
    float M[9];                         // +0x60 rotation matrix
    float padM;
    void* tls;                          // +0x88
    __m128 q70;                         // +0x90 axis copy / heading quaternion (bit-17 path)
    __m128 q60;                         // +0xa0 pitch quaternion / velocity (bit-17 path)
    __m128 q50;                         // +0xb0 heading quaternion
    __m128 T[4];                        // +0xc0 transform rows + translation
};

const char kTtUpdate[] = "Ttupdate character state";
const char kTtMove[] = "TtCharacter movement";

inline void hkTimer(const void* tag) {
    Struct_1406c2bb0_hkTimer_s* s = (Struct_1406c2bb0_hkTimer_s*)TlsGetValue(*(unsigned*)hkMonitorStream_m_instance);
    Struct_1406c2bb0_hkTimer_p* p = (Struct_1406c2bb0_hkTimer_p*)s->unk08;
    if ((char*)p < s->unk18) {
        *(const void**)p = tag;
        p->unk08 = __rdtsc();
        *(char**)&s->unk08 = (char*)p->unk10;
    }
}

inline char* vt(char* o) { return *(char**)o; }
inline float F(char* p, int off) { return *(float*)(p + off); }
inline float gf(char* d) { return *(float*)d; }
// ucomiss + jnz: "differs" only when ordered and not equal
inline bool ne(float a, float b) { return a < b || a > b; }

inline __m128 absmask() { return _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)); }

inline bool near3(__m128 v, __m128 ref, int mask) {
    __m128 d = _mm_and_ps(_mm_sub_ps(v, ref), absmask());
    return (_mm_movemask_ps(_mm_cmple_ps(d, _mm_set1_ps(0.001f))) & mask) == mask;
}

// quaternion rotate, retail operand order
inline __m128 qrot(__m128 q, __m128 v) {
    __m128 w = _mm_shuffle_ps(q, q, 0xff);
    __m128 ww = _mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f));
    __m128 m = _mm_mul_ps(v, q);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    s = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), s);
    s = _mm_shuffle_ps(s, s, 0);
    __m128 pr = _mm_mul_ps(q, s);
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xc9), _mm_shuffle_ps(v, v, 0xd2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xd2), _mm_shuffle_ps(v, v, 0xc9));
    __m128 cr = _mm_mul_ps(_mm_sub_ps(c1, c2), w);
    __m128 r = _mm_add_ps(_mm_add_ps(_mm_mul_ps(v, ww), pr), cr);
    return _mm_add_ps(r, r);
}

inline float dot3(__m128 a) {
    float s = _mm_cvtss_f32(_mm_shuffle_ps(a, a, 0x55)) + _mm_cvtss_f32(a);
    return _mm_cvtss_f32(_mm_shuffle_ps(a, a, 0xaa)) + s;
}

}
extern "C" long long bhkCharacterController_Move(char* a, char* b);  // 141064d20
extern "C" char DAT_1419ba670[];
extern "C" void bhkCharacterController_SetShapeType(char* self, int index);  // 1410647b0
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void hkRotation_setAxisAngle(void* a, void* axis, float angle);  // 140aa3fe0
extern "C" void hkMatrix3_mul_ab1a0(__m128* self, void* x);  // 140aab1a0
extern "C" char DAT_141921700[];
extern "C" char DAT_141a75390[];
extern "C" void EmptyFunction_6a700();  // 14106a700
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned int* p;  // src: GUESS (medium) tag slot being restored
    unsigned int old;  // src: GUESS (medium) tag value saved on entry
    TagScope(unsigned int* slot /* src: GUESS (high) */, unsigned int v /* src: GUESS (high) */) : p(slot), old(*slot) { *slot = v; }
    ~TagScope() { *p = old; }
};
}
extern "C" char IsDynamicMotionType(int* p);  // 14105a590
extern "C" float bhkRigidBody_GetInverseMass(void* p);  // 140b4f4b0
extern "C" float DAT_1433376d0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143336e28;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bhkCharacterController_SetShapes(char* self, const char* desc);  // 141067540
extern "C" void* bhkQuadOrientationController_ctor(void* p);  // 1410c9c50
namespace {
struct TagScope_141067390 {
    unsigned old;
    __forceinline TagScope_141067390(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_141067390() { core1_tlsAllocTag = old; }
};

struct SubObj {
    char pad[0x60];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0x10, true);
    }
    static void operator delete(void*, size_t) {}
    __forceinline SubObj() { bhkQuadOrientationController_ctor(this); }
};
}
extern "C" void* sub_141051b10(void*);
extern "C" void bhkUtilFunctions_GetMaterialIsStairs();  // 1410542b0
namespace {

struct Lifo {
    char pad0[0x10];
    int32_t slabSize;
    int32_t pad14;
    uintptr_t cur;
    uintptr_t end;
    uintptr_t firstNonEmpty;
};

struct ArrData {
    void** data;
    int32_t size;
    int32_t capAndFlags;
    void** localStorage;
    int32_t initialCapacity;
    int32_t pad1C;
};

}
extern "C" unsigned int DAT_14325a844;
extern "C" void*** DAT_1420bce08;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141895364;
extern "C" float DAT_1417ed69c;
extern "C" float DAT_141b5be28;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, uintptr_t p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" void hkpCollideTriangleUtil_setupPointTriangleDistanceCache(__m128* vertices, long long cache);  // 140c93f60
extern "C" void hkCollideCapsuleUtilCapsVsTri(const __m128* seg, float segRadius, const __m128* tri, float triRadius, const __m128* plane, float tolerance, int edgeMode, void* out, void* feat);  // 140c94b90
extern "C" void* bhkUtilFunctions_GetTriCollectionFromShape(void* a1);  // 141051d10
extern "C" bool bhkCharacterController_IsShapeConsideredPenetrating(void* a1, bool a2, bool a3, unsigned int a4);  // 141068740
extern "C" unsigned int bhkShape_func(void*** self, int idx);  // 141082f40
namespace {

struct ScrapBuf {
    uintptr_t ptr;
    int count;
    int pad;

    __forceinline ScrapBuf() {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        uintptr_t p = lifo->cur;
        uintptr_t next = p + 0x1000;
        if (lifo->slabSize < 0x1000 || next > lifo->end) {
            p = (uintptr_t)hkLifoAllocator_allocateFromNewSlab(lifo, 0x1000);
        } else {
            lifo->cur = next;
        }
        ptr = p;
        count = 8;
    }

    __forceinline ~ScrapBuf() {
        uintptr_t p = ptr;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        if (lifo->slabSize < 0x1000 || p + 0x1000 != lifo->cur || lifo->firstNonEmpty == p) {
            hkLifoAllocator_slowBlockFree(lifo, p, 0x1000);
        } else {
            lifo->cur = p;
        }
    }
};

struct LocalArray {
    ArrData d;

    __forceinline LocalArray() {
        d.data = nullptr;
        d.size = 0;
        d.capAndFlags = 0x80000000;
        d.initialCapacity = 9;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        uintptr_t p = lifo->cur;
        uintptr_t next = p + 0x80;
        if (lifo->slabSize < 0x80 || next > lifo->end) {
            p = (uintptr_t)hkLifoAllocator_allocateFromNewSlab(lifo, 0x80);
        } else {
            lifo->cur = next;
        }
        d.data = (void**)p;
        d.capAndFlags = 0x80000009;
        d.localStorage = (void**)p;
    }

    __forceinline ~LocalArray() {
        int32_t sz = d.size;
        uintptr_t local = (uintptr_t)d.localStorage;
        if (local == (uintptr_t)d.data) {
            sz = 0;
        }
        d.size = sz;
        int32_t initCap = d.initialCapacity;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t aligned128 = (initCap * 8 + 0x7F) & ~0x7F;
        int32_t aligned16 = (aligned128 + 0xF) & ~0xF;
        if (aligned128 > lifo->slabSize || local + (intptr_t)aligned16 != lifo->cur || lifo->firstNonEmpty == local) {
            hkLifoAllocator_slowBlockFree(lifo, local, aligned16);
        } else {
            lifo->cur = local;
        }
        d.size = 0;
        int32_t cap = d.capAndFlags;
        if (cap >= 0) {
            int32_t byteSize = (cap & 0x3FFFFFFF) * 8;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree((void*)d.data, byteSize);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        d.data = nullptr;
        d.capAndFlags = 0x80000000;
    }
};

struct RayHitInput {
    __m128 from;
    __m128 to;
    int32_t filter0;
    int32_t pad24;
    uint64_t filter8;
};

struct RayHitOutput {
    __m128 normal;
    float hitFraction;
    uint32_t extra14;
    uint32_t extra18;
    float hitParam;
    uint32_t shapeKeys[8];
    uint32_t shapeKeyTerm;
    char pad44[28];
};

}
namespace {
// Struct_141063880_ev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141063880_ev {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141063880_ev) == 0x48, "Struct_141063880_ev layout");
}
namespace {
// Struct_141063880_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141063880_self {
    unsigned char _pad_0[0xC0];
    float rotCenter;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0xFC];
    float unk1C0;  // 1C0
};
static_assert(sizeof(Struct_141063880_self) == 0x1C4, "Struct_141063880_self layout");
}
extern "C" char* hkpCharacterContext_ctor(char* self, char* manager, int initialState);  // 140b977e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* sub_141068be0(char* a);
extern "C" BSBound* BSBound_ctor(char* self);  // 141068bf0
extern "C" float crt_cosf(float angle);  // 1415a98e8
extern "C" float crt_sinf(float angle);  // 1415a98ee
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141a7f7a0[];
extern "C" volatile long DAT_14331c620;
extern "C" char DAT_14181aba0[];
extern "C" char DAT_141865ba0[];
extern "C" char DAT_1420d1a50[];
extern "C" float DAT_1420d1984;
extern "C" float DAT_1418121c8;
namespace {
template <class T>
__forceinline T& at(char* p, int off) { return *reinterpret_cast<T*>(p + off); }
__forceinline void vput(char* off, const char* src) { _mm_storeu_ps((float*)(off), _mm_loadu_ps((const float*)src)); }
}
// Opaque_1410647b0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410647b0_entry;
extern "C" long long* bhkCharacterController_GetCurrentShape(char* self);  // 14106a2c0
extern "C" void sub_141067bd0(char* self, long long* v, void* out);
namespace {
// Struct_1410663f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410663f0_owner {
    unsigned char _pad_0[0x160];
    unsigned char ownerType;  // 160  src: GUESS (low)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1410663f0_owner) == 0x168, "Struct_1410663f0_owner layout");
}
namespace {
// Struct_1410663f0_rayCaster: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410663f0_rayCaster {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    int shapeType;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410663f0_rayCaster) == 0x20, "Struct_1410663f0_rayCaster layout");
}
namespace {
// Struct_1410663f0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410663f0_v5 {
    unsigned char _pad_0[0x18];
    unsigned int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float probeRadius;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410663f0_v5) == 0x28, "Struct_1410663f0_v5 layout");
}
namespace {
// Struct_1410663f0_shapeEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410663f0_shapeEntry {
    unsigned long long rayCaster;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long transform;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x3];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410663f0_shapeEntry) == 0x30, "Struct_1410663f0_shapeEntry layout");
}
struct ScrapArray {
    void* unk0;
    void** data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};
extern "C" void hkVector4_setRotatedDir(__m128* out, const __m128* M, const __m128* v);  // 140aa7180
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" float DAT_141b5be00;
extern "C" float DAT_1433378e4;
extern "C" float DAT_14183f3bc;
namespace {

struct ScrapAllocBase {
    void* unk0;
    void** data;
    uint32_t cap;

    __forceinline ScrapAllocBase() : unk0(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor((char*)this + 0x18);
    }
    __forceinline ~ScrapAllocBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Functor {
    void** vptr;
    void* alloc;

    __forceinline Functor(void* a) {
        vptr = &vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~Functor() {
        vptr = &vtbl_1417e1408;
    }
};

struct ScrapArr : ScrapAllocBase {
    uint32_t size;

    __forceinline ScrapArr() {
        Functor f(this);
        BSTArrayBase_InitialReserve(&this->size, &f.vptr, 0x14u, 8u);
    }
    __forceinline ~ScrapArr() {
        if (this->data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            this->size = 0;
        }
    }
};

struct RayInput {
    __m128 from;
    __m128 to;
    uint32_t filterInfo;
    uint32_t pad;
    uint64_t userData;
};

// retail packs this 4-byte (unk14 at +0x14): natural alignment put it at +0x18 and shifted the fields after it
#pragma pack(push, 4)
struct RayOutput {
    __m128 normal;
    float hitFraction;
    uint64_t unk14;
    uint32_t unk1C;
    uint32_t shapeKeys[8];
    int32_t unk40;
    uint32_t pad[3];
};
#pragma pack(pop)
static_assert(sizeof(RayOutput) == 0x50, "RayOutput layout");
static_assert(offsetof(RayOutput, unk14) == 0x14, "RayOutput layout");
static_assert(offsetof(RayOutput, unk1C) == 0x1c, "RayOutput layout");
static_assert(offsetof(RayOutput, unk40) == 0x40, "RayOutput layout");

}
namespace {
// Struct_141064690_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141064690_node {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141064690_node) == 0x24, "Struct_141064690_node layout");
}

// sub_1406c2bb0  name: Actor::SetScaledLinearVelocity  // src: GUESS (confidence: low) (scales a 3-float vector by a global factor, pads w=0, dispatches virtual slot 0x38; called from Acto)
__int64 bhkCharacterController::SetScaledLinearVelocity(float* inVec /* src: GUESS (medium) */) {
    SKD_FN(1406c2bb0);
    bhkCharRigidBodyController* self /* src: GUESS (medium) */ = (bhkCharRigidBodyController*)this;
    float scaled[4];  // src: GUESS (medium) scaled copy of inVec, w = 0
    float z = inVec[2] * kFloat_0p0142875;
    scaled[0] = inVec[0] * kFloat_0p0142875;
    scaled[2] = z;
    scaled[1] = inVec[1] * kFloat_0p0142875;
    scaled[3] = 0.0f;
    return ((__int64 (*)(__int64*, float*))(*(bhkCharRigidBodyController_vtbl**)(self))->SetLinearVelocityImpl)((__int64*)self, scaled);
}

// sub_141064570  name: bhkCharacterController::SetWorld  // src: FO4_PDB (?SetWorld@bhkCharacterController@@QEAAXPEAVbhkWorld@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_141064570 -- swap the tracked target: notify +0x270 child about old/new, then tail-call vcall 0x70(x)
void bhkCharacterController::SetWorld(bhkWorld* newTarget /* src: GUESS (medium) */) {
    SKD_FN(141064570);
    bhkCharRigidBodyController* self = (bhkCharRigidBodyController*)this;
    bhkWorld* currentTarget = self->GetWorldImpl();  // src: GUESS (medium)
    if (currentTarget != newTarget) {
        // notify the child only when it exists; old target gets the 0x150 call, new one the 0x148 call
        if (currentTarget != 0 && self->collisionBox != nullptr) ((bhkWorldObject*)(*(uint64_t*)&self->collisionBox))->RemoveFromCurrentWorld();
        if (newTarget != 0 && self->collisionBox != nullptr) ((bhkWorldObject*)(*(uint64_t*)&self->collisionBox))->MoveToWorld(newTarget);
    }
    self->SetWorldImpl(newTarget);
}

// sub_141064610  name: bhkCharacterController::SetCollisionGroup  // src: LE_MAP (?SetCollisionGroup@bhkCharacterController@@QAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141064610: merge a2<<16 into word read via vfunc+0x40, notify vfunc+0x48, forward to sub_141048300 if this+0x270 set
long long bhkCharacterController::SetCollisionGroup(int highBits /* src: GUESS (medium) */) {
    SKD_FN(141064610);
    unsigned int filterInfo;  // src: GUESS (medium)
    this->GetCollisionFilterInfo(&filterInfo);
    filterInfo = (unsigned short)filterInfo | ((unsigned int)highBits << 16);
    long long vfuncResult = ((long long (*)(void*, unsigned int))(*(const bhkCharacterController_vtbl**)this)->SetCollisionFilterImpl)(this, filterInfo);  // retail passes the merged value in edx; Unk_09 slot has no typed signature yet
    bhkRefObject* fwdTarget = (bhkRefObject*)(this->collisionBox);  // src: GUESS (low)
    if (fwdTarget)
        return bhkWorldObject_SetCollisionGroup(fwdTarget, highBits);
    return vfuncResult;  // src: GUESS (low)
}

// sub_141064a70  name: bhkCharacterController::GetFallDistance  // src: FO4_PDB (order: between 141064670 and 141064ae0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 114, here 95)
// sub_141064a70 -- remaining time: if self->+0x240 != 0: query vtbl[2](self, &tmp, 1) (tmp+8 = float), return max(+0x240 - tmp.f * 69.99125, 0); else 0.
float bhkCharacterController::GetFallDistance() {
    SKD_FN(141064a70);
    float queried[4];  // src: GUESS (low) out-buffer filled by the vtbl[2] query
    if (this->fallStartHeight != 0.0f) {
        this->GetPositionImpl(queried, true);
        float remaining = this->fallStartHeight - queried[2] * 69.99125f;  // src: GUESS (medium) time left after scaling the queried value
        if (remaining <= 0.0f) remaining = 0.0f;  // clamp at zero
        return remaining;  // src: GUESS (low)
    }
    return 0.0f;
}

// sub_141064b30  name: bhkCharacterController::SetBSReference  // src: LE_MAP (matched by reading the code, confidence: high: adds property id with pointer to the controller's world object when absent; LE map unsigned, void*)
// sub_141064b30: vtable slot 0x80 lookup on a1; if non-null and sub_141047ea0 is false, forward a3 via sub_141047e00.
char bhkCharacterController::SetBSReference(unsigned id /* src: GUESS (low) */, long long propValue /* src: GUESS (low) */) {
    SKD_FN(141064b30);
    hkpWorldObject* body = this->GetBodyImpl();  // src: GUESS (medium) (body from GetBodyImpl slot 0x10)
    if (!body) return 0;
    char result = body->hasProperty(id);  // src: GUESS (medium)
    if (result) return result;
    long long p3Copy = propValue;  // src: GUESS (low) (copy so its address can be passed)
    body->SetPropertyLocked(id, &p3Copy);  // forwards to hkpWorldObject::SetPropertyLocked
    return 0;
}

// sub_141064d20  name: bhkCharacterController::Move  // src: LE_MAP (?Move@bhkCharacterController@@QAE?AW4MOVE_RESULTS@@AAUMoveData@@@Z, matched by unique string "Ttupdate character state")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141064d20 -- bhkCharacterController step ("update character state" / "Character movement" Havok timer
// scopes).  self = controller, sd = step data {+0x00 dt, +0x04 pitch, +0x08 roll, +0x0c heading, +0x10 velocity
// vec3, +0x1c float, +0x20 byte}.  State 4 (keyframed) just moves the transform; otherwise the velocity is
// (optionally) split into up to two sub-steps, the controller's surface/support state is integrated and the
// resulting state code (0 / 2 / 3) is returned.  Runs under alloc tag 0x36.
// All stack objects (transform rows, rotation matrix, quaternions, axis copy, out-vector) live in one Frame at
// retail's rsp offsets; vectors built from scalars keep w = 0 like retail's zeroed template lane.
int bhkCharacterController::Move(char* sd) {
    SKD_FN(141064d20);
    Struct_141064d20_self* self = (Struct_141064d20_self*)this;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) (restored before return)
    core1_tlsAllocTag = 0x36;
    int ret = 0;  // src: GUESS (high) (state code returned to caller)
    char* st = (char*)&self->context;  // src: GUESS (medium) (state sub-object)
    const float k = 0.014287499710917473f;  // src: GUESS (medium) (velocity-to-position scale)
    Frame f;  // src: GUESS (medium) (scratch frame for transforms and quaternions)

    if (hkpCharacterContext_getState(st) == 4) {
        hkTimer(kTtUpdate);
        this->pitchAngle = ((Struct_141064d20_a1*)sd)->pitch;
        this->rollAngle = ((Struct_141064d20_a1*)sd)->roll;
        ((void (*)(char*, __m128*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->GetTransformImpl)((char*)self, f.T);  // class: GUESS (confidence: medium) (read, not recorded)
        __m128 rowX = f.T[0], r1 = f.T[1], r2 = f.T[2];  // src: GUESS (medium) (transform rows)
        float vx = ((Struct_141064d20_sd*)sd)->velocityX, vy = ((Struct_141064d20_sd*)sd)->velocityY, vz = ((Struct_141064d20_sd*)sd)->velocityZ;  // src: GUESS (medium) (velocity components)
        float nz = _mm_cvtss_f32(_mm_shuffle_ps(rowX, rowX, 0xaa)) * vx + _mm_cvtss_f32(_mm_shuffle_ps(r1, r1, 0xaa)) * vy +
                   _mm_cvtss_f32(_mm_shuffle_ps(r2, r2, 0xaa)) * vz;  // src: GUESS (medium) (velocity rotated to world z)
        float ny = _mm_cvtss_f32(_mm_shuffle_ps(rowX, rowX, 0x55)) * vx + _mm_cvtss_f32(_mm_shuffle_ps(r1, r1, 0x55)) * vy +
                   _mm_cvtss_f32(_mm_shuffle_ps(r2, r2, 0x55)) * vz;  // src: GUESS (medium) (velocity rotated to world y)
        float nx = _mm_cvtss_f32(rowX) * vx + _mm_cvtss_f32(r1) * vy + _mm_cvtss_f32(r2) * vz;  // src: GUESS (medium) (velocity rotated to world x)
        ((Struct_141064d20_sd*)sd)->velocityX = nx;
        ((Struct_141064d20_sd*)sd)->velocityY = ny;
        ((Struct_141064d20_sd*)sd)->velocityZ = nz;
        f.out[3] = 0.0f;
        __m128 pos = _mm_add_ps(f.T[3], _mm_setr_ps(nx * k, ny * k, nz * k, 0.0f));  // src: GUESS (medium) (new translation)
        NiMatrix3_FromEulerAnglesZXY(f.M, ((Struct_141064d20_sd*)sd)->heading, ((Struct_141064d20_a1*)sd)->pitch, ((Struct_141064d20_a1*)sd)->roll);
        f.t30[3] = 0.0f;
        f.t40[3] = 0.0f;
        f.t50[3] = 0.0f;
        f.T[3] = pos;
        f.T[0] = _mm_setr_ps(f.M[0], f.M[3], f.M[6], 0.0f);
        f.T[1] = _mm_setr_ps(f.M[1], f.M[4], f.M[7], 0.0f);
        f.T[2] = _mm_setr_ps(f.M[2], f.M[5], f.M[8], 0.0f);
        ((void (*)(char*, __m128*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->SetTransformImpl)((char*)self, f.T);  // class: GUESS (confidence: medium) (read, not recorded)
        {
            char* tbl = self->table;  // src: GUESS (medium) (state table)
            char* h = hkpCharacterStateManager_getState(tbl, hkpCharacterContext_getState(st));  // src: GUESS (medium) (state handler)
            ((void (*)(char*, char*))((const bhkCharacterState_vtbl*)(vt(h)))->Update_8)(h, (char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        float normVelX, stepData, a2;  // src: GUESS (medium) (velocity per unit dt)
        float dt = F(sd, 0);  // src: GUESS (high) (step dt at sd+0x00)
        if (dt > 0.0f) {
            float inv = 1.0f / dt;  // src: GUESS (medium) (reciprocal dt)
            a2 = inv * ((Struct_141064d20_sd*)sd)->velocityZ;
            stepData = inv * ((Struct_141064d20_sd*)sd)->velocityY;
            normVelX = inv * ((Struct_141064d20_sd*)sd)->velocityX;
        } else {
            normVelX = gf(NiPoint3_ZERO);
            stepData = gf(g_HighProcessData_ctor_float);
            a2 = gf(g_HighProcessData_ctor_float_2);
        }
        self->normVelX = normVelX;
        self->stepData = stepData;
        self->normVelZ = a2;
        this->outVelocity.unk00 = normVelX * k;
        this->outVelocity.unk04 = self->stepData * k;
        this->outVelocity.unk08 = self->normVelZ * k;
        this->outVelocity.unk0C = 0;
        ((void (*)(char*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->PostIntegrateImpl)((char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
        hkTimer(str_Et_2);
        ret = 0;
        goto done;
    }

    this->flags &= 0xffffff6f;
    bhkCharacterController_ClearHurtfulHits((char*)self);
    if (this->bumpedBody) hkReferencedObject_RemoveReference(this->bumpedBody);
    this->bumpedBody = nullptr;
    self->bumpedForce = 0;
    if (this->bumpedCharCollisionObject) hkReferencedObject_RemoveReference(this->bumpedCharCollisionObject);
    this->bumpedCharCollisionObject = nullptr;
    this->speedPct = ((Struct_141064d20_a1*)sd)->speed / gf(bhkCharacterController_fGravFrictionDampSpeed);
    {
        const float stepDt = F(sd, 0);  // xmm14  // src: GUESS (medium) (step dt kept across the update)
        Opaque_141064d20_world* world = (Opaque_141064d20_world*)((char* (*)(char*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->GetWorldImpl)((char*)self);  // src: GUESS (medium) (world object); class: GUESS (confidence: medium) (read, not recorded)
        const float tiny = 9.999999747378752e-05f;  // src: GUESS (medium) (near-zero threshold)
        if (tiny >= F(sd, 0)) goto done;
        if (!world) goto done;
        unsigned fl = this->flags;  // src: GUESS (medium) (controller flags)
        if ((fl >> 0x16) & 1) {
            Struct_141064d20_w2* charWorld = (Struct_141064d20_w2*)((char* (*)(char*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->GetWorldImpl)((char*)self);  // src: GUESS (low) (world re-query); class: GUESS (confidence: medium) (read, not recorded)
            if (charWorld->unkC6F4 > 0) goto done;
            this->flags &= 0xffbfffff;
            fl = this->flags;
        }
        bool slow = ((fl >> 0x14) & 1) != 0;  // src: GUESS (medium) (slow-speed flag)
        if (!slow && !((fl >> 2) & 1)) {
            float x = ((Struct_141064d20_sd*)sd)->velocityX, y = ((Struct_141064d20_sd*)sd)->velocityY, z = ((Struct_141064d20_sd*)sd)->velocityZ;  // src: GUESS (medium) (velocity components)
            float velSqMag = x * x + y * y + z * z;  // src: GUESS (medium) (squared speed)
            slow = gf(bhkCharacterController_fMultipleStepSpeedSquared) > velSqMag;
        }
        const float eps = 0.05000000074505806f;  // src: GUESS (medium) (motion epsilon)
        bool settled;  // [rbp+0xe0]  // src: GUESS (medium) (controller at rest)
        {
            __m128 am = absmask();  // src: GUESS (medium) (abs mask)
            float dx = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(((Struct_141064d20_sd*)sd)->velocityX - gf(NiPoint3_ZERO)), am));  // src: GUESS (low) (velocity delta x)
            bool moving = dx > eps;  // src: GUESS (medium) (moving this step)
            if (!moving) {
                float dy = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(((Struct_141064d20_sd*)sd)->velocityY - gf(g_HighProcessData_ctor_float)), am));  // src: GUESS (low) (velocity delta y)
                moving = dy > eps;
            }
            if (!moving) {
                float dz = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(((Struct_141064d20_sd*)sd)->velocityZ - gf(g_HighProcessData_ctor_float_2)), am));  // src: GUESS (low) (velocity delta z)
                moving = dz > eps;
            }
            if (!moving) {
                if (near3(_mm_loadu_ps((float*)&self->initialVelocity), _mm_setzero_ps(), 7)) {
                    settled = true;
                    this->flags = fl & 0xfffffff7;
                    goto L_616;
                }
            } else {
                if ((int)this->pushCount != 0) {
                    _mm_storeu_ps((float*)&self->rotCenter, _mm_setzero_ps());
                    this->pushCount = 0;
                }
                *(unsigned long long*)((Struct_141064d20_self_2*)self)->rotMod = 0;
            }
            settled = false;
            this->flags = fl | 8;
        }
    L_616:
        hkTimer(kTtMove);
        if ((this->flags >> 0x11) & 1) {
            // L_df7: keyframed-velocity path
            __m128 sc = sincosf_a8050(((Struct_141064d20_sd*)sd)->heading, 0.0f, ((Struct_141064d20_sd*)sd)->heading);  // src: GUESS (medium) (sin/cos of heading)
            float sa = _mm_cvtss_f32(sc);  // src: GUESS (medium) (sin of heading)
            float ca = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 0x01));  // src: GUESS (medium) (cos of heading)
            float vy = ((Struct_141064d20_sd*)sd)->velocityY, vx = ((Struct_141064d20_sd*)sd)->velocityX, vz = ((Struct_141064d20_sd*)sd)->velocityZ;  // src: GUESS (medium) (velocity components)
            float ny = vy * ca - vx * sa;  // src: GUESS (medium) (rotated velocity y)
            float nx = vx * ca + vy * sa;  // src: GUESS (medium) (rotated velocity x)
            ((Struct_141064d20_sd*)sd)->velocityX = nx;
            ((Struct_141064d20_sd*)sd)->velocityY = ny;
            ((Struct_141064d20_sd*)sd)->velocityZ = vz;
            ((void (*)(char*, __m128*, bool))((const bhkCharacterController_vtbl*)(vt((char*)self)))->GetPositionImpl)((char*)self, &f.q60, true);  // class: GUESS (confidence: medium) (read, not recorded)
            __m128 V = f.q60;  // src: GUESS (medium) (velocity vector)
            float px = ((Struct_141064d20_sd*)sd)->velocityX, py = ((Struct_141064d20_sd*)sd)->velocityY, pz = ((Struct_141064d20_sd*)sd)->velocityZ;  // src: GUESS (medium) (velocity components)
            float h = bhkCharacterController_ApplyRotationModifier((char*)self, ((Struct_141064d20_sd*)sd)->heading, F(sd, 0));  // src: GUESS (medium) (heading angle)
            ((Struct_141064d20_sd*)sd)->heading = h;
            hkQuaternion_setAxisAngle((float*)&f.q70, bhkCharacterController_UpVecSC, -h);
            bhkCharacterController_ApplyRotation((char*)self, (float*)&f.q70);
            const float c = 69.99124908447266f;  // src: GUESS (medium) (velocity scale)
            f.out[0] = (_mm_cvtss_f32(V) * c + px) * k;
            f.out[1] = (_mm_cvtss_f32(_mm_shuffle_ps(V, V, 0x55)) * c + py) * k;
            f.out[2] = (_mm_cvtss_f32(_mm_shuffle_ps(V, V, 0xaa)) * c + pz) * k;
            *(int*)&f.out[3] = 0;
            ((void (*)(char*, float*, bool, void*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->SetPositionImpl)((char*)self, f.out, true, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            ret = 0;
            goto L_ca7;
        }

        Opaque_141064d20_support* support;  // [rsp+0x20]  // src: GUESS (medium) (support/contact object)
        int steps;  // r15d  // src: GUESS (medium) (sub-step count)
        {
            char* cs = ((char* (*)(char*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->GetBodyImpl)((char*)self) + 0x20;  // src: GUESS (low) (support state block); class: GUESS (confidence: medium) (read, not recorded)
            if (((Struct_141064d20_cs*)cs)->broadPhaseType == 1) {
                support = (Opaque_141064d20_support*)((long long)(signed char)cs[0x20] + cs);
                if (support) {
                    steps = 1;
                    goto L_6b1;
                }
            } else {
                support = 0;
            }
            steps = 1 - (int)(F(sd, 0) * -20.0f);
        }
    L_6b1:
        if (!settled && steps > 1 && !slow) {
            if (steps > 2) steps = 2;
            float inv = 1.0f / (float)steps;  // src: GUESS (medium) (reciprocal sub-step count)
            ((Struct_141064d20_sd*)sd)->velocityX = inv * ((Struct_141064d20_sd*)sd)->velocityX;
            ((Struct_141064d20_sd*)sd)->velocityY = inv * ((Struct_141064d20_sd*)sd)->velocityY;
            ((Struct_141064d20_sd*)sd)->velocityZ = inv * ((Struct_141064d20_sd*)sd)->velocityZ;
            ((Struct_141064d20_sd*)sd)->deltaTime = inv * F(sd, 0);
        } else {
            steps = 1;
        }
        bhkCharacterController_ChangeSize((char*)self, stepDt);
        if (!support) *(unsigned long long*)((Struct_141064d20_self_2*)self)->surfaceMaterial = 0;
        {
            float h = bhkCharacterController_ApplyRotationModifier((char*)self, ((Struct_141064d20_sd*)sd)->heading, F(sd, 0));  // src: GUESS (medium) (heading angle)
            ((Struct_141064d20_sd*)sd)->heading = h;
            hkQuaternion_setAxisAngle((float*)&f.q50, bhkCharacterController_UpVecSC, -h);
        }
        {
            float stepTime;  // src: GUESS (medium) (surface step length)
            float d = gf(g_UpdateSimulationTimeStep_float);  // src: GUESS (low) (support distance)
            if (support && ne(d, 0.0f))
                stepTime = d;
            else
                stepTime = F(sd, 0);
            this->stepInfo.unk08 = stepTime;
            self->inverseStepTime = 1.0f / stepTime;
        }
        {
            float vx = ((Struct_141064d20_sd*)sd)->velocityX, vy = ((Struct_141064d20_sd*)sd)->velocityY, vz = ((Struct_141064d20_sd*)sd)->velocityZ;  // src: GUESS (medium) (velocity components)
            if (hkpCharacterContext_getState(st) != 5 && !((this->flags >> 0xb) & 1)) vz = 0.0f;
            float s = self->inverseStepTime;  // src: GUESS (medium) (reciprocal step length)
            self->moveVelocityX = s * vx * k;
            self->moveVelocityY = s * vy * k;
            self->moveVelocityZ = s * vz * k;
            self->moveVelocityW = 0;
        }
        if (hkpCharacterContext_getState(st) - 4 <= 2) {
            float pitch = ((Struct_141064d20_a1*)sd)->pitch;  // src: GUESS (high) (pitch at sd+0x04)
            float ap = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(pitch), absmask()));  // src: GUESS (medium) (absolute pitch)
            if (ap > tiny) {
                f.q70 = _mm_setr_ps(-1.0f, 0.0f, 0.0f, 0.0f);
                hkQuaternion_setAxisAngle((float*)&f.q60, &f.q70, pitch);
                _mm_storeu_ps(&self->moveVelocityX, qrot(f.q60, _mm_loadu_ps(&self->moveVelocityX)));
            }
        }
        self->unkC8 = self->center;
        bhkCharacterController_ApplyRotation((char*)self, (float*)&f.q50);
        {
            __m128 fwd = qrot(f.q50, _mm_setr_ps(0.0f, -1.0f, 0.0f, 0.0f));  // src: GUESS (medium) (forward vector)
            if (!settled || !near3(fwd, _mm_loadu_ps((float*)&self->forwardVec), 7))
                this->calculatePitchTimer = gf(bhkCharacterController_fCalculatePitchTimeOut);
            _mm_storeu_ps((float*)&self->forwardVec, fwd);
        }
        if (steps != 0) {
            char* vel = (char*)&this->outVelocity;  // src: GUESS (medium) (velocity vector)
            const float c = 69.99124908447266f;  // src: GUESS (medium) (velocity scale)
            do {
                --steps;
                ((void (*)(char*, char*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->GetLinearVelocityImpl)((char*)self, vel);  // class: GUESS (confidence: medium) (read, not recorded)
                if (settled && hkpCharacterContext_getState(st) != 2) self->unk98 = 0;
                self->normVelX = F(vel, 0) * c;
                self->stepData = ((Struct_141064d20_vel*)vel)->velocityY * c;
                self->normVelZ = ((Struct_141064d20_vel*)vel)->velocityZ * c;
                bool skip = false;  // src: GUESS (medium) (skip the state-flag update)
                if (((Struct_141064d20_sd_v*)sd)->unk20 == 0 && hkpCharacterContext_getState(st) == 0 && !ne(gf(NiPoint3_ZERO), ((Struct_141064d20_sd*)sd)->velocityX) &&
                    !ne(gf(g_HighProcessData_ctor_float), ((Struct_141064d20_sd*)sd)->velocityY) && !ne(gf(g_HighProcessData_ctor_float_2), ((Struct_141064d20_sd*)sd)->velocityZ)) {
                    bool upOk = true;  // src: GUESS (medium) (velocity points along up axis)
                    if (support) {
                        float dd = dot3(_mm_mul_ps(_mm_loadu_ps((float*)vel), _mm_loadu_ps((float*)g_bhkCharacterController_Move_vector)));  // src: GUESS (medium) (dot with up)
                        upOk = !ne(dd, 0.0f);
                    }
                    if (upOk && near3(_mm_loadu_ps((float*)&self->supportNorm), _mm_setzero_ps(), 0xf)) skip = true;
                }
                if (!skip) {
                    this->flags &= 0xfffffdff;
                    this->flags |= 0x10000;
                    char* lst = (char*)this->orientationCtrl;  // src: GUESS (medium) (listener object)
                    ((void (*)(char*, char*))((const bhkICharOrientationController_vtbl*)(vt(lst)))->UpdateSupportQueryLocationsImpl)(lst, (char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
                    ((void (*)(char*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->CheckSupportImpl)((char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
                    unsigned flagsCopy = this->flags & ~0x10000u;  // src: GUESS (medium) (flags after update)
                    this->flags = flagsCopy;
                    bool onGround = self->supportState == 2 && ((Struct_141064d20_self_v*)self)->unk31C == 0;  // src: GUESS (medium) (on-ground test)
                    unsigned e;  // src: GUESS (medium) (new flags)
                    if ((flagsCopy >> 0xd) & 1) {
                        e = flagsCopy;
                        if (onGround || ((flagsCopy >> 9) & 1)) {
                            if (!(0.0f >= *(float*)&self->unk98)) {
                                // L_d3a
                                __m128 v = _mm_loadu_ps((float*)vel);  // src: GUESS (medium) (velocity vector)
                                __m128 sq = _mm_mul_ps(v, v);  // src: GUESS (medium) (squared components)
                                float l = dot3(sq);  // src: GUESS (medium) (squared length)
                                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(l)));  // src: GUESS (medium) (length)
                                if (len > 0.0f) {
                                    __m128 n = _mm_mul_ps(v, _mm_set1_ps(1.0f / len));  // src: GUESS (medium) (unit velocity)
                                    if (onGround && ((flagsCopy >> 9) & 1) && !((*(float*)&((bhkCharacterController*)self)->maxSlope) > ((float*)self->supportNorm)[2])) {
                                        float dd = dot3(_mm_mul_ps(_mm_loadu_ps((float*)&self->supportNorm), n));  // src: GUESS (low) (projection onto surface)
                                        if (!(dd > eps)) e &= ~(1u << 13);
                                    }
                                }
                                e &= ~(1u << 8);
                                this->flags = e;
                                goto L_b69;
                            }
                        }
                        e = flagsCopy & ~(1u << 13);
                        e &= ~(1u << 8);
                    } else {
                        e = flagsCopy;
                        if (onGround || ((flagsCopy >> 9) & 1))
                            e |= 1u << 8;
                        else
                            e &= ~(1u << 8);
                    }
                    this->flags = e;
                }
            L_b69:
                hkTimer(kTtUpdate);
                {
                    char* tbl = self->table;  // src: GUESS (medium) (state table)
                    char* h = hkpCharacterStateManager_getState(tbl, hkpCharacterContext_getState(st));  // src: GUESS (medium) (state handler)
                    ((void (*)(char*, char*))((const bhkCharacterState_vtbl*)(vt(h)))->Update_8)(h, (char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                hkTimer(str_Et_2);
                bool ok = ((unsigned char (*)(char*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->IntegrateStepImpl)((char*)self) != 0;  // src: GUESS (medium) (step result); class: GUESS (confidence: medium) (read, not recorded)
                ret = ok ? 0 : 3;
                self->wantState = 0xb;
            } while (steps != 0);
        }
        if (!(0.0f >= ((bhkCharacterController*)self)->calculatePitchTimer) && ((Struct_141064d20_self_v*)self)->calculatePitch != 0) {
            if ((this->flags & 0x6000000) || ne(0.0f, ((bhkCharacterController*)self)->pitchAngle) || ne(0.0f, ((bhkCharacterController*)self)->rollAngle)) {
                float v = ((bhkCharacterController*)self)->pitchMult;  // src: GUESS (low) (clamped value)
                this->pitchMult = (v < 1.0f) ? v : 1.0f;
                char* lst = (char*)this->orientationCtrl;  // src: GUESS (medium) (listener object)
                ((void (*)(char*, char*))((const bhkICharOrientationController_vtbl*)(vt(lst)))->CalculatePitchAndRollImpl)(lst, (char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
        if ((this->flags >> 7) & 1) ret = 2;
        if (this->collisionBox) bhkRefObject_UpdateTransformFromNode((char*)this->collisionBox);
    L_ca7:
        ((void (*)(char*))((const bhkCharacterController_vtbl*)(vt((char*)self)))->PostIntegrateImpl)((char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
        hkTimer(str_Et_2);
        {
            float t = *(float*)&self->velocityTime;  // src: GUESS (medium) (countdown timer)
            if (t > 0.0f) {
                t = t - stepDt;
                this->velocityTime = t;
                if (!(t > 0.0f)) {
                    self->velocityTime = 0;
                    _mm_storeu_ps((float*)&self->initialVelocity, _mm_setzero_ps());
                }
            }
            float u = ((bhkCharacterController*)self)->calculatePitchTimer;  // src: GUESS (medium) (countdown timer)
            if (u > 0.0f) this->calculatePitchTimer = u - stepDt;
        }
        this->flags &= 0xffffefff;
    }

done:
    core1_tlsAllocTag = savedTag;
    return ret;
}

// sub_141065c60  name: bhkCharacterController::MoveImmobile  // src: FO4_PDB (order: between 141064d20 and 141066020; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 139, here 144)
// sub_141065c60: conditional float init (a3 && sub_140b97880(this+0x1e0)==2) then tail-call sub_141064d20, else sub_141065d20 + vfunc 0x38 + tail-call sub_1410667c0.
long long bhkCharacterController::MoveImmobile(char* outBuf /* src: GUESS (low) */, bool checkContext /* src: GUESS (low) */) {
    SKD_FN(141065c60);
    // context state gates the fast path; the 0x1E0 block is the hkpCharacterContext
    if (checkContext && hkpCharacterContext_getState((char*)&this->context) == 2) {
        ((Struct_141065c60_outBuf*)outBuf)->velocityX = (*(float*)&NiPoint3_ZERO);
        ((Struct_141065c60_outBuf*)outBuf)->velocityY = (*(float*)&g_HighProcessData_ctor_float);
        ((Struct_141065c60_outBuf*)outBuf)->velocityZ = (*(float*)&g_HighProcessData_ctor_float_2);
        return bhkCharacterController_Move((char*)this, outBuf);
    }
    this->ChangeSize(*(float*)outBuf);
    this->SetLinearVelocityImpl(kVec4_Zero_copy2);
    return this->ClearHurtfulHits();
}

// sub_141065d20  name: bhkCharacterController::ChangeSize  // src: LE_MAP (?ChangeSize@bhkCharacterController@@QAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 18.1, gap 11.3)
// sub_141065d20: per-frame step (state 2 = moving). Moves the tracked value (node->+0x20, node = (a1+0x280)->+0x10,
// type 5) toward the target at a1+0x298 by at most a2*5 (a2 forced to 100.0 when flag 0x100000 of a1+0x218 is set),
// shifting the two vector records at node+0x30/+0x40 by the applied delta; once the value reaches the target either
// goes idle (state 0, after resetting sub-state +0x27c to 2 via sub_1410647b0) or, if the target differs from the
// goal at a1+0x290, state 1.
void bhkCharacterController::ChangeSize(float stepScale /* src: GUESS (medium) */) {
    SKD_FN(141065d20);
    if ((int)this->size == 2) {
        bhkShape* node = this->shapes[0];  // src: GUESS (medium) (tracked-value holder)
        Struct_141065d20_record* record;  // src: GUESS (medium) (node->+0x10 object)
        float newValue, finalValue;  // src: GUESS (low) (value written back and compared)
        if (node && (record = (Struct_141065d20_record*)*(char**)&node->referencedObject) != 0 && record->shapeType == 5) {
            if ((this->flags >> 20) & 1)
                stepScale = 100.0f;
            float cur = record->radius;  // src: GUESS (medium) (current value)
            float target = this->destRadius;  // src: GUESS (medium) (move target)
            float delta = stepScale * 5.0f;  // src: GUESS (medium) (max step this frame)
            if (cur <= target) {
                newValue = delta + cur;
                if (newValue >= target) {
                    newValue = target;
                    delta = target - cur;
                }
            } else {
                float stepped = cur - delta;  // src: GUESS (low) (candidate value after step down)
                if (stepped > target) {
                    delta = -delta;
                    newValue = stepped > target ? stepped : target;
                } else {
                    newValue = stepped > target ? stepped : target;
                    delta = target - cur;
                }
            }
            __m128 posA = _mm_loadu_ps(&((Struct_141065d20_record_2*)record)->vertexA);  // src: GUESS (low) (vector record A)
            __m128 posB = _mm_loadu_ps(&((Struct_141065d20_record_2*)record)->vertexB);  // src: GUESS (low) (vector record B)
            ((float*)&posB)[2] = ((float*)&posB)[2] + delta;
            int stamp = *(int*)&record->radius;  // src: GUESS (low) (copied tag field)
            ((float*)&posA)[2] = ((float*)&posA)[2] - delta;
            _mm_storeu_ps(&((Struct_141065d20_record_2*)record)->vertexA, posA);
            record->stamp = stamp;
            Struct_141065d20_record2* record2 = (Struct_141065d20_record2*)*(char**)&node->referencedObject;  // src: GUESS (medium) (same object re-read)
            bool done = false;  // src: GUESS (medium) (write-back succeeded flag)
            if (record2) {
                int stamp2 = record2->radius;  // src: GUESS (low) (copied tag field)
                _mm_storeu_ps(&((Struct_141065d20_record2_2*)record2)->vertexB, posB);
                record2->vertexRadius = stamp2;
                Struct_141065d20_record3* record3 = (Struct_141065d20_record3*)*(char**)&node->referencedObject;  // src: GUESS (medium) (same object re-read)
                if (record3) {
                    record3->radius = newValue;
                    done = true;
                }
            }
            if (done) {
                finalValue = this->destRadius;
            } else {
                newValue = this->destRadius;
                finalValue = newValue;
            }
        } else {
            newValue = this->destRadius;
            finalValue = newValue;
        }
        if (newValue == finalValue) {
            if (newValue == this->radius) {
                int subState = this->sizedShapeType;  // src: GUESS (medium) (sub-state before reset)
                if (subState != 2) {
                    bhkCharacterController_SetShapeType((char*)this, subState);
                    this->sizedShapeType = 2;
                }
                this->size = 0;
            } else {
                this->size = 1;
            }
        }
    }
}

// sub_141065f50  name: bhkCharacterController::SetVelocityModifier  // src: FO4_PDB (order: between 141065f30 and 141066020; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 137, here 190)
// sub_141065f50 -- scale a velocity-like vec3 by 0.0142875/dt and, if its squared length exceeds the stored vec3 (+0xa0) squared length,
// store dt at +0x220 and the new vec (w = 0) at +0xa0.
void bhkCharacterController::SetVelocityModifier(float* v /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    SKD_FN(141065f50);
    float inv_dt = 1.0f / dt;  // src: GUESS (medium)
    float vx = v[0] * 0.0142875f * inv_dt;  // src: GUESS (medium)
    float vy = v[1] * 0.0142875f * inv_dt;  // src: GUESS (medium)
    float vz = v[2] * 0.0142875f * inv_dt;  // src: GUESS (medium)
    float* stored_vec = (float*)this->initialVelocity;  // src: GUESS (medium)
    if (stored_vec[2] * stored_vec[2] + stored_vec[1] * stored_vec[1] + stored_vec[0] * stored_vec[0] < vz * vz + vy * vy + vx * vx) {
        this->velocityTime = dt;
        stored_vec[0] = vx;
        stored_vec[1] = vy;
        stored_vec[2] = vz;
        stored_vec[3] = inv_dt * 0.0f;
    }
}

// sub_141066110  name: bhkCharProxyController::SetProxyObject  // src: GUESS (confidence: low) (AddRef new, Release old, store at self+0x2B0; caller is a bhkCharProxyController callback)
// sub_141066110: swap object pointer at self+0x2B0 (AddRef new, Release old, store new)
void bhkCharacterController::SetProxyObject(char* newObj /* src: GUESS (high) */) {
    SKD_FN(141066110);
    // Take the new reference before dropping the old one, so the swap is safe if they alias.
    if (newObj)
        hkReferencedObject_AddReference(newObj);
    hkpRigidBody* oldObj = this->supportBody;  // src: GUESS (high)
    if (oldObj)
        hkReferencedObject_RemoveReference(oldObj);
    *(char**)&this->supportBody = newObj;
}

// sub_141066290  name: bhkCharacterController::ApplyRotation  // src: LE_MAP (?ApplyRotation@bhkCharacterController@@QAEXABVhkQuaternion@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// Normalise the 4-vector *vec (rsqrtss + one Newton step, zero stays zero), turn it into a matrix, optionally
// compose two axis rotations scaled by the floats at +0x24c / +0x250 (flag word at +0x218), then call vfn +0x98.
void* bhkCharacterController::ApplyRotation(const float* vec /* src: GUESS (medium) */) {
    SKD_FN(141066290);
    Actor* const actor = (Actor*)this;  // src: GUESS (high)
    if (this->flags & 0x46020001) {
        __m128 x = _mm_loadu_ps(vec);  // src: GUESS (medium)
        __m128 sq = _mm_mul_ps(x, x);  // src: GUESS (medium)
        __m128 partialSum = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4e), sq);  // src: GUESS (medium)
        __m128 totalSum = _mm_add_ps(_mm_shuffle_ps(partialSum, partialSum, 0xb1), partialSum);  // src: GUESS (medium)
        __m128 d = _mm_shuffle_ps(totalSum, totalSum, 0);  // src: GUESS (medium)
        __m128 r = _mm_rsqrt_ss(d);  // src: GUESS (medium)
        __m128 mask = _mm_cmpeq_ss(d, _mm_setzero_ps());  // src: GUESS (medium)
        __m128 t = _mm_mul_ss(_mm_set_ss(0.5f), r);  // src: GUESS (medium)
        __m128 normCorr = _mm_mul_ss(_mm_mul_ss(d, r), r);  // src: GUESS (medium)
        t = _mm_mul_ss(t, _mm_sub_ss(_mm_set_ss(3.0f), normCorr));
        __m128 m = _mm_andnot_ps(mask, t);  // src: GUESS (medium)
        __m128 normVec = _mm_mul_ps(_mm_shuffle_ps(m, m, 0), x);  // src: GUESS (medium)

        __m128 matrix[4];  // src: GUESS (medium)
        ((void (*)(char*, __m128*))(*(const Actor_vtbl**)(actor))->InitializeData)((char*)this, matrix);
        hkRotation_set((float*)matrix, (const float*)&normVec);

        unsigned flags = this->flags;  // src: GUESS (medium)
        __m128 axis;  // src: GUESS (medium)
        char rotMatrix[48];  // src: GUESS (low)
        if ((flags & 0x2020000) && actor->staminaModifiers.modifiers[1] != 0.0f) {
            axis = _mm_load_ps((const float*)kVec4_Neg1_0_0_0);
            hkRotation_setAxisAngle(rotMatrix, &axis, actor->staminaModifiers.modifiers[1]);
            hkMatrix3_mul_ab1a0(matrix, rotMatrix);
            flags = this->flags;
        }
        if ((flags & 0x4020000) && actor->staminaModifiers.modifiers[2] != 0.0f) {
            axis = _mm_load_ps((const float*)kVec4_0_Neg1_0_0);
            hkRotation_setAxisAngle(rotMatrix, &axis, actor->staminaModifiers.modifiers[2]);
            hkMatrix3_mul_ab1a0(matrix, rotMatrix);
        }
        return ((void* (*)(char*, __m128*))(*(const Actor_vtbl**)(actor))->InitItemImpl)((char*)this, matrix);
    }
    return 0;
}

// sub_1410667c0  name: bhkCharacterController::ClearHurtfulHits  // src: LE_MAP (?ClearHurtfulHits@bhkCharacterController@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1410667c0: TLS-tagged teardown of the 0x40-stride slot array at a1+0x2F8 (count a1+0x2DC), zeroing counters.
__int64 bhkCharacterController::ClearHurtfulHits() {
    SKD_FN(1410667c0);
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    unsigned int* tagSlot = &tlsBlock[g_tls_index]->memContext;  // src: GUESS (medium) per-thread tag word
    TagScope ts(tagSlot, 0x32);  // src: GUESS (medium) RAII tag set for this teardown
    s64 savedTag = ts.old;  // src: GUESS (medium) value restored on return
    Struct_1410667c0_entry* entry = (Struct_1410667c0_entry*)this->damageImpacts.entries;  // src: GUESS (medium) current 0x40-byte slot
    unsigned int remaining;  // src: GUESS (medium) slots left to visit
    if (entry) {
        remaining = this->damageImpacts.capacity;
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_6a700)(entry, &entry->impactTarget);
                    entry->next = 0;
                    NiRefObject* refObj = (NiRefObject*)*(volatile long**)&entry->impactTarget;  // src: GUESS (low) refcounted object in slot
                    if (refObj) {
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                            refObj->DeleteThis();
                    }
                }
                ++entry;
            } while (remaining);
            remaining = this->damageImpacts.capacity;
            savedTag = ts.old;
        }
    } else {
        this->damageImpacts.capacity = 0;
        remaining = 0;
    }
    this->damageImpacts.free = remaining;
    this->damageImpacts.good = remaining;
    return savedTag;  // src: GUESS (low)
}

// sub_141066970  name: bhkCharacterController::IsHurtfulBody  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141066970: gated predicate on object fields (+0x160 byte, +0x150 float getter, +0x4c flags)
bool bhkCharacterController::IsHurtfulBody() {
    SKD_FN(141066970);
    if (this) {
        int bodyFlag = ((hkpEntity*)this)->motion.type;  // src: GUESS (low)
        if (IsDynamicMotionType(&bodyFlag)) {
            if (bhkRigidBody_GetInverseMass(&this->bumperCollisionBound) >= g_TES_ctor_float_15)
                return true;
        }
        // +0x4C is pendingUnregisters.pad0C; the low 7 bits are compared against 6
        if (((this->pendingUnregisters).pad0C & 0x7f) == 6)
            return true;
    }
    return false;
}

// sub_141067390  name: bhkCharacterController::Init  // src: FO4_PDB (?Init@bhkCharacterController@@IEAAXAEBVbhkCharacterControllerCinfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 4.2)
// sub_141067390: initializes object fields and +0x190 sub-object from descriptor
void bhkCharacterController::Init(const char* desc__p /* src: GUESS (high) */) {
    const bhkCharacterControllerCinfo* desc = (bhkCharacterControllerCinfo*)desc__p;
    SKD_FN(141067390);
    // Scope sets the allocation tag for the whole init.
    TagScope_141067390 scope(0x36);  // src: GUESS (medium)

    // Flag bits copied from descriptor +0x74 into self +0x218.
    if ((((const unsigned int)desc->controllerFlags >> 25) & 1) != 0)
        this->flags |= 0x2000000u;
    else
        this->flags &= ~0x2000000u;

    unsigned flags = this->flags;  // src: GUESS (medium)
    if ((((const unsigned int)desc->controllerFlags >> 26) & 1) != 0)
        flags |= 0x4000000u;
    else
        flags &= ~0x4000000u;
    this->flags = flags;

    if ((*(const unsigned char*)&desc->controllerFlags & 1) != 0)
        flags |= 1u;
    else
        flags &= ~1u;
    this->flags = flags;

    if ((((const unsigned int)desc->controllerFlags >> 19) & 1) != 0)
        flags |= 0x80000u;
    else
        flags &= ~0x80000u;
    this->flags = flags;

    if ((((const unsigned int)desc->controllerFlags >> 30) & 1) != 0)
        flags |= 0x40000000u;
    else
        flags &= ~0x40000000u;
    this->flags = flags;

    // Plain field copies from descriptor to object.
    this->wantState = ((Struct_141067390_a1*)desc)->wantState;
    *(unsigned int*)&this->acrobatics = desc->acrobatics;
    *(unsigned int*)&this->gravity = desc->gravity;
    this->priority = ((Struct_141067390_a1*)desc)->priority;
    this->hasBumper = ((Struct_141067390_a1*)desc)->hasBumper;

    bhkCharacterController_SetShapes((char*)this, (const char*)desc);

    // Forward descriptor +0x20 to the object at self +0x270 via vtable slot 0x148/8.
    void* arg = (void* const)desc->world;  // src: GUESS (medium)
    if (arg) {
        bhkWorldObject* obj = (bhkWorldObject*)this->collisionBox;  // src: GUESS (medium)
        if (obj) {
            obj->MoveToWorld((bhkWorld*)arg);
        }
    }

    // Sub-object at +0x190: freshly allocated when descriptor flag bit 0 is set, else shared default.
    void* res;  // src: GUESS (medium)
    if ((*(const unsigned char*)&desc->controllerFlags & 1) != 0) {
        res = new SubObj();
    } else {
        res = g_pbhkBipedOrientationController;
    }
    *(void**)&this->orientationCtrl = res;
}

// sub_141067d50  name: bhkCharacterController::SetSupportMaterial  // src: LE_MAP (?SetSupportMaterial@bhkCharacterController@@IAEXABUhkpRootCdPoint@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141067d50: resolves a1's cached value from a2's parent chain and updates flag bit 24 of a1+0x218.
void bhkCharacterController::SetSupportMaterial(char* node /* src: GUESS (low) */) {
    SKD_FN(141067d50);
    if ((int)this->surfaceMaterial != 0)  // already resolved, nothing to do
        return;
    hkpCdBody* root = (hkpCdBody*)((Struct_141067d50_node*)node)->rootCollidable;  // src: GUESS (medium)
    int value = 0;  // src: GUESS (medium)
    if (!root)
        return;
    char* top = (char*)root;  // src: GUESS (medium)
    for (Struct_141067d50_cur* cur = (Struct_141067d50_cur*)root->parent; cur; cur = cur->parent)
        top = (char*)cur;
    int flags = ((hkpCollidable*)top)->broadPhaseHandle.collisionFilterInfo & 0x7F;  // src: GUESS (medium)
    this->supportLayer = flags;
    char* chainRoot = (char*)root;  // src: GUESS (medium)
    for (Struct_141067d50_walk* walk = (Struct_141067d50_walk*)root->parent; walk; walk = walk->parent)
        chainRoot = (char*)walk;
    signed char offset = ((hkpCollidable*)chainRoot)->ownerOffset;  // src: GUESS (medium)
    Struct_141067d50_base* base = (Struct_141067d50_base*)(chainRoot + offset);  // src: GUESS (medium)
    char* valueSrc;  // src: GUESS (medium)
    if (((hkpCollidable*)chainRoot)->broadPhaseHandle.type == 1 && base != 0)
        valueSrc = (char*)&base->upVector;
    else
        valueSrc = kVec4_Zero_copy2;
    _mm_storeu_ps((float*)&this->up, _mm_loadu_ps((const float*)valueSrc));
    if (((Struct_141067d50_node*)node)->shapeKey == -1) {
        if (root->shape) {
            Struct_141067d50_info* info = (Struct_141067d50_info*)(*(char**)&root->shape->userData);  // src: GUESS (low)
            if (info)
                value = info->materialId;
        }
    } else if (flags != 0x11) {
        Struct_141067d50_obj* obj = (Struct_141067d50_obj*)sub_141051b10(root);  // src: GUESS (low)
        if (obj) {
            if (obj->havokShape->unk18 == 9 && obj->unk28 != (unsigned char)value)
                value = obj->materialId;
            else
                value = ((int (*)(void*, unsigned int))(*(const bhkShapeCollection_vtbl**)obj)->QSubMaterial)(obj, ((Struct_141067d50_node*)node)->shapeKey);
        }
    }
    this->surfaceMaterial = value;
    unsigned char ok = ((unsigned char (*)(int))bhkUtilFunctions_GetMaterialIsStairs)(value);  // src: GUESS (low)
    int bits = this->flags;  // src: GUESS (medium)
    if (ok)
        bits |= 0x1000000;
    else
        bits &= 0xFEFFFFFF;
    this->flags = bits;
}

// sub_141067e90  name: bhkCharacterController::IsStep  // src: FO4_PDB (?IsStep@bhkCharacterController@@IEAA_NAEBUContact@hknpCharacterProxy@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141067e90: Havok collision contact validation and shape raycast query
bool bhkCharacterController::IsStep(void* query /* src: GUESS (medium) */) {
    SKD_FN(141067e90);
    Struct_141067e90_queryBytes* queryBytes = (Struct_141067e90_queryBytes*)query;  // src: GUESS (low) raw byte view of query

    char* ownerBytes = (char*)queryBytes->otherCollidable;
    Opaque_141067e90_v5* ownerAddr = (Opaque_141067e90_v5*)(ownerBytes + (intptr_t)((hkpCollidable*)ownerBytes)->ownerOffset);

    hkpCollidable* queryCollidable = (hkpCollidable*)queryBytes->queryCollidable;
    __m128* collidableData = nullptr;
    if ((unsigned char)queryCollidable->broadPhaseHandle.type == 1) {
        collidableData = (__m128*)((char*)queryCollidable + (intptr_t)(int8_t)(unsigned char)queryCollidable->ownerOffset);
    }

    bool contactFlag = false;
    bool tooHighFlag = false;
    unsigned int shapeKeyHit = 0xFFFFFFFF;

    if (collidableData) {
        Struct_141067e90* shapeWrap = (Struct_141067e90*)bhkUtilFunctions_GetTriCollectionFromShape(queryCollidable->shape);
        unsigned int keyIndex = queryBytes->keyIndex;
        if (shapeWrap) {
            shapeWrap = shapeWrap->unk10;
        }
        contactFlag = false;
        if (shapeWrap) {
            unsigned int code;
            if (keyIndex != 0xFFFFFFFF) {
                code = bhkShape_func((void***)shapeWrap, keyIndex);
            } else {
                code = shapeWrap->unk20;
            }
            contactFlag = ((bool (*)(unsigned int a1))bhkUtilFunctions_GetMaterialIsStairs)(code);
        }
        if (contactFlag) {
            bhkICharOrientationController* mgr = this->orientationCtrl;
            ((void (*)(void*, void*))(*(bhkICharOrientationController_vtbl**)(mgr))->AddToClosestSupportImpl)(mgr, queryBytes);
            return contactFlag;
        }
    }

    if (!ownerAddr || !collidableData) {
        return contactFlag;
    }

    hkpShape* shapeObj = (hkpShape*)*(void**)queryBytes->queryCollidable;
    void* shapeCopy = shapeObj;
    float radiusVal = this->radius;
    Struct_141067e90_v16* contactHolder = (Struct_141067e90_v16*)*(char**)queryBytes->otherCollidable;
    void* v71_ptr = contactHolder;
    uint32_t type89 = contactHolder->shapeType;
    if (type89 == 5) {
        radiusVal = contactHolder->radiusVal;
    }

    __m128 queryPos = *(__m128*)queryBytes;
    float queryHeight = _mm_cvtss_f32(_mm_shuffle_ps(queryPos, queryPos, 0xAA));

    __m128 originPos;
    this->GetPositionImpl(&originPos, true);

    Struct_141067e90_v16* convexHolder = (Struct_141067e90_v16*)((type89 == 5) ? v71_ptr : nullptr);
    bhkICharOrientationController* mgr1 = this->orientationCtrl;
    int adjustResult = ((int (*)(void*, void*, void*, __m128*, __m128*))(*(bhkICharOrientationController_vtbl**)(mgr1))->AdjustCastBasedOnSupportImpl)(mgr1, this, convexHolder, &queryPos, &originPos);

    __m128 curPos = originPos;
    struct alignas(16) {
        unsigned char v71[0x18];
    } v71_ff;  // frame_fix: retail frame object moveDelta (moveDelta), class 20
    typedef __m128 v71_ff_t;
    v71_ff_t& moveDelta = *reinterpret_cast<v71_ff_t*>(v71_ff.v71);
    moveDelta = _mm_sub_ps(originPos, queryPos);
    moveDelta.m128_i32[2] = 0;

    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 zero = _mm_setzero_ps();
    __m128 moveDir = moveDelta;
    __m128 sq = _mm_mul_ps(moveDir, moveDir);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    sq = _mm_shuffle_ps(sq, sq, 0xAA);
    sq = _mm_add_ss(sq, sum);
    sq = _mm_shuffle_ps(sq, sq, 0);
    __m128 zeroLen = _mm_cmpeq_ss(sq, zero);
    __m128 rsqrt = _mm_rsqrt_ss(sq);
    __m128 nr = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(sq, rsqrt), rsqrt));
    __m128 invLen = _mm_mul_ss(_mm_mul_ss(half, rsqrt), nr);
    __m128 masked = _mm_andnot_ps(zeroLen, invLen);
    moveDir = _mm_mul_ps(moveDir, _mm_shuffle_ps(masked, masked, 0));

    __m128 dirDotVec = _mm_mul_ps((*(__m128*)&queryBytes->contactNormal), moveDir);
    float dot = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(dirDotVec, dirDotVec, 0xAA), _mm_add_ss(_mm_shuffle_ps(dirDotVec, dirDotVec, 0x55), dirDotVec)));
    float dotScalar = dot;

    if (dot < 0.0f) {
        hkpCollidable* backCollidable = (hkpCollidable*)queryBytes->otherCollidable;
        if ((unsigned char)backCollidable->broadPhaseHandle.type != 1 || ((char*)backCollidable + (intptr_t)(int8_t)(unsigned char)backCollidable->ownerOffset) == nullptr) {
            tooHighFlag = true;
        }
    }

    float stepLimit = this->stepHeight;
    if (adjustResult == -1) {
        float newZ = originPos.m128_f32[2] + stepLimit;
        __m128 shuf = _mm_shuffle_ps(originPos, originPos, 0xD2);
        shuf = _mm_move_ss(shuf, _mm_set_ss(newZ));
        curPos = _mm_shuffle_ps(shuf, shuf, 0xC9);
        originPos = curPos;
    }

    float contactZ = _mm_cvtss_f32(_mm_shuffle_ps(curPos, curPos, 0xAA));
    queryPos.m128_f32[2] = contactZ;
    float dz = queryHeight - contactZ;
    bool risingContact = dz > 0.0f;

    if (dz > stepLimit * kFloat_0p3333333) {
        if (tooHighFlag) {
            return contactFlag;
        }
        bhkICharOrientationController* mgr2 = this->orientationCtrl;
        tooHighFlag = ((bool (*)(void*, void*, __m128*, __m128*, int, bool*))(*(bhkICharOrientationController_vtbl**)(mgr2))->IsContactPointTooHighImpl)(mgr2, this, &originPos, &queryPos, adjustResult, &risingContact);
        curPos = originPos;
    }

    if (tooHighFlag) {
        return contactFlag;
    }

    RayHitInput rayIn;
    RayHitOutput rayOut;
    char rayBuffer[584];

    if (queryBytes->keyIndex != 0xFFFFFFFF) {
        Struct_141067e90* subShape = (Struct_141067e90*)bhkUtilFunctions_GetTriCollectionFromShape(shapeObj);
        if (subShape) {
            hkpShapeContainer* subObj = (hkpShapeContainer*)&subShape->unk20;
            __m128* childShape = (__m128*)((void* (*)(void*, unsigned int, char*))(*(const hkpShapeContainer_vtbl**)subObj)->getChildShape)(subObj, queryBytes->keyIndex, rayBuffer);
            __m128 transformRowA = collidableData[0x17];
            __m128 transformRowB = collidableData[0x18];
            __m128 transformRowC = collidableData[0x19];
            __m128 transformRowD = collidableData[0x1A];

            __m128 pointC = childShape[5];
            rayIn.filter0 = 0;
            *(__m128*)&rayIn.filter0 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(pointC, pointC, 0x55), transformRowB), _mm_mul_ps(_mm_shuffle_ps(pointC, pointC, 0), transformRowA)),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(pointC, pointC, 0xAA), transformRowC), transformRowD));

            __m128 pointB = childShape[4];
            rayIn.to = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(pointB, pointB, 0x55), transformRowB), _mm_mul_ps(_mm_shuffle_ps(pointB, pointB, 0), transformRowA)),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(pointB, pointB, 0xAA), transformRowC), transformRowD));

            __m128 pointA = childShape[3];
            rayIn.from = _mm_add_ps(
                _mm_add_ps(transformRowD, _mm_mul_ps(transformRowC, _mm_shuffle_ps(pointA, pointA, 0xAA))),
                _mm_add_ps(_mm_mul_ps(transformRowB, _mm_shuffle_ps(pointA, pointA, 0x55)), _mm_mul_ps(transformRowA, _mm_shuffle_ps(pointA, pointA, 0))));

            hkpCollideTriangleUtil_setupPointTriangleDistanceCache(&rayIn.from, (long long)&moveDelta);

            __m128 seg[2];
            seg[0] = queryPos;
            seg[1] = queryPos;
            float castDepth = this->castDepthC;
            seg[1].m128_f32[0] = queryPos.m128_f32[0] - (moveDir.m128_f32[0] * castDepth);
            seg[1].m128_f32[1] = queryPos.m128_f32[1] - (_mm_cvtss_f32(_mm_shuffle_ps(moveDir, moveDir, 0x55)) * castDepth);

            hkCollideCapsuleUtilCapsVsTri(seg, kFloat_0p05, &rayIn.from, childShape[2].m128_f32[0], &moveDelta, 0.0f, 0, &rayOut, nullptr);

            if (rayOut.hitParam < 0.0f || *(float*)&rayOut.shapeKeys[7] < 0.0f) {
                return false;
            }
            contactFlag = true;
            bhkICharOrientationController* mgr3 = this->orientationCtrl;
            ((void (*)(void*, void*))(*(bhkICharOrientationController_vtbl**)(mgr3))->AddToClosestSupportImpl)(mgr3, queryBytes);
            return contactFlag;
        }
        curPos = originPos;
    }

    rayIn.filter0 = 0;
    rayIn.filter8 = 0;
    rayOut.hitFraction = 1.0f;
    *(uint64_t*)&rayOut.extra14 = 0xFFFFFFFFFFFFFFFFULL;
    rayOut.shapeKeyTerm = 0;
    rayOut.shapeKeys[0] = 0xFFFFFFFF;

    __m128 castEnd = curPos;
    float castLength = radiusVal + this->castDepthC;
    float dirX = moveDir.m128_f32[0];
    dotScalar = dirX;
    castEnd.m128_f32[0] = curPos.m128_f32[0] - (dirX * castLength);
    float dirY = _mm_cvtss_f32(_mm_shuffle_ps(moveDir, moveDir, 0x55));
    dotScalar = dirY;
    castEnd.m128_f32[1] = curPos.m128_f32[1] - (dirY * castLength);

    __m128 shapeTransform[4];
    shapeTransform[0] = collidableData[0x17];
    shapeTransform[1] = collidableData[0x18];
    shapeTransform[2] = collidableData[0x19];
    shapeTransform[3] = collidableData[0x1A];

    hkVector4_setTransformedInversePos(&rayIn.from, shapeTransform, &originPos);
    hkVector4_setTransformedInversePos(&rayIn.to, shapeTransform, &castEnd);

    ((void (*)(void*, float*, RayHitInput*, RayHitOutput*))(*(const hkpShape_vtbl**)shapeObj)->castRayImpl)(shapeObj, &dotScalar, &rayIn, &rayOut);

    if (rayOut.hitFraction < kFloat_1_copy10) {
        ScrapBuf scrap;
        LocalArray arr;

        if (arr.d.size == 9) {
            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr.d, 8);
        }
        arr.d.data[arr.d.size] = shapeObj;
        int32_t curSize = ++arr.d.size;

        int visitedCount = 0;
        bool prevWasTag = false;
        size_t byteOffset = 0;
        uint32_t* keyPtr = rayOut.shapeKeys;

        do {
            if (*keyPtr == 0xFFFFFFFF) {
                break;
            }
            void** dataPtr = arr.d.data;
            Struct_141067e90_curShape* curShape;
            if (!prevWasTag && (curShape = (Struct_141067e90_curShape*)*(void**)((char*)dataPtr + byteOffset), curShape->shapeType == 0xA)) {
                if (curSize == (arr.d.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr.d, 8);
                    curShape = (Struct_141067e90_curShape*)*(void**)((char*)dataPtr + byteOffset);
                    curSize = arr.d.size;
                    dataPtr = arr.d.data;
                }
                dataPtr[curSize] = curShape;
                curSize = ++arr.d.size;
                prevWasTag = true;
            } else {
                prevWasTag = false;
                void* stepShape = *(void**)((char*)dataPtr + byteOffset);
                if (((void* (*)(void*))(*(const bhkICharOrientationController_vtbl**)stepShape)->AdjustCastBasedOnSupportImpl)(stepShape)) {
                    void* stepChild = *(void**)((char*)arr.d.data + byteOffset);
                    hkpShapeContainer* container = (hkpShapeContainer*)((void* (*)(void*))(*(const bhkICharOrientationController_vtbl**)stepChild)->AdjustCastBasedOnSupportImpl)(stepChild);
                    Opaque_141067e90_child* child = (Opaque_141067e90_child*)((void* (*)(void*, unsigned int, unsigned long long))(*(const hkpShapeContainer_vtbl**)container)->getChildShape)(container, *keyPtr, scrap.ptr + ((uintptr_t)(intptr_t)visitedCount << 9));
                    if (arr.d.size == (arr.d.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr.d, 8);
                    }
                    arr.d.data[arr.d.size] = child;
                    curSize = ++arr.d.size;
                } else {
                    curSize = arr.d.size;
                }
            }
            ++visitedCount;
            byteOffset += 8;
            ++keyPtr;
        } while (visitedCount < 8);

        void* penetratingShape;
        if (visitedCount) {
            shapeKeyHit = rayOut.shapeKeys[visitedCount - 1];
            penetratingShape = arr.d.data[curSize - 2];
        } else {
            penetratingShape = shapeCopy;
        }

        contactFlag = !bhkCharacterController_IsShapeConsideredPenetrating(penetratingShape, true, risingContact, shapeKeyHit);
    } else {
        contactFlag = true;
    }

    if (contactFlag) {
        bhkICharOrientationController* mgr4 = this->orientationCtrl;
        ((void (*)(void*, void*))(*(bhkICharOrientationController_vtbl**)(mgr4))->AddToClosestSupportImpl)(mgr4, queryBytes);
    }
    return contactFlag;
}

// sub_141063880  name: bhkCharacterController::bhkCharacterController  // src: LE_MAP (??0bhkCharacterController@@QAE@ABVbhkCharacterControllerCinfo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141063880: bhkCharacterController constructor (self, cinfo)
// fkmwfix: rewritten flat. The draft built its members through comma-expression temporaries:
//  * f120 (sub_141068bf0) and the two +0x280 elements (sub_141068be0) were constructed on the STACK, copied
//    into the object, then the temporaries were destroyed -- for the +0x280 pair that is sub_141054e00 on the
//    temps (frees what the copies still point at), for f120 it is `dtor_141063880`, which the stubs alias to
//    sub_141063880 itself: the whole ctor re-ran on a stack temp with a garbage cinfo (stack smash);
//  * the unaligned qwords at +0x264/+0x2dc/+0x304/+0x314 were uint64_t members, so MSVC padded them and every
//    field from +0x270 on was written 8..32 bytes late, up to 0x14 bytes past the end of the object.
// Retail order and stores below, vectors with unaligned stores (retail uses movups: the object is not
// guaranteed 16-aligned). The eh-vector-ctor iterator over the +0x280 pair is the two ctor calls (no unwind).
char* bhkCharacterController::Construct_141063880(bhkCharacterControllerCinfo* cinfo) {
    SKD_FN(141063880);
    bhkCharRigidBodyController* self = (bhkCharRigidBodyController*)this;
    // NiRefObject-style base: vtable, refcount 0, global live-object counter
    at<void*>((char*)self, 0x00) = vtbl_1417fffb8;
    at<uint32_t>((char*)self, 0x08) = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);

    // three event sources at +0x10/+0x28/+0x40: {sub_140ce0cb0 at +0, sub_140ce0970 at +0x10}
    Struct_141063880_ev* ev = (Struct_141063880_ev*)&self->sinks;
    BSTArrayHeapAllocator_ctor((char*)ev);
    BSTArrayBase_ctor((char*)&ev->unk10);
    BSTArrayHeapAllocator_ctor((char*)&ev->unk18);
    BSTArrayBase_ctor((char*)&ev->unk28);
    BSTArrayHeapAllocator_ctor((char*)&ev->unk30);
    BSTArrayBase_ctor((char*)&ev->unk40);
    at<uint64_t>((char*)ev, 0x48) = 0;
    at<uint8_t>((char*)ev, 0x50) = 0;

    at<void*>((char*)self, 0x00) = vtbl_141a7f7a0;
    vput((char*)((bhkCharacterController*)self)->forwardVec, kVec4_1_0_0_0);
    vput((char*)&((bhkCharacterController*)self)->outVelocity, kVec4_Zero_copy2);
    vput((char*)((bhkCharacterController*)self)->initialVelocity, kVec4_Zero_copy2);
    vput((char*)((bhkCharacterController*)self)->velocityMod, kVec4_Zero_copy2);
    _mm_storeu_ps(&((Struct_141063880_self*)self)->rotCenter, _mm_loadu_ps((const float*)&cinfo->rotCenter));
    vput((char*)((bhkCharacterController*)self)->pushDelta, kVec4_Zero_copy2);
    vput((char*)((bhkCharacterController*)self)->fakeSupportStart, kVec4_0_0_1_0);
    vput((char*)((bhkCharacterController*)self)->up, kVec4_Zero_copy2);
    vput((char*)&((bhkCharacterController*)self)->supportNorm, kVec4_Zero_copy2);
    BSBound_ctor((char*)&self->collisionBound);
    BSBound_ctor((char*)&self->bumperCollisionBound);

    at<float>((char*)self, 0x180) = (*(float*)&NiPoint3_ZERO);
    at<float>((char*)self, 0x184) = (*(float*)&g_HighProcessData_ctor_float);
    at<float>((char*)self, 0x188) = (*(float*)&g_HighProcessData_ctor_float_2);
    at<uint64_t>((char*)self, 0x190) = 0;
    at<uint32_t>((char*)self, 0x1a0) = 2;
    vput((char*)self + 0x1b0, kVec4_0_0_1_0);
    _mm_storeu_ps(&((Struct_141063880_self*)self)->unk1C0, _mm_setzero_ps());
    at<uint32_t>((char*)self, 0x1d0) = 0;
    at<uint8_t>((char*)self, 0x1d4) = 0;
    hkpCharacterContext_ctor((char*)&self->context, at<char*>((char*)cinfo, 0x48), at<int>((char*)cinfo, 0x30));

    at<uint64_t>((char*)self, 0x218) = 0;
    at<uint64_t>((char*)self, 0x220) = 0;
    at<uint64_t>((char*)self, 0x228) = 0;
    at<uint32_t>((char*)self, 0x230) = 0;
    at<float>((char*)self, 0x234) = at<float>((char*)cinfo, 0x60);
    at<uint64_t>((char*)self, 0x238) = 0;
    at<uint64_t>((char*)self, 0x240) = 0;
    at<uint64_t>((char*)self, 0x248) = 0x3f800000ull;
    at<uint32_t>((char*)self, 0x250) = 0;
    at<uint32_t>((char*)self, 0x254) = 0x3f800000u;
    at<uint64_t>((char*)self, 0x258) = 0x3f800000ull;
    at<float>((char*)self, 0x260) = at<float>((char*)cinfo, 0x70);
    at<uint64_t>((char*)self, 0x264) = 0;
    at<uint64_t>((char*)self, 0x270) = 0;
    at<uint32_t>((char*)self, 0x278) = 2;
    at<uint32_t>((char*)self, 0x27c) = 2;
    sub_141068be0((char*)&self->shapes[0]);  // eh vector ctor iterator (size 8, count 2)
    sub_141068be0((char*)&self->shapes[1]);

    at<float>((char*)self, 0x290) = at<float>((char*)cinfo, 0x68);
    at<float>((char*)self, 0x294) = at<float>((char*)cinfo, 0x64);
    at<float>((char*)self, 0x298) = at<float>((char*)cinfo, 0x68);
    at<uint32_t>((char*)self, 0x29c) = 0xbf800000u;
    at<uint64_t>((char*)self, 0x2a0) = 0;
    at<uint32_t>((char*)self, 0x2a8) = 0;
    at<uint64_t>((char*)self, 0x2b0) = 0;
    at<uint32_t>((char*)self, 0x2b8) = 0;
    at<uint64_t>((char*)self, 0x2c0) = 0;
    at<uint64_t>((char*)self, 0x2c8) = 0;
    at<uint64_t>((char*)self, 0x2dc) = 0;
    at<uint32_t>((char*)self, 0x2e4) = 0;
    at<void*>((char*)self, 0x2e8) = g_bhkCharacterController_ctor_data;
    at<uint64_t>((char*)self, 0x2f8) = 0;

    float c = crt_cosf(bhkCharacterController_fMaxSlopeDefaultS * kFloat_0p01745329);
    at<float>((char*)self, 0x300) = c;
    at<uint64_t>((char*)self, 0x304) = 0;
    float r = at<float>((char*)cinfo, 0x50);
    at<float>((char*)self, 0x30c) = r;
    float s = crt_sinf(c);  // retail passes the cosine (xmm0 still holds it)
    at<float>((char*)self, 0x310) = (r / s) * c;
    at<uint64_t>((char*)self, 0x314) = 0;
    at<uint32_t>((char*)self, 0x31c) = 0x1000000u;
    at<uint16_t>((char*)self, 0x320) = 0;
    at<uint32_t>((char*)self, 0x88) = 0;
    return (char*)self;
}

// sub_141064670  name: bhkCharacterController::SetSize  // src: FO4_PDB (order: between 141063de0 and 141064d20; same size, no other candidate close; FO4 size 20, here 20)
// Forwards a virtual call to the sub-object at +0x190 with self and a float argument.
void* bhkCharacterController::SetSize(float size /* src: GUESS (high) */) {
    SKD_FN(141064670);
    bhkICharOrientationController* obj = this->orientationCtrl;
    return ((void* (*)(void*, void*, float))(*(bhkICharOrientationController_vtbl**)obj)->SetSizeImpl)(obj, this, size);
}

namespace {
// the 16 bytes GetPositionImpl writes before the shape switch
struct Snapshot_1410647b0 {
    unsigned char bytes[16];
};
}

// sub_1410647b0  name: bhkCharacterController::SetShapeType  // src: FO4_PDB (order: between 141064670 and 141064ae0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 94, here 86)
// sub_1410647b0: if index a2 (<2) differs from stored index and slot is set, store index, vcall slot 0x10 into local, then dispatch via sub_14106a2c0/sub_141067bd0.
// body: MUDCRAB (unmapped/support/FreeFunction_10647b0.cpp)
void bhkCharacterController::SetShapeType(int index /* src: GUESS (medium) */) {
    SKD_FN(1410647b0);
    Snapshot_1410647b0 snapshot;
    if (this->currentShapeIndex != index && index < 2 && this->shapes[index]) {
        this->currentShapeIndex = index;
        this->GetPositionImpl(&snapshot, false);
        sub_141067bd0((char*)this, bhkCharacterController_GetCurrentShape((char*)this), &snapshot);
    }
}

// sub_141065ed0  name: bhkCharacterController::Reset  // src: FO4_PDB (order: between 141064d20 and 141066020; same size, bytes alike, no other candidate close; FO4 size 31, here 31)
// sub_141065ed0: clear flag 4 (+0x218), zero the 16-byte vector at +0x110, then tail-call vslot 9 (+0x48) of the object at +0x190.
long long bhkCharacterController::Reset() {
    SKD_FN(141065ed0);
    // flag 4 in the character flags word (+0x218)
    this->flags &= ~4u;
    // supportNorm is the 16-byte vector at +0x110; zero it as two qwords
    *(unsigned long long*)(&this->supportNorm) = 0;
    ((Struct_141065ed0_supportNorm*)(&this->supportNorm))->unk08 = 0;
    bhkICharOrientationController* orientation = this->orientationCtrl;  // src: GUESS (medium)
    return ((long long (*)(bhkICharOrientationController*))(*(bhkICharOrientationController_vtbl**)(orientation))->ResetSupportImpl)(orientation);
}

// sub_141066020  name: bhkCharacterController::ApplyVelocityMod  // src: LE_MAP (?ApplyVelocityMod@bhkCharacterController@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_141066020: velocity-integration step. t = +0x220; if t <= 0 reset the vector at +0xa0 to the constant at
// 0x1419ba670; otherwise (unless flags(+0x218) & 0x1800) pos(+0x90) += splat(t) * vel(+0xa0).
void bhkCharacterController::ApplyVelocityMod() {
    SKD_FN(141066020);
    float dt = this->velocityTime;  // src: GUESS (medium)
    if (!(dt > 0.0f)) {
        _mm_storeu_ps((float*)&this->initialVelocity, _mm_load_ps((const float*)kVec4_Zero_copy2));
    } else if ((this->flags & 0x1800) == 0) {
        __m128 dtSplat = _mm_set1_ps(dt);  // src: GUESS (medium)
        __m128 newPos = _mm_add_ps(_mm_mul_ps(dtSplat, _mm_loadu_ps((const float*)&this->initialVelocity)), _mm_loadu_ps((const float*)&this->outVelocity));  // src: GUESS (medium)
        _mm_storeu_ps((float*)&this->outVelocity, newPos);
    }
}

// sub_141066070  name: bhkCharacterController::SetRotationModifier  // src: FO4_PDB (order: between 141066020 and 141066970; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 48, here 47)
// sub_141066070: updates +0x224 and +0x228 if |a2| > |*(float*)(this + 0x224)|
void bhkCharacterController::SetRotationModifier(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */) {
    SKD_FN(141066070);
    float cur = this->rotMod;
    if (fabsf(value0) > fabsf(cur)) {
        this->rotMod = value0;
        this->rotModTime = value1;
    }
}

// sub_1410660b0  name: bhkCharacterController::ApplyRotationModifier  // src: FO4_PDB (?ApplyRotationModifier@bhkCharacterController@@QEAAMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 10.4)
// sub_1410660b0: (this, base, dt) -> base + min(t, dt) * k, where t = +0x228 (time left) and k = +0x224 (rate);
// afterwards t -= dt and k -= 0.05. If t <= 0 the rate is cleared and base is returned unchanged.
float bhkCharacterController::ApplyRotationModifier(float base /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    SKD_FN(1410660b0);
    float timeLeft = this->rotModTime;  // src: GUESS (medium)
    if (!(timeLeft > 0.0f)) {
        *(unsigned int*)&this->rotMod = 0;
        return base;
    }
    float rate = this->rotMod;  // src: GUESS (medium)
    float step = timeLeft < dt ? timeLeft : dt;  // src: GUESS (medium)
    this->rotModTime = timeLeft - dt;
    this->rotMod = rate - 0.05f;
    return step * rate + base;
}

// sub_1410663f0  name: bhkCharacterController::CheckInsideOfObject  // src: LE_MAP (?CheckInsideOfObject@bhkCharacterController@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1410663f0: checks character/actor collision obstacles via scrap-allocated shape raycasts
bool bhkCharacterController::CheckInsideOfObject() {
    SKD_FN(1410663f0);
    ScrapArr shapes;  // src: GUESS (medium) (filled by vtbl slot 0x90 on this)

    this->GetCurrentCollisionsImpl(&shapes);
    float zStep = this->actorHeight * kFloat_0p25;  // src: GUESS (medium) (added to ray z each pass)

    __m128 transformCols[6];  // src: GUESS (low) (matrix-like data passed to sub_140aa7180)
    this->GetTransformImpl(transformCols);

    float probeRadius = this->radius;  // src: GUESS (medium) (radius, may come from a shape field)
    bhkShape* firstShape = this->shapes[0];  // src: GUESS (confidence: high)
    if (firstShape) {
        Struct_1410663f0_v5* shapeRef = (Struct_1410663f0_v5*)firstShape->referencedObject;
        if (shapeRef && shapeRef->shapeType == 5) {
            if (shapeRef) {
                probeRadius = shapeRef->probeRadius;
            } else {
                probeRadius = g_bhkConvexVerticesShape_Create_af070_float;
            }
        }
    }
    probeRadius += kFloat_0p4572;

    __m128 radiusSplat = _mm_set_ss(probeRadius);  // src: GUESS (medium)
    __m128 zero = _mm_setzero_ps();
    __m128 offsetA = _mm_unpacklo_ps(zero, _mm_unpacklo_ps(radiusSplat, zero));  // src: GUESS (low)
    hkVector4_setRotatedDir(&offsetA, transformCols, &offsetA);

    __m128 posA;  // src: GUESS (medium) (filled by vtbl slot 0x10 on this)
    this->GetPositionImpl(&posA, true);
    __m128 posB = _mm_add_ps(posA, offsetA);  // src: GUESS (medium)

    bool anyHit = false;  // src: GUESS (high) (returned)
    uint32_t i = 0;  // src: GUESS (high) (loop index)
    uint32_t shapeCount = shapes.size;  // src: GUESS (medium)
    float one = kFloat_1_copy10;  // src: GUESS (medium) (compared against hit fraction)

    for (; i < shapeCount; ++i) {
        if (anyHit)
            break;
        Struct_1410663f0_shapeEntry* shapeEntry = (Struct_1410663f0_shapeEntry*)shapes.data[i];  // src: GUESS (medium)
        switch (shapeEntry->filterInfo & 0x7F) {
        case 2:
        case 0xA:
            if (shapeEntry->broadPhaseType == 1) {
                Struct_1410663f0_owner* owner = (Struct_1410663f0_owner*)((int64_t)shapeEntry + (int8_t)shapeEntry->ownerOffset);  // src: GUESS (medium)
                if (owner) {
                    uint8_t ownerType = owner->ownerType;  // src: GUESS (medium)
                    if (ownerType == 4 || ownerType == 5)
                        goto LABEL_12;
                }
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xB:
        case 0xC:
        case 0x10:
        case 0x11:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x1E:
        case 0x20:
            continue;
        default:
        LABEL_12: {
            Struct_1410663f0_rayCaster* rayCaster = (Struct_1410663f0_rayCaster*)shapeEntry->rayCaster;  // src: GUESS (medium) (object whose vtbl slot 0x40 casts rays)
            int32_t shapeType = rayCaster->shapeType;  // src: GUESS (medium)
            if (((shapeType - 6) & 0xFFFFFFF9) == 0 && shapeType != 0xC) {
                RayInput rayIn;
                RayOutput rayOut;
                char rayResultA;  // src: GUESS (low) (unused output of cast)
                char rayResultB;  // src: GUESS (low) (unused output of cast)

                rayIn.filterInfo = 0;
                rayIn.userData = 0;
                rayOut.hitFraction = 1.0f;
                rayOut.unk14 = 0xFFFFFFFFFFFFFFFFULL;
                rayOut.unk40 = 0;
                rayOut.shapeKeys[0] = 0xFFFFFFFF;

                hkVector4_setTransformedInversePos(&rayIn.from, (const __m128*)shapeEntry->transform, &posA);
                hkVector4_setTransformedInversePos(&rayIn.to, (const __m128*)shapeEntry->transform, &posB);

                bool hitA = false;  // src: GUESS (medium) (first sweep hit)
                for (uint32_t pass = 0; pass < 3; ++pass) {
                    if (hitA)
                        break;
                    rayOut.hitFraction = 1.0f;
                    rayOut.unk14 = 0xFFFFFFFFFFFFFFFFULL;
                    rayOut.unk40 = 0;
                    rayOut.shapeKeys[0] = 0xFFFFFFFF;
                    rayIn.from.m128_f32[2] += zStep;
                    rayIn.to.m128_f32[2] += zStep;
                    (*(void(__fastcall**)(int64_t, char*, RayInput*, RayOutput*))(rayCaster->unk00 + 0x40))(
                        (int64_t)rayCaster, &rayResultA, &rayIn, &rayOut);
                    hitA = !(rayOut.hitFraction >= one);
                }

                hkVector4_setTransformedInversePos(&rayIn.from, (const __m128*)shapeEntry->transform, &posB);
                hkVector4_setTransformedInversePos(&rayIn.to, (const __m128*)shapeEntry->transform, &posA);

                if (!hitA) {
                    for (uint32_t pass = 0; pass < 3; ++pass) {
                        if (anyHit)
                            break;
                        rayOut.hitFraction = 1.0f;
                        rayOut.unk14 = 0xFFFFFFFFFFFFFFFFULL;
                        rayOut.unk40 = 0;
                        rayOut.shapeKeys[0] = 0xFFFFFFFF;
                        rayIn.from.m128_f32[2] += zStep;
                        rayIn.to.m128_f32[2] += zStep;
                        (*(void(__fastcall**)(int64_t, char*, RayInput*, RayOutput*))(rayCaster->unk00 + 0x40))(
                            (int64_t)rayCaster, &rayResultB, &rayIn, &rayOut);
                        anyHit = !(rayOut.hitFraction >= one);
                    }
                }
                shapeCount = shapes.size;
            }
            break;
        }
        }
    }

    return anyHit;  // src: GUESS (low)
}

// sub_141068740  name: bhkCharacterController::IsShapeConsideredPenetrating  // src: LE_MAP (?IsShapeConsideredPenetrating@bhkCharacterController@@KA_NPBVhkpShape@@_N1I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
bool bhkCharacterController::IsShapeConsideredPenetrating(hkpShape* obj /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, bool allowIfUnset /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(141068740);
    if (!flag) {
        if (allowIfUnset) return true;
        return flag;  // src: GUESS (low)
    }
    if (!obj || !obj->userData) return flag;
    bhkShape* shape = (bhkShape*)obj->userData;  // src: GUESS (medium) holder's child object at +0x10
    unsigned int shapeIndex;  // src: GUESS (medium) index used for the lookup
    if (index != 0xFFFFFFFFu)
        shapeIndex = ((unsigned int (*)(bhkShape* self, int idx))bhkShape_func)(shape, index);
    else
        shapeIndex = shape->materialID;  // src: GUESS (confidence: medium) (read off the code: shape -> bhkShape)
    unsigned char ok = ((unsigned char (*)(unsigned int))bhkUtilFunctions_GetMaterialIsStairs)(shapeIndex);  // src: GUESS (low) result of helper call
    return ok == 0;  // src: GUESS (low)
}

// sub_141064690  name: bhkCharacterController::GetRadius  // src: FO4_PDB (bhkCharacterController::GetRadius, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 0.65; callees same 0, other 0)
// sub_141064690: float getter -- returns the object's default (+0x290) unless the node at (+0x280)->+0x10 has type 5,
// in which case that node's float at +0x20.
float bhkCharacterController::GetRadius() {
    SKD_FN(141064690);
    // +0x280 shape viewed as a ref object; its referencedObject is the node checked below
    bhkRefObject* shapeRef = (bhkRefObject*)this->shapes[0];  // src: GUESS (medium)
    // +0x290 default value; no header member at this offset
    float defaultValue = this->radius;  // src: GUESS (medium)
    if (shapeRef) {
        Struct_141064690_node* node = (Struct_141064690_node*)*(char**)&shapeRef->referencedObject;  // src: GUESS (medium)
        if (node) {
            // node type at +0x18 == 5 selects the float at +0x20
            if (node->shapeType == 5)
                return node->radius;
        }
    }
    return defaultValue;  // src: GUESS (low)
}

// sub_141064c90  name: bhkCharacterController::UpdateDistanceToTarget  // src: GUESS (confidence: medium) (computes point-to-center distance minus radius, clamps at zero, stores into controller field; called)
// sub_141064c90: store max(distance(pos, obj center(+0xe4..+0xec)) - obj radius(+0xf0), 0) into a1+0x29c.
void bhkCharacterController::UpdateDistanceToTarget(float* pos /* src: GUESS (medium) */, float* obj /* src: GUESS (medium) */) {
    SKD_FN(141064c90);
    if (obj) {
        // obj floats at 0xe4..0xf0 are the center (x, y, z) and radius; no header for obj yet
        float dx = pos[0] - obj[0x39];  // src: GUESS (medium)
        float dz = pos[2] - obj[0x3b];  // src: GUESS (medium)
        float dy = pos[1] - obj[0x3a];  // src: GUESS (medium)
        float dist = sqrtf(dy * dy + dx * dx + dz * dz) - obj[0x3c];  // src: GUESS (medium)
        this->lodDistance = dist > 0.0f ? dist : 0.0f;
    }
}
