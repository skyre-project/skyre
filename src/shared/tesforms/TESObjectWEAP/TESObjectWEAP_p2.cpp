// TESObjectWEAP: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectWEAP.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectWEAP.cpp.
#include "types/BGSProjectile.h"
#include "types/PlayerCharacter.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/ActorValueOwner.h"
#include "slot_call.h"
#include "types/BSHandleRefObject.h"
#include "types/BaseFormComponent.h"
#include "types/BGSSoundDescriptorForm.h"
#include <stddef.h>
#include <stdint.h>
#include "types/TESObjectWEAP.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/AIProcess.h"
#include "types/TESAmmo.h"
#include "types/Struct_14032f6c0.h"
#include "types/Struct_140289810.h"
#include "types/TESForm.h"
#include "types/NiNode.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/FixedStrings.h"
#include <math.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_refAddRef_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_refAddRef_a0_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14028c450_weaponData_rangedData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14028c450_weaponData_rangedData {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
};
static_assert(sizeof(Struct_14028c450_weaponData_rangedData) == 0x19, "Struct_14028c450_weaponData_rangedData layout");
}

namespace {
// Struct_14028c450_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028c450_p {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
};
static_assert(sizeof(Struct_14028c450_p) == 0x4C, "Struct_14028c450_p layout");
}

namespace {
// Struct_14028c450_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028c450_p_2 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_14028c450_p_2) == 0x38, "Struct_14028c450_p_2 layout");
}

namespace {
// Struct_14028c450_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028c450_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int unk160;  // 160
};
static_assert(sizeof(Struct_14028c450_DAT_14219e5c0) == 0x164, "Struct_14028c450_DAT_14219e5c0 layout");
}

namespace {
// Struct_14028c450_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028c450_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
    unsigned char _pad_24[0x24];
    void* unk48;  // 48
    unsigned char _pad_50[0x58];
    char* unkA8;                        // A8
    char* unkB0;                        // B0
};
static_assert(sizeof(Struct_14028c450_DAT_1431a5720) == 0xB8, "Struct_14028c450_DAT_1431a5720 layout");
}

namespace {
// Struct_14028c450_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028c450_e {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14028c450_e) == 0x10, "Struct_14028c450_e layout");
}

namespace {
// Struct_14028c450_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028c450_p_3 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x11C];
    void* unk148;  // 148
    unsigned char _pad_150[0x40];
    float unk190;  // 190
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_14028c450_p_3) == 0x198, "Struct_14028c450_p_3 layout");
}

namespace {
// Struct_14028c450_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028c450_DAT_143230778 {
    unsigned char _pad_0[0xBED];
    unsigned char unkBED;  // BED
};
static_assert(sizeof(Struct_14028c450_DAT_143230778) == 0xBEE, "Struct_14028c450_DAT_143230778 layout");
}

namespace {
// Struct_14028c450_fireNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028c450_fireNode {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x68];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14028c450_fireNode) == 0xA8, "Struct_14028c450_fireNode layout");
}
struct Opaque_14028c040_obj;

// Opaque_14028c040_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14028c040_payload;

namespace {
// Struct_14028c040_scopeArt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028c040_scopeArt {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14028c040_scopeArt) == 0x30, "Struct_14028c040_scopeArt layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14181a620[];
extern "C" char vtbl_14181a8c0[];
extern "C" char vtbl_14181a8f8[];
extern "C" char vtbl_14181a938[];
extern "C" char vtbl_14181a978[];
extern "C" char vtbl_14181a9a8[];
extern "C" char vtbl_14181a9d0[];
extern "C" char vtbl_14181a9f8[];
extern "C" char vtbl_14181aa28[];
extern "C" char vtbl_14181aa50[];
extern "C" char vtbl_14181aa88[];
extern "C" char vtbl_14181aab8[];
extern "C" char vtbl_14181aae0[];
extern "C" char vtbl_14181ab08[];
extern "C" char vtbl_14181ab30[];
extern "C" char vtbl_14181ab68[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void** BGSKeywordForm_dtor_d8600(void** a1);  // 1401d8600
extern "C" void** BGSMessageIcon_dtor_d91a0(void** a1);  // 1401d91a0
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void BaseFormComponent_dtor_df0a0(void** a);  // 1401df0a0
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void* TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BaseFormComponent_dtor_f34a0(void** a);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void operator_delete_sized(void* p, size_t sz) noexcept;  // 1415a743c
namespace {

struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned tag) noexcept {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() noexcept {
        *p = old;
    }
};

struct Sub1b8 {
    void* vt;
    char pad[0x28];
    __forceinline ~Sub1b8() {
        TESModel_dtor_ea9e0((void**)this);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct Member210 {
    char* str;
    __forceinline ~Member210() {
        BSFixedString_Release(this);
    }
};

struct Base00 {
    void* vt;
    char pad[0x28];
    __forceinline ~Base00() {
        TESObject_dtor_76980(&vt);
    }
};

struct Base30_BFC {
    void* vt30;
    __forceinline ~Base30_BFC() {
        vt30 = vtbl_1417df548;
    }
};

struct Member38 {
    void* str;
    __forceinline ~Member38() {
        BSFixedString_Release(this);
    }
};

struct Base30 : Base30_BFC {
    Member38 m38;
    __forceinline ~Base30() {
        vt30 = vtbl_1417e1430;
    }
};

struct Base40 {
    void* vt;
    char pad[0x30];
    __forceinline ~Base40() {
        BGSModelMaterialSwap_dtor(&vt);
    }
};

struct Base78 {
    void* vt;
    char pad[0x8];
    __forceinline ~Base78() {
        TESTexture_dtor_f2a20(&vt);
    }
};

struct Base88 {
    void* vt;
    char pad[0x10];
    __forceinline ~Base88() {
        vt = vtbl_1417df548;
    }
};

struct BaseA0 {
    void* vt;
    char pad[0x8];
    __forceinline ~BaseA0() {
        BaseFormComponent_dtor_f34a0(&vt);
    }
};

struct BaseB0 {
    void* vt;
    char pad[0x8];
    __forceinline ~BaseB0() {
        BaseFormComponent_dtor_f3720(&vt);
    }
};

struct BaseC0 {
    void* vt;
    char pad[0x8];
    __forceinline ~BaseC0() {
        BaseFormComponent_dtor_df0a0(&vt);
    }
};

struct BaseD0 {
    void* vt;
    char pad[0x8];
    __forceinline ~BaseD0() {
        BGSDestructibleObjectForm_dtor_d26f0(&vt);
    }
};

struct BaseE0 {
    void* vt;
    char pad[0x8];
    __forceinline ~BaseE0() {
        vt = vtbl_1417df548;
    }
};

struct BaseF0 {
    void* vt;
    __forceinline ~BaseF0() {
        vt = vtbl_1417df548;
    }
};

struct BaseF8 {
    void* vt;
    char pad[0x10];
    __forceinline ~BaseF8() {
        BGSMessageIcon_dtor_d91a0(&vt);
    }
};

struct Base110 {
    void* vt;
    char pad[0x10];
    __forceinline ~Base110() {
        BaseFormComponent_dtor_db6d0(&vt);
    }
};

struct Base128 {
    void* vt;
    char pad[0x10];
    __forceinline ~Base128() {
        vt = vtbl_1417df548;
    }
};

struct Base140 {
    void* vt;
    char pad[0x10];
    __forceinline ~Base140() {
        BGSKeywordForm_dtor_d8600(&vt);
    }
};

struct Base158 {
    void* vt;
    char pad[0x8];
    __forceinline ~Base158() {
        vt = vtbl_1417df548;
    }
};

// the critical hit data: goes after the string at +0x210, like any member
struct Member168 {
    void* data;
    __forceinline ~Member168() {
        TagScope scope(0x65);
        operator_delete_sized(data, 0x1c);
        data = nullptr;
    }
};

struct TESObjectWEAP_140289310 : Base00,
                                 Base30,
                                 Base40,
                                 Base78,
                                 Base88,
                                 BaseA0,
                                 BaseB0,
                                 BaseC0,
                                 BaseD0,
                                 BaseE0,
                                 BaseF0,
                                 BaseF8,
                                 Base110,
                                 Base128,
                                 Base140,
                                 Base158 {
    Member168 m168;  // Base158 (vt + 8) ends at +0x168: retail frees [rsi+0x168] (the old pad160 put this at +0x170)
    char pad170[0x48];
    Sub1b8* ptr1b8;
    char pad1c0[0x50];
    Member210 m210;

    __forceinline ~TESObjectWEAP_140289310() {
        Base00::vt = vtbl_14181a620;
        Base30::vt30 = vtbl_14181a8c0;
        Base40::vt = vtbl_14181a8f8;
        Base78::vt = vtbl_14181a938;
        Base88::vt = vtbl_14181a978;
        BaseA0::vt = vtbl_14181a9a8;
        BaseB0::vt = vtbl_14181a9d0;
        BaseC0::vt = vtbl_14181a9f8;
        BaseD0::vt = vtbl_14181aa28;
        BaseE0::vt = vtbl_14181aa50;
        BaseF0::vt = vtbl_14181aa88;
        BaseF8::vt = vtbl_14181aab8;
        Base110::vt = vtbl_14181aae0;
        Base128::vt = vtbl_14181ab08;
        Base140::vt = vtbl_14181ab30;
        Base158::vt = vtbl_14181ab68;

        if (ptr1b8) {
            TagScope scope(0x65);
            ((void (*)(void*))(*(const BaseFormComponent_vtbl**)ptr1b8)->ClearDataComponent)(ptr1b8);  // class: GUESS (confidence: medium) (read, not recorded)
            delete ptr1b8;
            ptr1b8 = nullptr;
        }

        char** empty = (char**)InputEvent_QUserEvent_7eed0();
        BSFixedString_assign_b11e0(&m210.str, empty);
    }
};

static_assert(offsetof(TESObjectWEAP_140289310, m168) == 0x168, "TESObjectWEAP_140289310 m168");
static_assert(offsetof(TESObjectWEAP_140289310, ptr1b8) == 0x1b8, "TESObjectWEAP_140289310 ptr1b8");
static_assert(offsetof(TESObjectWEAP_140289310, m210) == 0x210, "TESObjectWEAP_140289310 m210");

}
extern "C" void TESModelTextureSwap_CopyComponent(void* a, void* b);  // 1401ed240
extern "C" void TESTexture_CopyComponent(void* a, void* b);  // 1401f2b30
extern "C" void TESWeightForm_CopyComponent(void* a, void* b);  // 1401f3760
extern "C" void TESAttackDamageForm_CopyComponent(void* a, void* b);  // 1401df0e0
extern "C" void BGSDestructibleObjectForm_CopyComponent(void* a, void* b);  // 1401d2af0
extern "C" void BGSEquipType_CopyComponent(void* a, void* b);  // 1401d72b0
extern "C" void BGSMessageIcon_CopyComponent(void* a, void* b);  // 1401d9250
extern "C" void BGSPickupPutdownSounds_CopyComponent(void* a, void* b);  // 1401db720
extern "C" void BGSBlockBashData_CopyComponent(void* a, void* b);  // 1401d2340
extern "C" void BGSKeywordForm_CopyComponent(void* a, void* b);  // 1401d86b0
extern "C" void TESDescription_CopyComponent(void* a, void* b);  // 1401e1260
namespace {
char* at_off(char* base, unsigned long off) {
    return base ? base + off : nullptr;
}
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* TESObjectWEAP_ctor_8d970(void* p);  // 14028d970
namespace {
struct TagGuard {
    int* p;
    int old;
    TagGuard(int* q) : p(q), old(*q) { *q = 0x65; }
    ~TagGuard() { *p = old; }
};
}
namespace {
// Struct_14028c450_projBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14028c450_projBase {
    unsigned char _pad_0[0x80];
    unsigned int unk80;                 // 80
    float unk84;                        // 84
    float unk88;                        // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14028c450_projBase) == 0x90, "Struct_14028c450_projBase layout");
}
extern "C" {
float Actor_GetAimLooking(void*);
float Actor_GetAimHeading(void*);
void* AIProcess_GetQuiverBone(void*, void*);
void* AIProcess_GetWeaponBone_21400(void*, void*);
void TaskQueueInterface_QueueNodeRemoveAllChildren(void*, void*);
FixedStrings* FixedStrings_GetSingleton();
void* ReturnZero_f2700(float, float, float, int, short, void*);
void NiObjectNET_SetName(void*, void*);
void EnsureEffectShaderPropertyRecursive(void*);
void NiAVObject_Update(void*, void*);
bool CombatController_GetAimLocation_629f0(void*, void*, void*);
void CombatUtilities_GetAimAnglesFromVector(void*, float*, float*);
char* TESObjectCELL_Get3D(void*);
void* BSTestObjects_CreateBox_f1f60(void*, void*, float, float, float, float, void*, void*);
const unsigned* AIProcess_GetTarget(void*, void*);
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned*, void*);
float* CombatUtilities_GetProjectedPointForTarget_671b0(void*, void*, void*, float, float, int, bool);
float* CombatUtilities_GetTargetAttackLocation(void*, void*, int);
float NiPoint3_GetUnclampedZAngleFromVector(void*);
float asinf_a9900(float);  // asinf
void* AIProcess_GetBothHands(void*);
void Rumble_AddDiscreteRumble(int, float, float);
unsigned char sub_1407245c0(void*);
void* VATS_GetFirstQueuedCommand(void*);
bool AIProcess_GetMiddleHigh_AlwaysHit(void*);
bool AIProcess_GetMiddleHigh_DoNoDamage(void*);
void AIProcess_SetMiddleHigh_DoNoDamage(void*, int);
bool ActionPoints_IsAttackAction(int);
void sub_1406f6670(void*, int);
void BSPointerHandleManagerInterface_GetSmartPointer(const unsigned*, void*);
const unsigned* ExtraDataList_GetForcedTarget(void*, void*);
unsigned char sub_14028e7d0(void*);
float BSRandom_Float(float, float);
__m128 sincosf_a8050(float);
void Projectile_Launch(unsigned*, void*);  // Projectile::Launch
void Projectile_LaunchData_dtor(void*);  // LaunchData dtor
void VATS_SetFirstProjectile(void*, void*);
void VATS_SetLastProjectile(void*, void*);
void ScriptEventSourceHolder_ctor(void*);
void BSTEventSource_SendEvent_8e820(void*, void*);
bool BGSAudio_SoundDistanceTest(void*, void*);
void* BSAudioManager_GetSingleton_ca610();
void BSAudioManager_GetSoundHandle(void*, void*, void*, int);
void BSSoundHandle_SetPosition_c99c0(void*, float, float, float);
void BSSoundHandle_Play(void*);
int AIFormulas_GetSoundLevelValue(int);
void Actor_SetActionSoundValue(void*, int);
void dtor_14173f650();
int __cdecl atexit(void(__cdecl*)(void));
void __cdecl _Init_thread_header(int*);
void __cdecl _Init_thread_footer(int*);
extern __declspec(thread) int _Init_thread_epoch;
extern char* DAT_143230778;  // player character
extern char* DAT_1431df300;  // player reference
extern void* DAT_143242650;  // sound/audio queue
extern float DAT_1420ced68, DAT_1420ced6c, DAT_1420ced70;
extern bool DAT_14207b2f8, DAT_14207b310;
extern char* DAT_14219e5c0;
extern float DAT_14207b164, DAT_14207b168, DAT_14207b16c;
extern unsigned char DAT_14207b170;
extern char* DAT_1431a5720;  // VATS
extern unsigned DAT_14219e55c;  // invalid handle
extern float DAT_1420a74f0;
extern unsigned DAT_1421a4280[];  // projectile handle table {flags, pad, ptr}
extern float DAT_1431a571c, DAT_1420a5510, DAT_1420a5528;
extern int DAT_1421a0590;
extern char DAT_14219f250[];
extern char DAT_1421a00c0[];
extern char DAT_1417f63b0[];  // Projectile::LaunchData::vftable
extern float DAT_14331c458[3];  // NiPoint3::ZERO
}
namespace {
template <class R, class O, class... A>
__forceinline R vf(O* o, int off, A... a) { return ((R(*)(O*, A...))(*(void***)o)[off / 8])(o, a...); }
struct Pt {
    float x, y, z;
};
struct RefBase {
    void** vtbl;
    volatile long rc;
};
__forceinline void refRelease(char* p) {
    RefBase* b = (RefBase*)&((Struct_refAddRef_a0_2*)p)->unk20[0];
    if (((_InterlockedExchangeAdd(&b->rc, -1) - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)b)->DeleteThis)(b);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void refAddRef(char* p) { _InterlockedIncrement((volatile long*)&((Struct_refAddRef_a0_2*)p)->unk28[0]); }
struct RefPtr {
    char* p = nullptr;
    __forceinline ~RefPtr() {
        if (p) refRelease(p);
    }
    __forceinline void assign(char* n) {
        if (p != n) {
            if (n) refAddRef(n);
            char* old = p;
            p = n;
            if (old) refRelease(old);
        }
    }
};
struct NiObj {
    void** vtbl;
    volatile long rc;
};
struct NiPtr {
    NiObj* p;
    __forceinline explicit NiPtr(NiObj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) CallSlot<void>(&NiRefObject_vtbl::DeleteThis, p);
    }
    __forceinline void assign(NiObj* n) {
        if (p != n) {
            if (n) _InterlockedIncrement(&n->rc);
            NiObj* old = p;
            p = n;
            if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1) CallSlot<void>(&NiRefObject_vtbl::DeleteThis, old);
        }
    }
};
struct LaunchData {
    void* vtbl;
    Pt origin;
    Pt contactNormal;
    void* projectileBase;               // +0x20
    char* shooter;                      // +0x28
    void* combatController;             // +0x30
    void* weapon;                       // +0x38
    void* ammo;                         // +0x40
    float angleZ;                       // +0x48
    float angleX;                       // +0x4c
    void* unk50;
    char* desiredTarget;  // +0x58
    void* unk60;
    void* parentCell;  // +0x68
    void* unk70;
    int unk78;
    int pad7c;
    void* arg80;                        // +0x80
    void* arg88;                        // +0x88
    int unk90;
    float power;                        // +0x94
    float scale;                        // +0x98
    bool alwaysHit;                     // +0x9c
    bool noDamageOutsideCombat;
    unsigned char b9e;
    char pad9f[3];
    bool ba2;
    __forceinline ~LaunchData() { Projectile_LaunchData_dtor(this); }
};
struct FireEvent {
    int weaponId;
    int ammoId;
    float speed;
    unsigned char flag;
};
__forceinline void playDryFire(char* weap, char* ref, void* ai) {
    void* q = TaskQueueInterface_pInstance;
    NiNode* d = (NiNode*)((char)((TESObjectWEAP*)weap)->weaponData.animationType == 9 ? AIProcess_GetQuiverBone(ai, CallSlot<void*>(&TESObjectREFR_vtbl::GetBiped2, ref))  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                      : AIProcess_GetWeaponBone_21400(ai, CallSlot<void*>(&TESObjectREFR_vtbl::GetBiped2, ref)));  // class: GUESS (confidence: medium) (read, not recorded)
    TaskQueueInterface_QueueNodeRemoveAllChildren(q, d);
}
}

// sub_140289310  name: TESObjectWEAP::~TESObjectWEAP  // src: GUESS (confidence: medium) (resets vtables of all bases, frees ptr1b8 and ptr168, clears m210 string; body of the destructor, wi)
// sub_140289310: TESObjectWEAP::~TESObjectWEAP
void TESObjectWEAP::Destruct() {
    SKD_FN(140289310);
    TESObjectWEAP_140289310* self = (TESObjectWEAP_140289310*)this;
    self->TESObjectWEAP_140289310::~TESObjectWEAP_140289310();
}

// sub_14028b920  name: TESObjectWEAP::CopyFromTemplate  // src: FO4_PDB (TESObjectWEAP::CopyFromTemplate, callerprop (fixpoint) sim 0.93)
// sub_14028b920 -- if (self->+0x208) { re-init the 0x40/0x78/0xb0/... sub-objects from the paired
// object at +0x208 (each set to base+off, or 0 when base is null), then sub_14028b6c0(self, base). }
void TESObjectWEAP::CopyFromTemplate() {
    SKD_FN(14028b920);
    TESObjectWEAP* o = this->templateWeapon;
    if (!o)
        return;
    TESModelTextureSwap_CopyComponent(&static_cast<TESModelTextureSwap&>(*this), &static_cast<TESModelTextureSwap&>(*o));
    TESTexture_CopyComponent(&static_cast<TESIcon&>(*this), at_off((char*)o, 0x78));
    TESWeightForm_CopyComponent(&static_cast<TESWeightForm&>(*this), at_off((char*)o, 0xb0));
    TESAttackDamageForm_CopyComponent(&static_cast<TESAttackDamageForm&>(*this), at_off((char*)o, 0xc0));
    BGSDestructibleObjectForm_CopyComponent(&static_cast<BGSDestructibleObjectForm&>(*this), at_off((char*)o, 0xd0));
    BGSEquipType_CopyComponent(&static_cast<BGSEquipType&>(*this), at_off((char*)o, 0xe0));
    BGSMessageIcon_CopyComponent(&static_cast<BGSMessageIcon&>(*this), at_off((char*)o, 0xf8));
    BGSPickupPutdownSounds_CopyComponent(&static_cast<BGSPickupPutdownSounds&>(*this), at_off((char*)o, 0x110));
    BGSBlockBashData_CopyComponent(&static_cast<BGSBlockBashData&>(*this), at_off((char*)o, 0x128));
    BGSKeywordForm_CopyComponent(&static_cast<BGSKeywordForm&>(*this), at_off((char*)o, 0x140));
    TESDescription_CopyComponent(&static_cast<TESDescription&>(*this), at_off((char*)o, 0x158));
    this->CopyHelper((TESObjectWEAP*)*(void**)&this->templateWeapon);
}

// sub_14028c040  name: TESObjectWEAP::SetScopeEffect  // src: LE_MAP (?SetScopeEffect@TESObjectWEAP@@QAEXPAVTESEffectShader@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 4.1)
// Lazily allocates a 0x30 object into self->scopeArt under a TLS tag guard, then stores payload at +0x28.
void* TESObjectWEAP::GetOrCreateScopeArt(Opaque_14028c040_payload* payload /* src: GUESS (low) */) {
    SKD_FN(14028c040);
    Struct_14028c040_scopeArt* scopeArt = (Struct_14028c040_scopeArt*)this->scopeArt;
    if (!scopeArt) {
        if (!payload)
            return scopeArt;
        {
            // Per-thread tag is set for the duration of the allocation and restored on scope exit.
            unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
            int* tlsTag = (int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium)
            TagGuard guard(tlsTag);  // src: GUESS (low)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_14028c040_obj* obj = (Opaque_14028c040_obj*)(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false));  // src: GUESS (medium)
            if (obj)
                obj = (Opaque_14028c040_obj*)(TESObjectWEAP_ctor_8d970(obj));
            this->scopeArt = obj;
        }
        scopeArt = (Struct_14028c040_scopeArt*)this->scopeArt;
    }
    if (scopeArt)
        scopeArt->unk28 = payload;
    return scopeArt;
}

// sub_14028c450  name: TESObjectWEAP::Fire  // src: LE_MAP (?Fire@TESObjectWEAP@@QAEXPAVTESObjectREFR@@PAVTESBoundObject@@PAVEnchantmentItem@@PAVAlchemyItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14028c450 -- TESObjectWEAP::Fire(shooter, ammo, ...): resolve the ammo/projectile,
// the muzzle origin and aim angles (fire node, combat aim point or ballistic lead on the
// AI's target, optional debug geometry), apply NPC bow/crossbow aim jitter, launch the
// projectile(s) for each shot (VATS bookkeeping, desired target, always-hit), raise the
// player "weapon fired" event, play the fire sound and update the shooter's state.
// Without ammo the AI's dry-fire sound is played instead.
void TESObjectWEAP::Fire(TESObjectREFR* ref /* src: GUESS (high) */, TESAmmo* ammo /* src: GUESS (high) */, TESForm* launchArg80 /* src: GUESS (low) */, void* launchArg88 /* src: GUESS (low) */) {
    SKD_FN(14028c450);
    if (!ref || !ref->parentCell) return;
    Actor* actor = (Actor*)(ref->formType == 0x3e ? ((char*)ref) : nullptr);  // src: GUESS (medium)
    bool isPlayer = ((char*)actor) == g_pPlayer;  // src: GUESS (medium)
    AIProcess* ai = (AIProcess*)(actor ? (void*)actor->currentProcess : nullptr);  // src: GUESS (medium)
    if (!ammo || (char)ammo->formType != 0x2a) ammo = (TESAmmo*)CallSlot<char*>(&TESObjectREFR_vtbl::GetCurrentAmmo, (char*)ref);  // class: GUESS (confidence: medium) (read, not recorded)
    if (!ammo) {
        if (ai) playDryFire((char*)this, (char*)ref, ai);
        return;
    }
    BGSProjectile* projBase = ammo->data_110.projectile;  // src: GUESS (medium)
    Pt origin;  // src: GUESS (medium)
    if (actor) {
        origin.x = g_BSCubeMapCamera_SetFace_float_6 * 96.0f + ref->data.location.x;
        origin.y = g_BSCubeMapCamera_SetFace_float_7 * 96.0f + ref->data.location.y;
        origin.z = g_BSCubeMapCamera_SetFace_float_8 * 96.0f + ref->data.location.z;
    } else {
        origin.x = ref->data.location.x;
        origin.y = ref->data.location.y;
        origin.z = ref->data.location.z;
    }
    float rotX, rotZ;  // src: GUESS (medium)
    if (actor) {
        rotX = Actor_GetAimLooking(actor);
        rotZ = Actor_GetAimHeading(actor);
    } else {
        rotX = ref->data.angle.x;
        rotZ = ref->data.angle.z;
    }
    Struct_14028c450_fireNode* fireNode;  // src: GUESS (medium)
    if (ai) {
        fireNode = (Struct_14028c450_fireNode*)(this->weaponData.animationType == 9 ? AIProcess_GetQuiverBone(ai, CallSlot<void*>(&TESObjectREFR_vtbl::GetCurrentBiped, (char*)ref))  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                    : AIProcess_GetWeaponBone_21400(ai, CallSlot<void*>(&TESObjectREFR_vtbl::GetCurrentBiped, (char*)ref)));  // class: GUESS (confidence: medium) (read, not recorded)
    } else {
        fireNode = (Struct_14028c450_fireNode*)this->GetFireNode((TESObjectREFR*)(isPlayer ? CallSlot<void*>(&PlayerCharacter_vtbl::GetCurrent3D, g_pPlayer) : CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, (char*)ref)));  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (fireNode) {
        origin = *(Pt*)&fireNode->unkA0;
        vf<void>((char*)ref, SlotOf(Actor, GetProjectileLaunchAngles), (void*)fireNode, &rotX, &rotZ, &origin);  // class: GUESS (confidence: medium) (read, not recorded)
        if (bLaserSights_Combat) {
            NiObj* root = CallSlot<NiObj*>(&NiObject_vtbl::AsNode, (NiObj*)fireNode);  // class: GUESS (confidence: medium) (read, not recorded)
            if (!root) root = CallSlot<NiObj*>(&NiObject_vtbl::AsNode, (NiObj*)fireNode->unk30);  // class: GUESS (confidence: medium) (read, not recorded)
            if (root) {
                NiPtr geom(CallSlot<NiObj*>(&NiAVObject_vtbl::GetObjectByName, root, (char*)&FixedStrings_GetSingleton()->laserSight));  // class: GUESS (confidence: medium) (read, not recorded)
                if (!geom.p) {
                    float color[4] = {1.0f, 0.0f, 0.0f, 1.0f};
                    geom.assign((NiObj*)ReturnZero_f2700(1.0f, 1.0f, 4096.0f, 10, 10, color));
                    NiObjectNET_SetName(geom.p, &FixedStrings_GetSingleton()->laserSight);
                    static const unsigned rotBits[9] = {0x3f800000, 0, 0, 0, 0xb33bbd2e, 0x3f800000, 0, 0xbf800000, 0xb33bbd2e};
                    float* dst = &((Struct_14028c450_p*)geom.p)->unk48;
                    for (int i = 0; i < 9; ++i) dst[i] = *(const float*)&rotBits[i];
                    EnsureEffectShaderPropertyRecursive(geom.p);
                    vf<void>(root, SlotOf(NiNode, AttachChild), geom.p, true);  // class: GUESS (confidence: medium) (read, not recorded)
                    void* ud = nullptr;  // src: GUESS (low)
                    NiAVObject_Update(geom.p, &ud);
                }
            }
        }
    }
    if (!isPlayer && actor) {
        Pt aim = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
        if (actor->IsInActiveCombat()) {
            if (!CombatController_GetAimLocation_629f0(actor->combatController, this, &aim)) {
                playDryFire((char*)this, (char*)ref, ai);
                return;
            }
            if (!projBase || !(((*(unsigned int*)&projBase->data_80.flags) >> 10) & 1)) {
                Pt d = {aim.x - origin.x, aim.y - origin.y, aim.z - origin.z};  // src: GUESS (medium)
                CombatUtilities_GetAimAnglesFromVector(&d, &rotZ, &rotX);
            }
            NiNode* cell;  // src: GUESS (medium)
            if (bAimSights_Combat && (cell = (NiNode*)TESObjectCELL_Get3D(actor->parentCell)) != nullptr &&
                cell->children.size > 1) {
                NiObj* node = ((NiObj**)cell->children.data)[1];  // src: GUESS (low)
                if (node) {
                    NiPtr line(CallSlot<NiObj*>(&NiAVObject_vtbl::GetObjectByName, node, (char*)&FixedStrings_GetSingleton()->aimSight));  // class: GUESS (confidence: medium) (read, not recorded)
                    if (line.p) CallSlot<void>(&NiNode_vtbl::DetachChild2, (NiObj*)((Struct_14028c450_p_2*)line.p)->unk30, line.p);  // class: GUESS (confidence: medium) (read, not recorded)
                    float color[4] = {0.0f, 1.0f, 0.0f, 1.0f};
                    line.assign((NiObj*)BSTestObjects_CreateBox_f1f60(&origin, &aim, 0.5f, 0.5f, 0.5f, 0.5f, color, nullptr));
                    NiObjectNET_SetName(line.p, &FixedStrings_GetSingleton()->aimSight);
                    vf<void>(node, SlotOf(NiNode, AttachChild), line.p, true);  // class: GUESS (confidence: medium) (read, not recorded)
                    void* ud = nullptr;  // src: GUESS (low)
                    NiAVObject_Update(line.p, &ud);
                }
            }
        } else if (ai) {
            char tmp[4];  // src: GUESS (low)
            RefPtr target;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetTarget(ai, tmp), &target);
            if (target.p) {
                float* p;  // src: GUESS (low)
                char buf[0xc], buf2[0xc];  // src: GUESS (low)
                if (projBase) {
                    float grav = (((*(unsigned int*)&projBase->data_80.flags) >> 17) & 1) ? 1.0f : projBase->data_80.gravity;  // src: GUESS (low)
                    Pt o = origin;
                    p = CombatUtilities_GetProjectedPointForTarget_671b0(buf, &o, target.p, projBase->data_80.speed, grav, 3, false);
                } else {
                    p = CombatUtilities_GetTargetAttackLocation(buf2, target.p, 3);
                }
                aim.x = p[0];
                aim.y = p[1];
                aim.z = p[2];
                Pt d = {aim.x - origin.x, aim.y - origin.y, aim.z - origin.z};  // src: GUESS (medium)
                rotZ = NiPoint3_GetUnclampedZAngleFromVector(&d);
                float s = d.z / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(d.y * d.y + d.x * d.x + d.z * d.z)));  // src: GUESS (low)
                float a;  // src: GUESS (low)
                if (s <= -1.0f)
                    a = -1.5707964f;
                else if (s >= 1.0f)
                    a = 1.5707964f;
                else
                    a = asinf_a9900(s);
                rotX = -a;
            }
        }
    }
    if (((char*)ref) == TESObjectREFR_pPlayerRefr && ai && AIProcess_GetBothHands(ai) && !((Struct_14028c450_DAT_14219e5c0*)UI_pInstance)->unk160) {
        Struct_140289810* rd = (Struct_140289810*)*(char**)&this->weaponData.rangedData;  // src: GUESS (low)
        float dur = rd ? rd->unk10 : g_TESObjectWEAP_Fire_float;  // src: GUESS (low)
        if (dur > 0.0f) {
            Rumble_AddDiscreteRumble(1, rd ? rd->unk0C : g_TESFile_LoadDNAMData_float_3, rd ? rd->unk10 : g_TESObjectWEAP_Fire_float);
            rd = (Struct_140289810*)*(char**)&this->weaponData.rangedData;
            Rumble_AddDiscreteRumble(0, rd ? rd->unk08 : g_TESFile_LoadDNAMData_float_2, rd ? rd->unk10 : g_TESObjectWEAP_Fire_float);
        }
    }
    unsigned char shots = ai ? sub_1407245c0(ai) : 1;  // src: GUESS (medium)
    unsigned char perShot = this->weaponData.rangedData ? ((Struct_14028c450_weaponData_rangedData*)this->weaponData.rangedData)->unk18 : g_BGSProjectile_GetPreCloneCount_flag;  // src: GUESS (low)
    int fired = 0;  // src: GUESS (medium)
    Struct_14032f6c0* vats = nullptr;  // src: GUESS (medium)
    if (((Struct_14028c450_DAT_1431a5720*)VATS_pInstance)->unk20 == 4 && ((char*)actor) == ((Struct_14028c450_DAT_1431a5720*)VATS_pInstance)->unkA8) vats = (Struct_14032f6c0*)VATS_GetFirstQueuedCommand(VATS_pInstance);  // retail 0x14028cd41: rcx = DAT_1431a5720
    bool alwaysHit = false;  // src: GUESS (medium)
    bool noDamage = false;  // src: GUESS (medium)
    if (ai && !actor->IsInActiveCombat()) {
        alwaysHit = AIProcess_GetMiddleHigh_AlwaysHit(ai);
        noDamage = AIProcess_GetMiddleHigh_DoNoDamage(ai);
        if (noDamage) AIProcess_SetMiddleHigh_DoNoDamage(ai, 0);
    }
    bool vatsShot = false;  // src: GUESS (medium)
    if (vats && vats->unk09 && ActionPoints_IsAttackAction(vats->unk00)) vatsShot = true;
    if (actor && ai) sub_1406f6670(ai, perShot * shots);
    unsigned h = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    RefPtr target;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &target);
    RefPtr desired;  // src: GUESS (medium)
    if (vats && actor && ((char*)actor) == ((Struct_14028c450_DAT_1431a5720*)VATS_pInstance)->unkB0) {
        alwaysHit = true;
        {
            RefPtr t;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer(&vats->unk0C, &t);
            target.assign(t.p);
        }
        if (target.p) {
            refAddRef(target.p);
            desired.p = target.p;
        }
    } else if (alwaysHit) {
        char tmp[4];  // src: GUESS (low)
        RefPtr t;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetForcedTarget(&actor->extraList, tmp), &t);
        if (t.p) {
            refAddRef(t.p);
            desired.p = t.p;
        }
    }
    if (shots && CallSlot<void*>(&TESObjectREFR_vtbl::GetCurrentAmmo, (char*)ref) && ai) {  // class: GUESS (confidence: medium) (read, not recorded)
        void* d;  // src: GUESS (low)
        if (!isPlayer) {
            d = this->weaponData.animationType == 9 ? AIProcess_GetQuiverBone(ai, CallSlot<void*>(&TESObjectREFR_vtbl::GetBiped2, (char*)ref)) : AIProcess_GetWeaponBone_21400(ai, CallSlot<void*>(&TESObjectREFR_vtbl::GetBiped2, (char*)ref));  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            d = this->weaponData.animationType == 9 ? AIProcess_GetQuiverBone(ai, CallSlot<void*>(&PlayerCharacter_vtbl::GetBiped1, g_pPlayer, 0))  // class: GUESS (confidence: medium) (read, not recorded)
                                                    : AIProcess_GetWeaponBone_21400(ai, CallSlot<void*>(&PlayerCharacter_vtbl::GetBiped1, g_pPlayer, 0));  // class: GUESS (confidence: medium) (read, not recorded)
            TaskQueueInterface_QueueNodeRemoveAllChildren(TaskQueueInterface_pInstance, d);
            d = this->weaponData.animationType == 9 ? AIProcess_GetQuiverBone(ai, CallSlot<void*>(&PlayerCharacter_vtbl::GetBiped1, g_pPlayer, 1))  // class: GUESS (confidence: medium) (read, not recorded)
                                                    : AIProcess_GetWeaponBone_21400(ai, CallSlot<void*>(&PlayerCharacter_vtbl::GetBiped1, g_pPlayer, 1));  // class: GUESS (confidence: medium) (read, not recorded)
        }
        TaskQueueInterface_QueueNodeRemoveAllChildren(TaskQueueInterface_pInstance, d);
    }
    float maxSpeed = 0.0f;  // src: GUESS (medium)
    if (shots) {
        do {
            bool vatsFree = vatsShot && !((0.0f <= g_TESObjectWEAP_Fire_float_2 || !vats->unk09) && vats->unk08);  // src: GUESS (medium)
            bool first = true;  // src: GUESS (medium)
            RefPtr proj;  // src: GUESS (medium)
            unsigned char count = sub_14028e7d0(this);  // src: GUESS (medium)
            for (float rz = rotZ, rx = rotX; count; --count, rz = rotZ, rx = rotX) {
                if (!alwaysHit && !((unsigned char)(this->weaponData.animationType - 7) & 0xfd) && actor && ((char*)actor) != TESObjectREFR_pPlayerRefr) {
                    float skill = CallSlot<float>(&ActorValueOwner_vtbl::GetActorValue, &static_cast<ActorValueOwner&>(*actor), 8);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                    float f = (100.0f - skill) * 0.01f;  // src: GUESS (low)
                    f = f > 0.0f ? f : 0.0f;
                    f = f < 1.0f ? f : 1.0f;
                    float spread = BSRandom_Float(0.0f, fBowNPCSpreadAngle * 0.017453292f * f);  // src: GUESS (low)
                    __m128 sc = sincosf_a8050(BSRandom_Float(0.0f, 6.2831855f));  // src: GUESS (low)
                    rx += _mm_cvtss_f32(sc) * spread;
                    rz += _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1)) * spread;
                }
                LaunchData ld;  // src: GUESS (medium)
                ld.vtbl = Projectile_LaunchData_vftable;
                ld.contactNormal.x = NiPoint3_ZERO[0];
                ld.contactNormal.y = NiPoint3_ZERO[1];
                ld.contactNormal.z = NiPoint3_ZERO[2];
                ld.unk60 = nullptr;
                ld.parentCell = nullptr;
                ld.unk70 = nullptr;
                ld.unk78 = 4;
                ld.arg80 = nullptr;
                ld.arg88 = nullptr;
                ld.unk90 = 0;
                ld.power = 1.0f;
                ld.scale = 1.0f;
                *(unsigned*)&ld.b9e = 1;
                ld.ba2 = false;
                ld.projectileBase = projBase;
                ld.shooter = (char*)ref;
                ld.combatController = actor ? (void*)actor->combatController : nullptr;
                ld.weapon = this;
                ld.ammo = ammo;
                ld.origin = origin;
                ld.angleZ = rz;
                ld.angleX = rx;
                ld.unk50 = nullptr;
                ld.desiredTarget = desired.p;
                ld.alwaysHit = alwaysHit;
                ld.noDamageOutsideCombat = noDamage || vatsFree;
                ld.parentCell = ref->parentCell;
                ld.arg80 = launchArg80;
                ld.arg88 = launchArg88;
                unsigned ph;  // src: GUESS (medium) launch handle
                Projectile_Launch(&ph, &ld);
                if (ph) {
                    unsigned idx = ph & 0xfffff;  // src: GUESS (low)
                    unsigned age = ph & 0x3f00000;  // src: GUESS (low)
                    Struct_14028c450_e* e = (Struct_14028c450_e*)&BSPointerHandleManager_5_HandleEntries[idx * 4];  // src: GUESS (low)
                    char* raw = e->unk08;  // src: GUESS (low)
                    proj.assign(raw ? raw - 0x20 : nullptr);
                    if (!((((unsigned*)e)[0] >> 26) & 1) || (((unsigned*)e)[0] & 0x3f00000) != age ||
                        (((Struct_14028c450_p_3*)proj.p)->unk28 >> 11) != idx) {
                        ph = 0;
                        proj.assign(nullptr);
                    } else if (maxSpeed <= ((Struct_14028c450_p_3*)proj.p)->unk190) {
                        maxSpeed = ((Struct_14028c450_p_3*)proj.p)->unk190;
                    }
                } else {
                    proj.assign(nullptr);
                }
                if (vats && (vats->unk08 || vats->unk09) && ActionPoints_IsAttackAction(vats->unk00) && !vatsFree &&
                    (!(this->weaponData.flags & 2) || !((Struct_14028c450_DAT_1431a5720*)VATS_pInstance)->unk48))
                    VATS_SetFirstProjectile(VATS_pInstance, proj.p);
                if (!first) ((Struct_14028c450_p_3*)proj.p)->unk148 = nullptr;
                first = false;
            }
            if (!vatsFree) ++fired;
            if (vats && (vats->unk08 || vats->unk09) && ActionPoints_IsAttackAction(vats->unk00)) {
                if (vatsFree && vats->unk09)
                    --vats->unk09;
                else if (vats->unk08)
                    --vats->unk08;
                float m = fVATSShotBurstTime;  // src: GUESS (low)
                if (fVATSShotBurstTime <= fVATSShotLongBurstTime) m = fVATSShotLongBurstTime;
                g_TESObjectWEAP_Fire_float_2 = fVATSShotBurstTime / m + g_TESObjectWEAP_Fire_float_2;
                if (fVATSShotBurstTime / m <= g_TESObjectWEAP_Fire_float_2) g_TESObjectWEAP_Fire_float_2 = g_TESObjectWEAP_Fire_float_2 - 1.0f;
                if (!vatsFree && !vats->unk08) VATS_SetLastProjectile(VATS_pInstance, proj.p);
            }
        } while (--shots);
        if (fired && this->weaponData.animationType == 7 && actor && ((char*)actor) == TESObjectREFR_pPlayerRefr) {
            int ammoId = ammo->formID;  // src: GUESS (medium)
            unsigned char b = ((Struct_14028c450_DAT_143230778*)g_pPlayer)->unkBED;  // src: GUESS (low)
            int weapId = this->formID;  // src: GUESS (medium)
            if (BookMenu_InitBook_guard > _Init_thread_epoch) {
                _Init_thread_header(&BookMenu_InitBook_guard);
                if (BookMenu_InitBook_guard == -1) {
                    ScriptEventSourceHolder_ctor(g_ScriptEventSourceHolder);
                    atexit(dtor_14173f650);
                    _Init_thread_footer(&BookMenu_InitBook_guard);
                }
            }
            FireEvent ev = {weapId, ammoId, maxSpeed, (unsigned char)((b >> 1) & 1)};  // src: GUESS (medium)
            BSTEventSource_SendEvent_8e820(g_TESObjectWEAP_Fire_data, &ev);
        }
    }
    struct {
        unsigned id;
        bool assume;
        int state;
    } snd = {0xffffffff, false, 0};  // src: GUESS (medium) sound handle
    BGSSoundDescriptorForm* sd;  // src: GUESS (medium)
    int sflags;  // src: GUESS (low)
    if (!isPlayer || !(sd = this->attackSound2D)) {
        if (!this->attackSound || !BGSAudio_SoundDistanceTest(this->attackSound, &origin)) goto play;
        sd = this->attackSound;
        sflags = 0x10;
    } else {
        sflags = 0x12;
    }
    BSAudioManager_GetSoundHandle(BSAudioManager_GetSingleton_ca610(), &snd, &static_cast<BSISoundDescriptor&>(*sd), sflags);
play:
    BSSoundHandle_SetPosition_c99c0(&snd, origin.x, origin.y, origin.z);
    BSSoundHandle_Play(&snd);
    if (actor) {
        CallSlot<void>(&Actor_vtbl::UseAmmo, (char*)actor, fired);  // class: GUESS (confidence: medium) (read, not recorded)
        Actor_SetActionSoundValue(actor, AIFormulas_GetSoundLevelValue(this->soundLevel));
    }
}
