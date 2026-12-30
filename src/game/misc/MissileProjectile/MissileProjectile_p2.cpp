// MissileProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MissileProjectile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MissileProjectile.cpp.
#include "types/NiNode.h"
#include "types/Struct_1407f3080.h"
#include "types/MissileProjectile.h"
#include "types/BGSKeyword.h"
#include "types/TESAmmo.h"
#include "types/BGSKeywordForm.h"
#include "types/Actor.h"
#include "types/bhkCharacterController.h"
#include "types/Struct_1407f2310.h"
#include "types/MissileImpactRecord.h"
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/bhkCollisionObject.h"
#include "types/FixedStrings.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "types/BGSSaveLoadGame.h"
#include "types/bhkRigidBodyT.h"
#include "global_names.h"  // global names
#include "types/bhkWorld.h"
#include "types/bhkConstraint.h"
#include "types/bhkHingeConstraint.h"
#include "types/NiUpdateData.h"
#include "types/Projectile.h"
#include "types/NiObject.h"
#include "types/VATS.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkCollisionFilter.h"
#include "types/bhkRefObject.h"
#include <string.h>
#include <math.h>
#include "skd_ints.h"
#include "types/bhkWorldObject.h"
#include "types/HavokCollidableRecord.h"
#include "types/TESObjectCELL.h"

namespace {
// Struct_1407f43a0_pSaveLoadGame: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f43a0_pSaveLoadGame {
    unsigned char _pad_0[0x340];
    unsigned int stateFlags;  // 340  src: GUESS (medium)
};
}

namespace {
// Struct_1407f43a0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f43a0_p {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: GUESS (low) (field of NiAVObject)
};
}

namespace {
// Struct_1407f43a0_VATS_pInstance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f43a0_VATS_pInstance {
    unsigned char _pad_0[0x50];
    char* lastProjectile;  // 50  src: GUESS (low) (field of VATS)
};
}

namespace {
// Struct_1407f43a0_body_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f43a0_body_b {
    unsigned char _pad_0[0x18];
    char* ownerWrapper;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_1407f43a0_c10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f43a0_c10 {
    unsigned char _pad_0[0x20];
    unsigned char filterInfo[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f43a0_c10) == 0x28, "Struct_1407f43a0_c10 layout");
}

namespace {
// Struct_1407f4e80_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f4e80_ref {
    unsigned char _pad_0[0x18];
    unsigned int targetHandle;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f4e80_ref) == 0x1C, "Struct_1407f4e80_ref layout");
}

namespace {
// Struct_1407f43a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f43a0_unk20 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f43a0_unk20) == 0x28, "Struct_1407f43a0_unk20 layout");
}

namespace {
// Struct_1407f43a0_hitRefPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f43a0_hitRefPtr {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f43a0_hitRefPtr) == 0x1B, "Struct_1407f43a0_hitRefPtr layout");
}

namespace {
// Struct_1407f43a0_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f43a0_unk38 {
    unsigned char _pad_0[0x7C];
    float worldTransform;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f43a0_unk38) == 0x80, "Struct_1407f43a0_unk38 layout");
}

namespace {
// Struct_1407f43a0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f43a0_node {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (low) (field of NiAVObject)
    unsigned char _pad_38[0x30];
    int localRotationZZ;                          // 68  src: GUESS (medium)
    float localX;                        // 6C  src: GUESS (medium)
    float localY;                        // 70  src: GUESS (medium)
    float localZ;                        // 74  src: GUESS (medium)
    float localScale;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x20];
    int worldRotationZZ;  // 9C  src: GUESS (medium)
    unsigned char _pad_A0[0xC];
    float worldScale;  // AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f43a0_node) == 0xB0, "Struct_1407f43a0_node layout");
}

namespace {
// Struct_1407f43a0_c20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f43a0_c20 {
    unsigned char _pad_0[0x2C];
    unsigned int filter;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f43a0_c20) == 0x30, "Struct_1407f43a0_c20 layout");
}
struct PlayerCharacter;

namespace {
struct Struct_1407f43a0_hitOwner;
}

namespace {
// Struct_1407f43a0_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f43a0_body {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1407f43a0_body) == 0x30, "Struct_1407f43a0_body layout");
}

namespace {
// Struct_1407f43a0_collision: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f43a0_collision {
    unsigned char _pad_0[0x10];
    Struct_1407f43a0_c10* collisionOwner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f43a0_collision) == 0x18, "Struct_1407f43a0_collision layout");
}

namespace {
// Struct_1407f43a0_hitObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f43a0_hitObj {
    unsigned char _pad_0[0x10];
    Struct_1407f43a0_hitOwner* hitOwner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f43a0_hitObj) == 0x18, "Struct_1407f43a0_hitObj layout");
}

namespace {
// Struct_1407f43a0_hitOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f43a0_hitOwner {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1407f43a0_hitOwner) == 0x168, "Struct_1407f43a0_hitOwner layout");
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned int ExtraDataList_AddAttachedArrow3D(char* self, char** a2, long long a3);  // 140172460
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* TESHavokUtilities_FindCollidableObject(char* p);  // 1402236d0
extern "C" void TESObjectREFR_SetLocationOnReference(char* self, const float* pos);  // 1402f0ef0
extern "C" char* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // 14038cff0
extern "C" void TESHavokUtilities_RemoveHavokFromSceneGraph(char* self);  // 140404ff0
extern "C" char* NiAVObject_GetCollisionObject(char* self);  // 140405a50
extern "C" void TaskQueueInterface_QueueNodeAttach(void* a, char* p1, char* p2, unsigned char b, unsigned char c);  // 140667a80
extern "C" void bhkWorldObject_SetCollisionFilter(char* a, int v);  // 14066cea0
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" uint64_t MissileProjectile_AddCollisionObjectToWorld(TESObjectREFR* self, bhkRigidBodyT* collisionObj);  // 1407f4c80
extern "C" long long NiTransform_Invert_f5510(float* src, float* dst);  // 1407f5510
extern "C" char Projectile_ImpactData_FindClosestBone(char* self);  // 1407f70a0
extern "C" void Projectile_Kill(char* self);  // 1407f9d70
extern "C" void Projectile_TurnOffParticles(char* self, char enable);  // 1407fc2c0
extern "C" long long Projectile_Sync3DWithReference(char* self, char buildMatrix, char applyFixup, char* outRecord);  // 140801760
extern "C" void VATS_SetLastProjectile(char* self, void* a);  // 140808140
extern "C" void MissileProjectile_ProcessBounce(char* self);  // 1407f2c00
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" void NiAVObject_Update(char* self, void* arg);  // 140ee0930
extern "C" char bhkWorld_RemoveObjects(char* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" char bhkWorld_UpdatePosition(char* a1, char a2, char a3);  // 14104cc30
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" char DAT_1417ed6c0[];
extern "C" char DAT_1420a4aa8[];
extern "C" char DAT_1420a4ac0[];
extern "C" char DAT_1420a63e0[];
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219da80[];
extern "C" char DAT_14219de5c[];
extern "C" char DAT_14219deb8[];
extern "C" char DAT_14219e810[];
extern "C" char DAT_14219f1dc[];
extern "C" char DAT_1431a5720[];
extern "C" char DAT_1431df300[];
extern "C" char DAT_143223e18[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_143242650[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

// NiPointer<NiAVObject>: refcount at +8, DeleteThis at vtable slot 1
__forceinline void niRelease(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

// BSPointerHandle-resolved ref smart pointer: refcount object at +0x20, count in the low 10 bits of +0x28
__forceinline void refRelease(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)rc)->DeleteThis();
    }
}

// NiTransform: rotate[9] (0x24), translate (0x0c), scale (4) = 0x34
struct Xf {
    float m[9];
    float t[3];
    float s;
};

struct NiPtr {
    char* p;
    __forceinline ~NiPtr() { niRelease(p); }
};
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() { refRelease(p); }
};

}
extern "C" void MissileProjectile_ProcessImpale(MissileProjectile* self);  // 1407f3080
// class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
namespace {
// Releases the cached ref handle when the scope ends (refcount decrement, free on zero).
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p && ((InterlockedExchangeAdd((volatile LONG*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
namespace {
// Struct_1407f3080_k0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_k0_2 {
    unsigned char _pad_0[0x48];
    unsigned char rotation[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_k0_2) == 0x50, "Struct_1407f3080_k0_2 layout");
}
namespace {
// Struct_1407f3080_pk_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_pk_2 {
    unsigned char _pad_0[0x24];
    unsigned int collisionFilterInfo;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x80];
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    void* collector;                        // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_pk_2) == 0xC0, "Struct_1407f3080_pk_2 layout");
}
namespace {
// Struct_1407f3080_rb_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_rb_3 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_rb_3) == 0x28, "Struct_1407f3080_rb_3 layout");
}
namespace {
// Struct_1407f3080_rbA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_rbA {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_rbA) == 0x178, "Struct_1407f3080_rbA layout");
}
namespace {
// Struct_1407f3080_rbB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_rbB {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_rbB) == 0x178, "Struct_1407f3080_rbB layout");
}
namespace {
// Struct_1407f3080_DAT_1420a4ad0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_DAT_1420a4ad0 {
    unsigned char _pad_0[0x8];
    float impaleDepth;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_DAT_1420a4ad0) == 0xC, "Struct_1407f3080_DAT_1420a4ad0 layout");
}
namespace {
// Struct_1407f3080_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_ref) == 0x1B, "Struct_1407f3080_ref layout");
}
namespace {
// Struct_1407f3080_cp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_cp {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0xC];
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned int unk44;                 // 44
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;           // 58
    int unk60;                          // 60
    char unk64;                         // 64
    unsigned char _pad_65[0x3];
    float scaleX;                        // 68  src: GUESS (low)
    float scaleY;                        // 6C  src: GUESS (low)
    float scaleZ;                        // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1407f3080_cp) == 0x78, "Struct_1407f3080_cp layout");
}
namespace {
// Struct_1407f3080_pk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_pk {
    unsigned char rayFrom[0x90];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rayDirection[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_pk) == 0x98, "Struct_1407f3080_pk layout");
}
namespace {
// Struct_1407f3080_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_data {
    unsigned char _pad_0[0x50];
    void* collidable;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_data) == 0x58, "Struct_1407f3080_data layout");
}
namespace {
// Struct_1407f3080_fi: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_fi {
    unsigned char _pad_0[0x2];
    unsigned short systemGroup;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_fi) == 0x4, "Struct_1407f3080_fi layout");
}
namespace {
// Struct_1407f3080_rb_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f3080_rb_2 {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_rb_2) == 0x161, "Struct_1407f3080_rb_2 layout");
}
namespace {
// Struct_1407f3080_cc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_cc {
    unsigned char _pad_0[0x2C];
    unsigned int layer;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f3080_cc) == 0x30, "Struct_1407f3080_cc layout");
}
namespace {
// Struct_1407f3080_mine: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_mine {
    unsigned char _pad_0[0x10];
    Struct_1407f3080_rbB* rbB;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f3080_mine) == 0x18, "Struct_1407f3080_mine layout");
}
namespace {
// Struct_1407f3080_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_p3 {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x4];           // 7C  src: SHAPE (embedded object: address only)
    float unk80;                        // 80
    unsigned char _pad_84[0x8];
    float unk8C;  // 8C
    unsigned char _pad_90[0x8];
    float unk98;  // 98
    unsigned char _pad_9C[0x4];
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    float unkAC;                        // AC
};
static_assert(sizeof(Struct_1407f3080_p3) == 0xB0, "Struct_1407f3080_p3 layout");
}
namespace {
// Struct_1407f3080_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_rec {
    unsigned char _pad_0[0x18];
    unsigned char shooterHandle[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int limbIndex;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x14];
    char isProcessed;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x3];
};
static_assert(sizeof(Struct_1407f3080_rec) == 0x4C, "Struct_1407f3080_rec layout");
}
namespace {
struct Struct_1407f3080_owner;
struct Struct_1407f3080_rb;
}
// Opaque_1407f3080_np: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f3080_np;
namespace {
// Struct_1407f3080_col: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_col {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    char ownerType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1407f3080_col) == 0x30, "Struct_1407f3080_col layout");
}
namespace {
// Struct_1407f3080_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_owner {
    unsigned char _pad_0[0x10];
    Struct_1407f3080_rb* rigidBody;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_owner) == 0x18, "Struct_1407f3080_owner layout");
}
namespace {
// Struct_1407f3080_p2k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_p2k {
    unsigned char _pad_0[0x24];
    unsigned int filter;  // 24  src: GUESS (low)
    unsigned char _pad_28[0x80];
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    void* collector;                        // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f3080_p2k) == 0xC0, "Struct_1407f3080_p2k layout");
}
namespace {
// Struct_1407f3080_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f3080_q {
    unsigned char _pad_0[0x18];
    Struct_1407f3080_owner* wrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f3080_q) == 0x20, "Struct_1407f3080_q layout");
}
// Opaque_140808140_newValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140808140_newValue;
namespace {
// Struct_1407f3080_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f3080_e {
    unsigned char _pad_0[0x18];
    unsigned char limbIndex;                // 18  src: GUESS (medium)
    char isSevered;                         // 19  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1407f3080_e) == 0x20, "Struct_1407f3080_e layout");
}
namespace {
// Struct_1407f3080_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f3080_list {
    unsigned char _pad_0[0x20];
    void* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1407f3080_list) == 0x38, "Struct_1407f3080_list layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" int DAT_143252974;
extern "C" float DAT_143252970;
extern "C" char DAT_1420a4ad0[];
extern "C" char* DAT_142099290[];
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" char DAT_1420cedf4;
extern "C" float DAT_14331c458[3];
extern "C" char DAT_1420ced98[];
extern "C" float DAT_1420ced58[3];
extern "C" char DAT_1419ba670[];
extern "C" char vtbl_141941550[];
extern "C" char vtbl_141864f48[];
extern "C" char vtbl_141864f78[];
extern "C" char vtbl_141941580[];
extern "C" int DAT_143337a68;
extern "C" int DAT_1433387a8;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" char* ExtraDataList_GetDismembermentExtra(void* p);  // 140171370
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char* NiObject_Clone_dc920(NiAVObject* obj, void* cloning);  // 140edc920
extern "C" char Actor_RemoveDismemberedLimb(Actor* actor, unsigned slot);  // 140698fd0
extern "C" char NiAVObject_HasSkinInstanceRecursive(NiNode* o);  // 14021cd70
extern "C" void BipedAnim_AttachToSkeleton(char* self, char* geom, char* skinner, bool checkNames);  // 14021c210
extern "C" char* TESObjectCELL_GetbhkWorld(void* cell);  // 1402be9b0
extern "C" bool NiMatrix3_Inverse(const float* m, float* inv);  // 1407f5390
extern "C" void NiObjectNET_SetName(void* obj, void* p);  // 140eeac80
extern "C" bool bhkWorld_SetCollisionGroup(void* obj, int id, unsigned char flag, char force);  // 14104cb00
extern "C" bool bhkWorld_EnableCollision(void* obj, unsigned char val, unsigned char flag, char force);  // 14104d120
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540
extern "C" void* hkpAllRayHitTempCollector_ctor(void* collector);  // 1406b9ee0
extern "C" bool Projectile_PickSceneGraph_fc670(void* pick, NiAVObject* obj, bool a3, bool a4);  // 1407fc670
extern "C" void hkpAllRayHitTempCollector_Reset(void* collector);  // 140202480
extern "C" long long hkHingeConstraintCinfo_CreateData(void* cinfo);  // 14109fd80
extern "C" void hkRotation_renormalize(void* xf);  // 140aa4160
extern "C" void hkpHingeConstraintData_setInWorldSpace(void* data, void* xfA, void* xfB, void* pivot, void* axis);  // 140b630b0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void bhkRigidBody_AddLinkedObject(char* body, bhkConstraint* constraint);  // 141059220
extern "C" void bhkRigidBody_AddActConToWorld(char* body, void* world);  // 141059330
extern "C" unsigned BGSProjectile_GetCollisionLayer(void* p);  // 1402660b0
extern "C" char* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" void hkConstraintCinfo_SetData(void* cinfo, void* data);  // 141091250
extern "C" float Projectile_GetSpeed(Projectile* self);  // 1407fbfa0
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* obj, float* v, bool flag);  // 140404e40
extern "C" void BSTArrayBase_ClearAndDeallocate(void* p);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* p);  // 14020ade0
namespace {
static __forceinline void Release(char* r) {
    char* s = r + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)s)->DeleteThis();
}
struct Collector {  // hkpAllRayHitTempCollector
    void* vt;
    float earlyOut;
    int pad0c;
    char* data;
    int size;
    int capFlags;
    char inl[0x300];
};
struct alignas(16) Pick {  // bhkPickData
    char b[0x110];
};
static __forceinline void PickInit(char* pk) {
    *(char*)(pk + 0x20) = 0;
    *(unsigned*)(pk + 0x40) = 0x3f800000;
    *(unsigned long long*)(pk + 0x44) = ~0ull;
    *(unsigned*)(pk + 0x70) = 0;
    *(unsigned*)(pk + 0x50) = 0xffffffffu;
    *(unsigned long long*)(pk + 0x80) = 0;
    *(__m128*)(pk + 0xa0) = _mm_setzero_ps();
    *(__m128*)&((Struct_1407f3080_pk_2*)pk)->unkB0 = _mm_setzero_ps();
    *(char*)(pk + 0xc0) = 0;
}
static __forceinline __m128 Vec3(float x, float y, float z) { return _mm_set_ps(0.0f, z, y, x); }
}
namespace {
// Struct_1407f4c80_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f4c80_child {
    unsigned char _pad_0[0x20];
    unsigned char filterInfo[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f4c80_child) == 0x28, "Struct_1407f4c80_child layout");
}
namespace {
// Struct_1407f4c80_childData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f4c80_childData {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f4c80_childData) == 0x30, "Struct_1407f4c80_childData layout");
}
struct Node1402fa190;
extern "C" void bhkWorldObject_UpdateCFilter(bhkWorldObject* self);  // 141047ba0

// sub_1407f43a0  name: MissileProjectile::ProcessStick  // src: LE_MAP (?ProcessStick@MissileProjectile@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407f43a0 (SkyrimSE.exe 1.7.104.0) -- MissileProjectile: attach/settle the projectile 3D on impact
// Reconstructed from the retail asm (frame rbp = rsp+0x100; node ref kept in the r9 home slot rbp+0x178).
void MissileProjectile::ProcessStick() {
    SKD_FN(1407f43a0);
    const bool noMove = ((((Struct_1407f43a0_pSaveLoadGame*)(*(char**)pSaveLoadGame))->stateFlags >> 1) & 1) != 0;  // src: GUESS (medium)
    Struct_1407f43a0_collision* collision = nullptr;  // src: GUESS (medium)

    NiPtr nodeP;  // src: GUESS (medium)
    nodeP.p = nullptr;
    if (this->impacts.next || this->impacts.item) {
        nodeP.p = ((char* (*)(char*))(*(MissileProjectile_vtbl**)this)->Get3D2)((char*)this);
        if (nodeP.p) _InterlockedIncrement((volatile long*)&((Struct_1407f43a0_p*)nodeP.p)->_refCount[0]);
    }
    char*& node = nodeP.p;  // src: GUESS (high)
    if (!node) return;

    if (((Struct_1407f43a0_VATS_pInstance*)(*(char**)VATS_pInstance))->lastProjectile == (char*)this)
        VATS_SetLastProjectile(*(char**)VATS_pInstance, nullptr);

    MissileImpactRecord* impact = (MissileImpactRecord*)this->impacts.item;  // src: GUESS (medium)
    if (!impact || !impact->hitHavokObject) return;

    Struct_1407f2310* lockOwner = (Struct_1407f2310*)((Struct_1407f43a0_unk20*)impact->hitHavokObject)->world;  // src: GUESS (low)
    if (lockOwner && lockOwner->physicsWorld) bhkWorld_LockForRead((char*)lockOwner->physicsWorld);
    Struct_1407f43a0_body* body = (Struct_1407f43a0_body*)((Struct_1407f43a0_unk20*)impact->hitHavokObject)->collidable;  // src: GUESS (low)
    NiAVObject* hitNode = (NiAVObject*)TESHavokUtilities_FindCollidableObject((char*)body);  // src: GUESS (medium)
    Struct_1407f43a0_hitObj* hitObj;  // src: GUESS (medium)
    if (body->ownerType == 1 && ((char*)body + body->ownerOffset) != nullptr)
        hitObj = (Struct_1407f43a0_hitObj*)((Struct_1407f43a0_body_b*)((char*)body + body->ownerOffset))->ownerWrapper;
    else
        hitObj = nullptr;
    if (lockOwner && lockOwner->physicsWorld) bhkWorld_UnlockForRead((char*)lockOwner->physicsWorld);

    bhkCollisionObject* co = (bhkCollisionObject*)NiAVObject_GetCollisionObject(node);  // src: GUESS (medium)
    if (co) collision = (Struct_1407f43a0_collision*)bhkCollisionObject_func(co);

    Actor* hitRef = nullptr;  // src: GUESS (medium)
    RefPtr hitRefP;  // src: GUESS (medium)
    char*& hitRefPtr = hitRefP.p;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&impact->hitRefHandle, &hitRefPtr);
    if (hitRefPtr && ((Struct_1407f43a0_hitRefPtr*)hitRefPtr)->formType == 0x3E) hitRef = (Actor*)hitRefPtr;

    float dist;  // src: GUESS (medium)
    TESAmmo* src = this->ammoSource;  // src: GUESS (medium)
    if (src && ((~(src->data_110.flags >> 2)) & 1) != 0)
        dist = *(float*)fCombatBoltStickDepth;
    else
        dist = *(float*)fCombatMissileStickDepth;

    if (hitRef) {
        Projectile_TurnOffParticles((char*)this, 0);
        if (!((char (*)(char*))(*(Actor_vtbl**)hitRef)->IsChild)((char*)hitRef)) {
            TESAmmo* ammoRecord = this->ammoSource;  // src: GUESS (low)
            if (ammoRecord && ((~(ammoRecord->data_110.flags >> 1)) & 1) != 0) {
                BGSKeywordForm* form = &static_cast<BGSKeywordForm&>(*ammoRecord);  // src: GUESS (low)
                if (*(int*)Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                    crt_Init_thread_header((int*)Papyrus_ObjectReference_Say_guard);
                    if (*(int*)Papyrus_ObjectReference_Say_guard == -1) {
                        BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                        crt_atexit(DestroyDefaultObjectManagerAtExit);
                        crt_Init_thread_footer((int*)Papyrus_ObjectReference_Say_guard);
                    }
                }
                BGSKeyword* kw = nullptr;  // src: GUESS (low)
                if (*(char*)g_MissileProjectile_ProcessStick_flag != 0) kw = (BGSKeyword*)*(void**)g_MissileProjectile_ProcessStick_ptr;
                if (!form->HasKeyword(kw)) {
                    float chance = (float)(unsigned long long)*(unsigned int*)iArrowInventoryChance;  // src: GUESS (medium)
                    unsigned int shooterHandle = this->shooter;  // src: GUESS (medium)
                    RefPtr shooterP;  // src: GUESS (medium)
                    char*& shooter = shooterP.p;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &shooter);
                    if (shooter && shooter == *(char**)TESObjectREFR_pPlayerRefr)
                        BGSEntryPoint_HandleEntryPoint(0x15, g_pPlayer, &chance);
                    if (*(int*)ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                        crt_Init_thread_header((int*)ImageSpaceEffectTemporalAA_Render_guard);
                        if (*(int*)ImageSpaceEffectTemporalAA_Render_guard == -1) {
                            MersenneTwister_ctor(g_MersenneTwister);
                            crt_atexit(AtExit_SharedRandomGenerator);
                            crt_Init_thread_footer((int*)ImageSpaceEffectTemporalAA_Render_guard);
                        }
                    }
                    unsigned int rnd = BSRandom_UnsignedInt(g_MersenneTwister, 0x64);  // src: GUESS (medium)
                    if (!((float)(unsigned long long)rnd >= chance))
                        hitRef->AddHitAmmoToInventory(this->ammoSource);
                }
            }
            if (!impact->hitBone) Projectile_ImpactData_FindClosestBone((char*)impact);
            if (impact->hitBone) {
                if (collision) {
                    Struct_1407f43a0_c10* collisionOwner = collision->collisionOwner;  // src: GUESS (low)
                    Struct_1407f43a0_c20* filterInfo = (Struct_1407f43a0_c20*)(collisionOwner ? (char*)&collisionOwner->filterInfo : nullptr);  // src: GUESS (low)
                    unsigned int filter = 0;  // src: GUESS (medium)
                    if (collisionOwner && filterInfo) filter = filterInfo->filter;
                    filter |= 0x4000;
                    if (Actor_GetCharController((char*)hitRef)) {
                        bhkCharacterController* race = (bhkCharacterController*)Actor_GetCharController((char*)hitRef);  // src: GUESS (medium)
                        unsigned int info;  // src: GUESS (low)
                        race->GetCollisionFilterInfo(&info);
                        filter = (info & 0xFFFF0000u) | (unsigned short)filter;
                    }
                    bhkWorldObject_SetCollisionFilter((char*)collision, filter);
                }
                bhkWorld_RemoveObjects(node, 1, 0);
                TESHavokUtilities_RemoveHavokFromSceneGraph(node);

                Xf inv;  // src: GUESS (medium)
                inv.t[0] = 0.0f;
                inv.t[1] = 0.0f;
                inv.t[2] = 0.0f;
                NiTransform_Invert_f5510(&((Struct_1407f43a0_unk38*)impact->hitBone)->worldTransform, (float*)&inv);

                float tz = dist * this->velocity.z + impact->impact.z;  // src: GUESS (medium)
                float ty = dist * this->velocity.y + impact->impact.y;  // src: GUESS (medium)
                float tx = dist * this->velocity.x + impact->impact.x;  // src: GUESS (medium)
                Xf world;  // src: GUESS (medium)
                world.t[0] = tx;
                world.t[1] = ty;
                world.t[2] = tz;
                _mm_storeu_ps(&world.m[0], _mm_loadu_ps((const float*)&((NiAVObject*)node)->world.rotate.entry[0][0]));
                _mm_storeu_ps(&world.m[4], _mm_loadu_ps((const float*)&((NiAVObject*)node)->world.rotate.entry[1][1]));
                *(int*)&world.m[8] = ((Struct_1407f43a0_node*)node)->worldRotationZZ;
                world.s = ((Struct_1407f43a0_node*)node)->worldScale;

                Xf tmp;  // src: GUESS (medium)
                Xf* r = (Xf*)NiTransform_times((float*)&inv, (float*)&tmp, (float*)&world);  // src: GUESS (medium)
                __m128 matrixFirst = _mm_loadu_ps(&r->m[0]);  // src: GUESS (medium)
                __m128 matrixSecond = _mm_loadu_ps(&r->m[4]);  // src: GUESS (medium)
                int r8v = *(int*)&r->m[8];  // src: GUESS (low)
                float lx = r->t[0], ly = r->t[1], lz = r->t[2];  // src: GUESS (medium)
                float ls = r->s;  // src: GUESS (medium)

                // BSReadWriteLock-style try-lock at +0x90 (owner thread) / +0x94 (count)
                DWORD tid = GetCurrentThreadId();  // src: GUESS (medium)
                _mm_lfence();
                bool locked = true;  // src: GUESS (medium)
                if ((DWORD)this->set3DLock.owningThread == tid) {
                    _InterlockedIncrement((volatile long*)&this->set3DLock.lockCount);
                } else if (_InterlockedCompareExchange((volatile long*)&this->set3DLock.lockCount, 1, 0) == 0) {
                    this->set3DLock.owningThread = tid;
                    _mm_sfence();
                } else {
                    locked = false;
                }
                if (locked) {
                    ((void (*)(char*, void*, unsigned int))(*(MissileProjectile_vtbl**)this)->Set3D)((char*)this, nullptr, 1);
                    _mm_lfence();
                    if ((DWORD)this->set3DLock.owningThread == GetCurrentThreadId()) {
                        if ((int)this->set3DLock.lockCount == 1) {
                            this->set3DLock.owningThread = 0;
                            _mm_mfence();
                            _InterlockedCompareExchange((volatile long*)&this->set3DLock.lockCount, 0, 1);
                        } else {
                            _InterlockedDecrement((volatile long*)&this->set3DLock.lockCount);
                        }
                    }
                }

                if (((Struct_1407f43a0_node*)node)->parent) {
                    TaskQueueInterface_QueueNodeAttach(*(void**)TaskQueueInterface_pInstance, node, (char*)impact->hitBone, 1, 0);
                } else {
                    NiNode* parent = (NiNode*)impact->hitBone;  // src: GUESS (medium)
                    ((void (*)(char*, char*, unsigned int))(*(const NiNode_vtbl**)parent)->AttachChild)((char*)parent, node, 1);
                }

                ((Struct_1407f43a0_node*)node)->localX = lx;
                ((Struct_1407f43a0_node*)node)->localY = ly;
                ((Struct_1407f43a0_node*)node)->localZ = lz;
                _mm_storeu_ps((float*)&((NiAVObject*)node)->local.rotate.entry[0][0], matrixFirst);
                _mm_storeu_ps((float*)&((NiAVObject*)node)->local.rotate.entry[1][1], matrixSecond);
                ((Struct_1407f43a0_node*)node)->localRotationZZ = r8v;
                ((Struct_1407f43a0_node*)node)->localScale =
                    _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(ls), _mm_loadu_ps((const float*)kMask_AllA)));

                void* upd = nullptr;  // src: GUESS (low)
                NiAVObject_Update(node, &upd);
                ExtraDataList_AddAttachedArrow3D((char*)&hitRef->extraList, &node, (long long)this->data.objectReference);
                ((void (*)(char*, unsigned int))(*(Actor_vtbl**)hitRef)->AddChange)((char*)hitRef, 0x80000000u);
            }
        }
        Projectile_Kill((char*)this);
    } else if (hitObj) {
        if (collision) MissileProjectile_AddCollisionObjectToWorld((TESObjectREFR*)this, (bhkRigidBodyT*)collision);
        if (!noMove) {
            float pos[3];  // src: GUESS (medium)
            float tz = dist * this->velocity.z + impact->impact.z;  // src: GUESS (medium)
            float ty = dist * this->velocity.y + impact->impact.y;  // src: GUESS (medium)
            pos[0] = dist * this->velocity.x + impact->impact.x;
            pos[1] = ty;
            pos[2] = tz;
            TESObjectREFR_SetLocationOnReference((char*)this, pos);
        }
        Projectile_Sync3DWithReference((char*)this, 0, 0, nullptr);
        bhkWorld_UpdatePosition(node, 1, 1);
        void* upd = nullptr;  // src: GUESS (low)
        NiAVObject_Update(node, &upd);

        Struct_1407f43a0_hitOwner* hitOwner = hitObj->hitOwner;  // src: GUESS (low)
        if (!hitOwner || hitOwner->motionType == 5) {
            bhkWorld::SetMotion(((NiAVObject*)node), 5, 1, 0, 1);
        } else {
            bhkWorld::SetMotion(((NiAVObject*)node), 4, 1, 0, 1);
            this->flags |= 0x80u;
            if (!noMove && hitNode) {
                Xf inv;  // src: GUESS (medium)
                inv.t[0] = 0.0f;
                inv.t[1] = 0.0f;
                inv.t[2] = 0.0f;
                NiTransform_Invert_f5510((float*)&hitNode->world, (float*)&inv);
                Xf tmp;  // src: GUESS (medium)
                Xf* r = (Xf*)NiTransform_times((float*)&inv, (float*)&tmp, (float*)&((NiAVObject*)node)->world.rotate.entry[0][0]);  // src: GUESS (medium)
                _mm_storeu_ps((float*)&this->followOffset, _mm_loadu_ps(&r->m[0]));
                _mm_storeu_ps(&this->followOffset.rotate.entry[1][1], _mm_loadu_ps(&r->m[4]));
                this->followOffset.rotate.entry[2][2] = r->m[8];
                this->followOffset.translate.x = r->t[0];
                this->followOffset.translate.y = r->t[1];
                this->followOffset.translate.z = r->t[2];
                this->followOffset.scale = r->s;
            }
        }
        if (node) {
            FixedStrings* scene = FixedStrings_GetSingleton();  // src: GUESS (low)
            NiAVObject* child = ((NiAVObject*)node)->GetObjectByName(&scene->pinnedLimb);  // src: GUESS (low)
            if (child) bhkWorld::SetMotion(child, 1, 1, 1, 1);
        }
    } else {
        MissileProjectile_ProcessBounce((char*)this);
    }
}

// sub_1407f4e80  name: MissileProjectile::Initialize3D  // src: LE_MAP (?Initialize3D@MissileProjectile@@QAEXXZ, grow rv6 G1)
// sub_1407f4e80: state dispatch on this+0x1E0 with scoped cached-ref release and conditional callbacks.
unsigned long long MissileProjectile::Initialize3D() {
    SKD_FN(1407f4e80);
    unsigned long long state = this->impactResult;  // src: GUESS (medium)
    if ((unsigned int)state == 4 || (unsigned int)state == 3) {
        Struct_1407f4e80_ref* ref = (Struct_1407f4e80_ref*)*(char**)&this->impacts.item;  // src: GUESS (medium)
        char* target = 0;  // src: GUESS (low)
        if ((unsigned int)state == 4) {
            Struct_1407f3080* refSlot = (Struct_1407f3080*)*(char***)&this->impacts.next;  // src: GUESS (low)
            if (refSlot)
                ref = (Struct_1407f4e80_ref*)refSlot->unk00;
            else
                ref = 0;
        }
        if (ref) {
            Struct_1407f43a0_hitRefPtr* found = 0;  // src: GUESS (medium)
            char* guarded = 0;  // src: GUESS (medium)
            {
                RefGuard guard;  // src: GUESS (high)
                // BSPointerHandle::GetAndInvalidate
                BSPointerHandleManagerInterface_GetSmartPointer(&ref->targetHandle, (char**)&found);
                guarded = (char*)found;
                guard.p = guarded;
                if (found) {
                    if (found->formType == 0x3E)
                        target = (char*)found;
                    if (target)
                        MissileProjectile_ProcessImpale(this);  // MissileProjectile::AttachToTargetBone
                }
            }
            state = this->impactResult;
        }
    }
    if (((unsigned int)state == 4 && (this->ProcessStick(), state = this->impactResult, (unsigned int)state == 4))  // src: GUESS (low)
        || (unsigned int)state == 2) {  // MissileProjectile::ProcessStick runs in the state-4 branch above
        if (*(unsigned char*)&this->waitingToInitialize3D) {
            MissileProjectile_AddCollisionObjectToWorld((TESObjectREFR*)this, 0);  // MissileProjectile::AddCollisionObjectToWorld
            return state;  // src: GUESS (low)
        }
        state = (unsigned long long)(*(BGSSaveLoadGame**)&pSaveLoadGame);
        if (((*(BGSSaveLoadGame**)&pSaveLoadGame)->globalFlags & 2) != 0) {
            MissileProjectile_AddCollisionObjectToWorld((TESObjectREFR*)this, 0);  // MissileProjectile::AddCollisionObjectToWorld
            return state;  // src: GUESS (low)
        }
    }
    return state;  // src: GUESS (low)
}

// sub_1407f3080  name: MissileProjectile::ProcessImpale  // src: LE_MAP (?ProcessImpale@MissileProjectile@@QAEXXZ, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407f3080 -- MissileProjectile state-3 helper (two callers in the MissileProjectile update). Launch record =
// +0xa0 (or *(+0xa8) in state 4); none -> state 4 + sub_1407f43a0. Resolve the shooter (record +0x18 handle) as a
// Character, check sub_1402ef760(slot); a slot already flagged in the shooter's list (+0x70) or no 3D -> sub_1407f9d70.
// Otherwise clone the shooter's node named DAT_142099290[slot] (NiCloningProcess on the stack), attach the clone to
// the cell's bhkWorld and to the projectile's node with an identity local transform (the clone's first child gets
// the slot node's world transform relative to the projectile, lifted by the fixed fArrow... setting copied into the
// magic static DAT_143252970), then cast a ray along an (uninitialised, as in retail) matrix column: when it hits a
// ragdoll body other than the projectile's own, build a bhkHingeConstraint between them (hkHingeConstraintCinfo on
// the stack, alloc tag 0x32) and ray-test from the projectile along its travel distance for a hittable ragdoll
// layer (mask 0x122206, motion type 4/5) that keeps the clone keyframed. With no such hit the projectile goes
// dynamic: position/transform refresh, collision layer of the shooter, impulse from its velocity * 0.5 * mass.
void MissileProjectile::ProcessImpale() {
    SKD_FN(1407f3080);
    if (MissileProjectile_ProcessImpale_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&MissileProjectile_ProcessImpale_guard);
        if (MissileProjectile_ProcessImpale_guard == -1) {
            MissileProjectile_ProcessImpale_static_float = ((Struct_1407f3080_DAT_1420a4ad0*)Setting_fCombatMissileImpaleDepth)->impaleDepth;
            crt_Init_thread_footer(&MissileProjectile_ProcessImpale_guard);
        }
    }
    const bool keep = ((*(unsigned*)(*(char**)pSaveLoadGame + 0x340) >> 1) & 1) != 0;
    if (!this->impacts.next && !this->impacts.item)
        goto stop;
    {
        NiAVObject* o3d = this->Get3D2();
        NiNode* node = o3d->AsNode();
        Struct_1407f3080_rec* rec = (Struct_1407f3080_rec*)*(char**)&this->impacts.item;
        if (this->impactResult == 4) {
            Struct_1407f3080* p = (Struct_1407f3080*)*(char***)&this->impacts.next;
            if (!p)
                goto stop;
            rec = (Struct_1407f3080_rec*)p->unk00;
        }
        if (!rec)
            goto stop;
        if (rec->isProcessed)
            return;
        char* ref = 0;
        void* const recHandle = &rec->shooterHandle;
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(recHandle, &ref);
        if (!ref)
            goto stop;
        Actor* chr = (Actor*)((((Struct_1407f3080_ref*)ref)->formType == 0x3e) ? ref : 0);
        if (!chr) {
            Release(ref);
            goto stop;
        }
        if (!chr->IsLimbGone(rec->limbIndex)) {
            ((void (*)(Projectile* self))Projectile_Kill)((Projectile*)this);
            Release(ref);
            return;
        }
        {
            Struct_1407f3080_list* list = (Struct_1407f3080_list*)ExtraDataList_GetDismembermentExtra(&chr->extraList);
            bool flagged = false;
            if (list->entryCount) {
                char** it = (char**)list->entries;
                int slot = *(signed char*)&rec->limbIndex;
                for (unsigned long long n = list->entryCount; n; --n, ++it) {
                    Struct_1407f3080_e* e = (Struct_1407f3080_e*)*it;
                    if (e->limbIndex == slot && e->isSevered)
                        flagged = true;
                }
            }
            NiAVObject* c3d = chr->Get3D2();
            if (!c3d || flagged) {
                ((void (*)(Projectile* self))Projectile_Kill)((Projectile*)this);
                Release(ref);
                return;
            }
            char* name = 0;
            Opaque_1407f3080_np* np = (Opaque_1407f3080_np*)BSFixedString_ctor_b0f90(&name, pLimbEnumNames[rec->limbIndex]);
            NiAVObject* src = c3d->GetObjectByName(np);
            BSFixedString_Release(&name);
            float srcScale = src->world.scale;

            alignas(16) char cp[0x80];  // NiCloningProcess (retail rbp+0x100)
            *(unsigned long long*)((Struct_1407f3080_cp*)cp)->unk0C = 0;
            ((Struct_1407f3080_cp*)cp)->unk14 = 0;
            ((Struct_1407f3080_cp*)cp)->unk18 = g_TESBoundObject_Clone3D_77e20_data_2;
            ((Struct_1407f3080_cp*)cp)->unk28 = 0;
            *(unsigned long long*)((Struct_1407f3080_cp*)cp)->unk3C = 0;
            ((Struct_1407f3080_cp*)cp)->unk44 = 0;
            ((Struct_1407f3080_cp*)cp)->unk48 = g_TESBoundObject_Clone3D_77e20_data;
            ((Struct_1407f3080_cp*)cp)->unk58 = 0;
            ((Struct_1407f3080_cp*)cp)->unk60 = g_TES_ctor_int_3;
            ((Struct_1407f3080_cp*)cp)->unk64 = g_TESBoundObject_Clone3D_77e20_flag;
            ((Struct_1407f3080_cp*)cp)->scaleZ = 1.0f;
            ((Struct_1407f3080_cp*)cp)->scaleY = 1.0f;
            ((Struct_1407f3080_cp*)cp)->scaleX = 1.0f;
            NiAVObject* clone = (NiAVObject*)NiObject_Clone_dc920(src, cp);
            Actor_RemoveDismemberedLimb(chr, rec->limbIndex);
            clone->flags &= ~1u;
            clone->local.scale = fabsf(srcScale);
            NiNode* cn = clone->AsNode();
            if (cn) {
                for (unsigned i = 0; i < cn->children.freeIdx; ++i) {
                    NiNode* ch = (NiNode*)(((char**)cn->children.data)[i]);
                    if (ch && NiAVObject_HasSkinInstanceRecursive(ch))
                        BipedAnim_AttachToSkeleton((char*)cn, (char*)ch, (char*)cn, false);
                }
            }
            u64 updateState = 0;
            ((void (*)(NiAVObject* obj, void* updateData))NiAVObject_Update)(clone, &updateState);
            bhkWorld* world = (bhkWorld*)TESObjectCELL_GetbhkWorld(this->parentCell);
            if (world)
                ((void (*)(char*, char*, bool, long long, int, bool))(*(const bhkWorld_vtbl**)(world))->AddObjects)((char*)world, (char*)clone, true, 0, 0,
                                                                                                                    true);
            clone->local.translate.x = NiPoint3_ZERO[0];
            clone->local.translate.y = NiPoint3_ZERO[1];
            clone->local.translate.z = NiPoint3_ZERO[2];
            memcpy(&clone->local, NiMatrix3_IDENTITY, 0x24);
            if (cn && cn->children.freeIdx && *(char**)cn->children.data) {
                char* firstChild = *(char**)cn->children.data;
                float cw[13];  // child world transform (rotate 9, translate 3, scale)
                memcpy(cw, firstChild + 0x7c, 0x34);
                if (!keep)
                    ((void (*)(TESObjectREFR* self, const void* pos))TESObjectREFR_SetLocationOnReference)((TESObjectREFR*)this, rec);
                ((long long (*)(Projectile* a1, char a2, char a3, char* a4))Projectile_Sync3DWithReference)((Projectile*)this, 0, 0, 0);
                unsigned long long worldUpdate = 0;
                node->UpdateWorldData((NiUpdateData*)&worldUpdate);
                float nw[13];
                memcpy(nw, &node->world, 0x24);
                float tx = node->world.translate.x;
                nw[9] = tx;
                float ty = node->world.translate.y;
                nw[10] = ty;
                float tz = node->world.translate.z;
                nw[11] = tz;
                float sc = node->world.scale;
                nw[12] = sc;
                float inv[13];
                inv[9] = 0.0f;
                inv[10] = 0.0f;
                inv[11] = 0.0f;
                NiMatrix3_Inverse(nw, inv);
                float is = 1.0f / sc;
                inv[12] = is;
                float nx = -tx, ny = -ty, nz = -tz;
                float iz = (inv[6] * nx + inv[7] * ny) + inv[8] * nz;
                float iy = (inv[3] * nx + inv[4] * ny) + inv[5] * nz;
                iz = iz * is;
                iy = iy * is;
                float ix = (inv[0] * nx + inv[1] * ny) + inv[2] * nz;
                ix = ix * is;
                inv[9] = ix;
                inv[10] = iy;
                inv[11] = iz;
                float rel[13];
                float* r = NiTransform_times(inv, rel, cw);
                memcpy(cw, r, 0x24);
                float rx = r[9];
                cw[9] = rx;
                float ry = r[10];
                float rz = r[11];
                cw[11] = rz;
                float rs = r[12];
                cw[12] = rs;
                ry = ry - MissileProjectile_ProcessImpale_static_float;
                cw[10] = ry;
                NiAVObject* childNode = (NiAVObject*)*(char**)cn->children.data;
                childNode->local.translate.x = rx;
                childNode->local.translate.y = ry;
                childNode->local.translate.z = rz;
                childNode = (NiAVObject*)*(char**)cn->children.data;
                memcpy(((Struct_1407f3080_k0_2*)childNode)->rotation, cw, 0x24);
                childNode = (NiAVObject*)*(char**)cn->children.data;
                childNode->local.scale = fabsf(rs);
            }
            node->AttachChild(clone, true);
            FixedStrings* gs = FixedStrings_GetSingleton();
            NiObjectNET_SetName(clone, &gs->pinnedLimb);
            ((char (*)(void* obj, char a2, char a3))bhkWorld_UpdatePosition)(clone, 1, 1);
            bhkWorld::SetMotion(clone, 4, 1, 1, 1);
            u64 nodeUpdate = 0;
            ((void (*)(NiAVObject* obj, void* updateData))NiAVObject_Update)(node, &nodeUpdate);

            bool hit = false;
            {
                Pick pick;
                Struct_1407f3080_pk* pk = (Struct_1407f3080_pk*)pick.b;
                PickInit((char*)pk);
                (((Struct_1407f3080_pk_2*)pk)->collisionFilterInfo) = 0;
                *(__m128*)pk->rayDirection = *(__m128*)kVec4_Zero_copy2;
                float mA[9], mB[9], mOut[9];  // retail multiplies two never-written stack matrices here
                float* m = NiMatrix3_times(mA, mOut, mB);
                float dir[3];
                memcpy(mA, m, 0x24);
                dir[0] = mA[1];
                dir[1] = mA[4];
                dir[2] = mA[7];
                NiPoint3_Unitize(dir);
                const float k = 0.0142875f;
                float fz = this->data.location.z - dir[2] * 512.0f;
                float fy = this->data.location.y - dir[1] * 512.0f;
                float fx = this->data.location.x - dir[0] * 512.0f;
                *(__m128*)pk->rayFrom = Vec3(fx * k, fy * k, fz * k);
                *(__m128*)pk->rayDirection = Vec3(dir[0] * 1024.0f * k, dir[1] * 1024.0f * k, dir[2] * 1024.0f * k);
                Collector coll;
                hkpAllRayHitTempCollector_ctor(&coll);
                (((Struct_1407f3080_pk_2*)pk)->collector) = &coll;
                (((Struct_1407f3080_pk_2*)pk)->unkB0) = 0;
                (((Struct_1407f3080_pk_2*)pk)->unkA8) = 0;
                char* target = 0;
                if (Projectile_PickSceneGraph_fc670(pk, clone, false, true) && coll.size > 0)
                    target = ((char* (*)(void* collidable))TESHavokUtilities_FindCollidableObject)(((Struct_1407f3080_data*)coll.data)->collidable);
                hkpAllRayHitTempCollector_Reset(&coll);
                if (target) {
                    Struct_1407f3080_mine* mine = (Struct_1407f3080_mine*)((char* (*)(void* obj))NiAVObject_GetCollisionObject)(this->Get3D2());
                    if (mine)
                        mine = (Struct_1407f3080_mine*)((char* (*)(char* collisionObject))bhkCollisionObject_func)((char*)mine);
                    bhkNiCollisionObject* tc = (bhkNiCollisionObject*)((char* (*)(void* obj))NiAVObject_GetCollisionObject)(target);
                    bhkRefObject* body = (bhkRefObject*)(tc ? ((char* (*)(char* collisionObject))bhkCollisionObject_func)((char*)tc) : 0);
                    if (tc && body && ((char*)body) != (char*)mine) {
                        unsigned oldTag = tls_memContext;
                        tls_memContext = 0x32;
                        struct {
                            void* vt;  // rbp+0x50
                            void* data;  // +0x58
                            int one;     // +0x60
                            int pad;
                            void* bodyA;  // +0x68
                            void* bodyB;  // +0x70
                        } ci;
                        ci.data = 0;
                        ci.one = 1;
                        ci.bodyA = 0;
                        ci.bodyB = 0;
                        ci.vt = vtbl_141941550;
                        hkHingeConstraintCinfo_CreateData(&ci);
                        Struct_1407f3080_rbA* rbA = (Struct_1407f3080_rbA*)*(char**)&body->referencedObject;
                        ci.bodyA = rbA;
                        Struct_1407f3080_rbB* rbB = mine->rbB;  // retail reads [0x10] when mine is null
                        ci.bodyB = mine ? (char*)rbB : 0;
                        alignas(16) char xa[0x40], xb[0x40];
                        memcpy(xa, &rbA->transform, 0x40);
                        memcpy(xb, &rbB->transform, 0x40);
                        hkRotation_renormalize(xa);
                        hkRotation_renormalize(xb);
                        NiAVObject* projectileNode = this->Get3D2();
                        __m128 ax = Vec3(projectileNode->world.rotate.entry[0][1], projectileNode->world.rotate.entry[1][1], projectileNode->world.rotate.entry[2][1]);
                        {
                            __m128 sq = _mm_mul_ps(ax, ax);
                            __m128 lengthSquared = _mm_set_ss(sq.m128_f32[2] + (sq.m128_f32[1] + sq.m128_f32[0]));
                            lengthSquared = _mm_shuffle_ps(lengthSquared, lengthSquared, 0);
                            __m128 z = _mm_cmpeq_ss(lengthSquared, _mm_setzero_ps());
                            __m128 rs = _mm_rsqrt_ss(lengthSquared);
                            float inverseLength = _mm_cvtss_f32(rs);
                            float t = (0.5f * inverseLength) * (3.0f - (_mm_cvtss_f32(lengthSquared) * inverseLength) * inverseLength);
                            __m128 sc = _mm_andnot_ps(z, _mm_set_ss(t));
                            ax = _mm_mul_ps(ax, _mm_shuffle_ps(sc, sc, 0));
                        }
                        alignas(16) __m128 axis = ax;
                        projectileNode = this->Get3D2();
                        float R[9];
                        memcpy(R, &(*(unsigned char(*)[4])(&projectileNode->world.rotate.entry[0])), 0x24);
                        float worldScale = projectileNode->world.scale;
                        float S = MissileProjectile_ProcessImpale_static_float;
                        float offsetZ = -NiPoint3_UNIT_Y[2] * S;
                        float offsetY = -NiPoint3_UNIT_Y[1] * S;
                        float offsetX = -(NiPoint3_UNIT_Y[0] * S);
                        float vz = (R[6] * offsetX + R[7] * offsetY) + R[8] * offsetZ;
                        float vy = (R[3] * offsetX + R[4] * offsetY) + R[5] * offsetZ;
                        float vx = (R[0] * offsetX + R[1] * offsetY) + R[2] * offsetZ;
                        vz = vz * worldScale + projectileNode->world.translate.z;
                        vy = vy * worldScale + projectileNode->world.translate.y;
                        vx = vx * worldScale + projectileNode->world.translate.x;
                        alignas(16) float pivot[4];
                        pivot[0] = vx * k;
                        pivot[1] = vy * k;
                        pivot[2] = vz * k;
                        pivot[3] = 0.0f;
                        if (ci.data)
                            hkpHingeConstraintData_setInWorldSpace(ci.data, xa, xb, pivot, &axis);
                        bhkHingeConstraint* hc = (bhkHingeConstraint*)MemoryManager_Allocate_0b9f0(0x20);
                        if (hc) {
                            hc->Construct();
                            hc->serializable = 0;
                            *(void**)hc = vtbl_141864f78;
                            ++bhkConstraint_iCount;
                            *(void**)hc = vtbl_141941580;
                            hc->CloneFrom((char*)&ci.data);
                            ++bhkHingeConstraint_iCount;
                        } else {
                            hc = 0;
                        }
                        bhkRigidBody_AddLinkedObject((char*)body, hc);
                        bhkRigidBody_AddActConToWorld((char*)body, TESObjectCELL_GetbhkWorld(this->parentCell));

                        Pick pick2;
                        Struct_1407f3080_p2k* p2k = (Struct_1407f3080_p2k*)pick2.b;
                        PickInit((char*)p2k);
                        float px = this->data.location.x;
                        float py = this->data.location.y;
                        float pz = this->data.location.z;
                        float mC[9], mD[9], mOut2[9];  // never written in retail either
                        float* productMatrix = NiMatrix3_times(mC, mOut2, mD);
                        float direction[3];
                        memcpy(mC, productMatrix, 0x24);
                        direction[0] = mC[1];
                        direction[1] = mC[4];
                        direction[2] = mC[7];
                        NiPoint3_Unitize(direction);
                        unsigned filter = BGSProjectile_GetCollisionLayer(this->data.objectReference);
                        unsigned h = this->shooter;
                        char* shooter = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &shooter);
                        char* sc = shooter ? ((((Struct_1407f3080_ref*)shooter)->formType == 0x3e) ? shooter : 0) : 0;
                        if (sc) {
                            unsigned tmp;
                            Struct_1407f3080_fi* fi = (Struct_1407f3080_fi*)((Actor*)sc)->GetCollisionFilter(&tmp);
                            filter = (filter & 0x7f) | ((unsigned)fi->systemGroup << 16);
                        } else {
                            bhkCollisionFilter* grp = bhkCollisionFilter_pInstance;
                            unsigned g = (unsigned short)(grp->nextSystemGroup + 1);
                            grp->nextSystemGroup = g;
                            if (!g) {
                                g = 0xa;
                                grp->nextSystemGroup = 0xa;
                            }
                            filter = (g << 16) | (filter & 0x7f);
                        }
                        float dist = this->range - this->distanceMoved;
                        p2k->filter = filter;
                        *(__m128*)((Struct_1407f3080_pk*)p2k)->rayFrom = Vec3(px * k, py * k, pz * k);
                        *(__m128*)((Struct_1407f3080_pk*)p2k)->rayDirection = Vec3(direction[0] * dist * k, direction[1] * dist * k, direction[2] * dist * k);
                        Collector coll2;
                        hkpAllRayHitTempCollector_ctor(&coll2);
                        p2k->collector = &coll2;
                        p2k->unkB0 = 0;
                        p2k->unkA8 = 0;
                        bhkWorld* cellWorld = (bhkWorld*)TESObjectCELL_GetbhkWorld(this->parentCell);
                        cellWorld->PickObject(p2k);
                        long long off = 0;
                        for (int i = 0; i < coll2.size; ++i, off += 0x60) {
                            Struct_1407f3080_col* col = (Struct_1407f3080_col*)*(char**)(coll2.data + off + 0x50);
                            TESObjectREFR* o = (TESObjectREFR*)((char* (*)(void* collidable))TESHavokUtilities_FindCollidableObject)(col);
                            Struct_1407f3080_owner* owner = 0;
                            if (col->ownerType == 1) {
                                Struct_1407f3080_q* q = (Struct_1407f3080_q*)((char*)col + col->ownerOffset);
                                if (q)
                                    owner = q->wrapper;
                            }
                            char* hr = TESObjectREFR_FindReferenceFor3D(o);
                            if (hr)
                                _InterlockedIncrement((volatile long*)(hr + 0x28));
                            bool ragdoll = false;
                            if (owner) {
                                Struct_1407f3080_rb_2* rb = (Struct_1407f3080_rb_2*)owner->rigidBody;
                                unsigned layer = 0;
                                Struct_1407f3080_cc* cc = (Struct_1407f3080_cc*)(rb ? (char*)((Struct_1407f3080_rb_3*)rb)->collidable : 0);
                                if (rb && cc)
                                    layer = cc->layer;
                                layer &= 0x7f;
                                if (layer <= 0x14 && ((0x122206u >> layer) & 1) &&
                                    (!rb || (unsigned char)(rb->motionType - 4) <= 1))
                                    ragdoll = true;
                            }
                            if (ragdoll) {
                                hit = true;
                            } else {
                                char* tgt = 0;
                                ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(recHandle, &tgt);
                                if (owner && hr != ((char*)this) && hr && hr != tgt) {
                                    if (tgt)
                                        Release(tgt);
                                    Release(hr);
                                    break;
                                }
                                if (tgt)
                                    Release(tgt);
                            }
                            if (hr)
                                Release(hr);
                            if (hit) {
                                ++i;
                                break;
                            }
                        }
                        hkpAllRayHitTempCollector_Reset(&coll2);
                        if (shooter)
                            Release(shooter);
                        ci.vt = vtbl_141864f48;
                        hkConstraintCinfo_SetData(&ci, 0);
                        tls_memContext = oldTag;
                    }
                }
            }
            rec->isProcessed = 1;
            if (hit) {
                if (this->aimTarget)
                    this->aimTarget = 0;
                ((char (*)(void* obj, char a2, char a3))bhkWorld_UpdatePosition)(clone, 1, 1);
                bhkWorld::SetMotion(clone, 4, 1, 1, 1);
                if (!keep)
                    this->flags &= 0xffbfffffu;
            } else {
                if (!keep)
                    ((void (*)(TESObjectREFR* self, const void* pos))TESObjectREFR_SetLocationOnReference)((TESObjectREFR*)this, rec);
                ((long long (*)(Projectile* a1, char a2, char a3, char* a4))Projectile_Sync3DWithReference)((Projectile*)this, 0, 0, 0);
                this->flags |= 4;
                ((char (*)(void* obj, char a2, char a3))bhkWorld_UpdatePosition)(clone, 1, 1);
                unsigned tmp2;
                Struct_1407f3080_fi* fi = (Struct_1407f3080_fi*)chr->GetCollisionFilter(&tmp2);
                bhkWorld_SetCollisionGroup(node, fi->systemGroup, 1, 1);
                bhkWorld::SetMotion(node, 1, 1, 1, 1);
                bhkWorld_EnableCollision(node, 1, 1, 0);
                float f = Projectile_GetSpeed((Projectile*)this);
                float v[3];
                v[0] = f * this->velocity.x * 0.5f;
                v[1] = f * this->velocity.y * 0.5f;
                v[2] = f * this->velocity.z * 0.5f;
                TESHavokUtilities_AddVelocity(node, v, true);
                VATS* pm = (VATS*)(*(char**)VATS_pInstance);
                if ((char*)pm->lastProjectile == (char*)this)
                    ((void (*)(VATS* self, Opaque_140808140_newValue* a))VATS_SetLastProjectile)(pm, 0);
            }
            BSTArrayBase_ClearAndDeallocate(cp + 0x38);
            NiCloningProcess_TableType_NiObject_NiObject_dtor(cp + 0x08);
        }
        Release(ref);
        return;
    }
stop:
    this->impactResult = 4;
    this->ProcessStick();
}

// sub_1407f4c80  name: MissileProjectile::AddCollisionObjectToWorld  // src: GUESS (confidence: medium) (resolves collision object, rewrites its flags, then calls virtual +0x148 with the cell's bhkWorld)
// Updates collision flags on a node and dispatches virtual +0x148
uint64_t MissileProjectile::AddCollisionObjectToWorld(bhkRigidBodyT* collisionObj /* src: GUESS (low) */) {
    SKD_FN(1407f4c80);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)this;
    bhkWorldObject* obj = collisionObj;  // src: GUESS (low) working copy of the collision object
    if (!collisionObj) {
        // No object given: resolve it from the 3D node's collision object
        NiAVObject* node3D = self->Get3D2();  // src: GUESS (medium)
        uint64_t collision = (unsigned long long)node3D->GetCollisionObject();  // src: GUESS (medium)
        if (!collision)
            return collision;  // src: GUESS (low)
        obj = ((bhkRigidBody * (*)(void* self)) bhkCollisionObject_func)((char*)collision);  // src: GUESS (low)
        if (!obj)
            return 0;
    }

    Struct_1407f4c80_child* child = (Struct_1407f4c80_child*)obj->referencedObject;  // src: GUESS (low)
    uint32_t savedFlags = 0;  // src: GUESS (low)
    Struct_1407f4c80_childData* childData = (Struct_1407f4c80_childData*)(child ? (char*)&child->filterInfo : nullptr);  // src: GUESS (low)
    if (child && childData) {
        savedFlags = childData->flags;
    }

    HavokCollidableRecord* flagsDst = obj->GetCollidable();  // src: GUESS (low)
    if (flagsDst) {
        flagsDst->collisionFilterInfo = (savedFlags & 0xffffff84u) | 4u;
    }
    bhkWorldObject_UpdateCFilter(obj);

    TESObjectCELL* cell = self->parentCell;  // src: GUESS (low)
    if (cell) {
        bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium) bhkWorld of the cell
        if (world) {
            return ((uint64_t (*)(char*, void*))(*(const bhkWorldObject_vtbl**)obj)->MoveToWorld)((char*)obj, world);
        }
    }
    return 0;
}
