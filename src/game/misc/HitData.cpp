// HitData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HitData.h
#include "types/ActorValueOwner.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/Projectile.h"
#include "types/InventoryEntryData.h"
#include "types/BGSBodyPartData.h"
#include "types/TESAttackDamageForm.h"
#include "types/MagicTarget.h"
#include "types/Explosion.h"
#include "types/TESObjectARMO.h"
#include "types/Struct_1407efac0.h"
#include "types/Struct_1407f1040.h"
#include "types/BGSAttackData.h"
#include "types/TESObjectWEAP.h"
#include "types/HitData.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiNode.h"
#include "types/bhkRefObject.h"
#include "types/NiAVObject.h"
#include "types/VATS.h"
#include "global_names.h"  // global names
#include "types/RefrInteraction.h"
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/MiddleHighProcessData.h"
#include "types/TES.h"
#include "types/Struct_1401d3420.h"
#include "types/TESObjectCELL.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include "types/TESForm.h"
#include "types/ShadowSceneNode.h"
#include "types/ImageSpaceManager.h"
#include "types/bhkNiCollisionObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESPackage.h"
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/Struct_140772620.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BSHandleRefObject.h"
#include <stddef.h>
#include "types/Struct_14077c280.h"
#include <math.h>
#include "types/IPostAnimationChannelUpdateFunctor.h"
#include "types/BSTEventSource.h"
#include "types/Struct_140547a50.h"
#include "types/TESBoundObject.h"
#include "types/BGSProjectile.h"
#include "types/TESAmmo.h"
#include "types/bhkCollisionFilter.h"
#include "types/CombatController.h"
#include "types/TESCombatStyle.h"
#include "types/Struct_140563540.h"
#include "types/CombatUtilities.h"
#include "ref_release.h"
#include "types/_enums.h"
#include <new>

namespace {
// Struct_ReleaseObj_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseObj_a0_3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407efca0_VATSCommand: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407efca0_VATSCommand {
    unsigned char _pad_0[0x8];
    unsigned char shotCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407f1040_bodyObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f1040_bodyObj {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f1040_bodyObj) == 0x28, "Struct_1407f1040_bodyObj layout");
}

namespace {
// Struct_1407efac0_ownerRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407efac0_ownerRef {
    unsigned char _pad_0[0xC];
    unsigned int refHandle;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407efac0_ownerRef) == 0x10, "Struct_1407efac0_ownerRef layout");
}

namespace {
// Struct_1407f1040_pickRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f1040_pickRec {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0xE];
    unsigned char results[0x8];  // +20  src: GUESS (medium)
    void* firstResult;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f1040_pickRec) == 0x30, "Struct_1407f1040_pickRec layout");
}

namespace {
// Struct_1407f1040_candPart: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f1040_candPart {
    unsigned char _pad_0[0x80];
    unsigned char candWeight;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f1040_candPart) == 0x81, "Struct_1407f1040_candPart layout");
}

namespace {
// Struct_1407efac0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407efac0_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407efac0_ref) == 0x1B, "Struct_1407efac0_ref layout");
}
struct PlayerCharacter;

namespace {
// Struct_1407f1040_pickedRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f1040_pickedRec {
    unsigned char _pad_0[0x8];
    unsigned int hitX;                 // 08  src: GUESS (low)
    unsigned int hitY;                 // 0C  src: GUESS (low)
    unsigned int hitZ;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407f1040_pickedRec) == 0x18, "Struct_1407f1040_pickedRec layout");
}

namespace {
// Struct_1407f1040_partData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f1040_partData {
    unsigned char _pad_0[0x78];
    float partMult;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x1];
    unsigned char damageLimb;  // 7D  src: GUESS (medium)
    unsigned char _pad_7E[0x2];
};
static_assert(sizeof(Struct_1407f1040_partData) == 0x80, "Struct_1407f1040_partData layout");
}

namespace {
// Struct_1407f1040_shooterNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f1040_shooterNode {
    unsigned char _pad_0[0xE4];
    float shooterCenterX;                        // E4  src: GUESS (medium)
    float shooterCenterY;                        // E8  src: GUESS (medium)
    float shooterCenterZ;                        // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f1040_shooterNode) == 0xF0, "Struct_1407f1040_shooterNode layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct RefGuard {
    char* p;  // src: GUESS (low)
    ~RefGuard() {
        if (p) {
            // Release the looked-up ref; destroy it when the refcount's low bits reach zero.
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" {
extern char* DAT_1431df2c0;  // unarmed TESObjectWEAP
extern char* DAT_1431df300;  // PlayerCharacter
extern float DAT_1420a5780;
bool Actor_IsAttackState6(void*);
void** Actor_GetCurrentAttackData(void*);
void CombatFormulas_CalcHandToHandDamage(void*, float*);
void CombatFormulas_CalcBashDamage(void*, float*);
void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);
float ItemChange_GetModifiedAttackDamage(void*, void*, float, bool);
float CombatFormulas_CalcDamageToWeapon(void*);
float HitData_CalculateStagger(void*, void*, void*, float);
void HitData_AdjustAttackDamage(HitData* proj);
}
namespace {
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
union HitFlags {
    unsigned all;
    struct {
        unsigned b0_12 : 13, b13 : 1, b14 : 1, b15 : 1, b16 : 1, b17 : 1, rest : 14;
    } f;
};
struct RefObj {
    void** vtbl;
    volatile long rc;
};
}
struct Obj;
namespace {
struct Obj_1407f09d0;
}
extern "C" char* DAT_1431df300;
extern "C" char* DAT_1431df2c0;
extern "C" char* DAT_1431a5720;
extern "C" float DAT_1420a7c58;
extern "C" float DAT_1420a7d78;
extern "C" float DAT_1420a7d48;
extern "C" float DAT_1420a9ae8;
extern "C" float DAT_1420a5660;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float sub_14041f040(float a, float b);
extern "C" float CombatFormulas_CalcBlock(float, float, float, bool, bool, bool);  // 14041f4d0
extern "C" float sub_1406c9f00(char* a);
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
namespace {
static __forceinline void ReleaseRef(char* p) {
    char* rc = p + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3ff) == 0) {
        ((NiRefObject*)rc)->DeleteThis();
    }
}

struct RefPtr {
    char* p;
    __forceinline RefPtr(unsigned h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &p); }
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
};
struct RefPtr2 {
    char* p;
    __forceinline RefPtr2(unsigned h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &p); }
    __forceinline ~RefPtr2() {
        if (p) ReleaseRef(p);
    }
};
static __forceinline float AV(char* actor, int id) {
    char* o = actor + 0xb8;
    return ((ActorValueOwner*)o)->GetActorValue(id);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" float DAT_14331c458[];
extern "C" float DAT_1420a6f38;
extern "C" char* Actor_GetBodyPartData(char* obj);  // 140671af0
extern "C" void* BGSBodyPartData_GetBodyPart_8b740(char* self, int key);  // 14038b740
extern "C" float CombatFormulas_CalcTargetedLimbDamage(void* obj, char* p, float x);  // 140420250
extern "C" bool sub_140441920(unsigned a);
extern "C" void* Actor_GetWeaponPosition(char* self, bool b);  // 1406c9fa0
extern "C" NiAVObject* Projectile_PickSceneGraph_fc980(void* a, void* b, void* c, float* pf, unsigned char flag);  // 1407fc980
extern "C" bool Actor_GetWeaponMovement(void* t, unsigned char b, float* out);  // 1406ca060
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" bhkRefObject* AnimationUtils_GetClosestBody(void* self, void* a, unsigned char b);  // 1402f72f0
extern "C" NiAVObject* TESHavokUtilities_FindCollidableObject(char* p);  // 1402236d0
extern "C" int Actor_GetDamageLocation(char* self, char* candidate);  // 1406972a0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" void* NiPick_ctor(char* self, unsigned short cap, unsigned short w);  // 140f1f810
extern "C" unsigned char sub_140fcd130(char* self, void* p2, void* p3, float tolerance, void* target, char resetRoot);
extern "C" void NiPick_Results_FindClosest(char* self);  // 140f1fd10
extern "C" void NiPick_dtor(char* self);  // 140f1f8d0
namespace {
inline void ReleaseObj(char* o) {
    char* rc = (char*)&((Struct_ReleaseObj_a0_3*)o)->unk20[0];
    if (((_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseObj_a0_3*)o)->unk28[0], -1) - 1) & 0x3FF) == 0)
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)rc)->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
}
inline char* Node(char* o) {
    return ((char* (*)(char*))(*(const TESObjectREFR_vtbl**)o)->Get3D2)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" float CombatFormulas_CalcBashStagger(void*, void*);  // 14041f230
extern "C" float CombatFormulas_CalcAttackStagger(void*, void*, TESObjectWEAP*, float);  // 14041f5e0
extern "C" float sub_14028c140(void*);
extern "C" float sub_14041f560(float, float, float);
extern "C" float DAT_1420a7cd0;
struct Actor;
namespace {
// Struct_1407efa20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407efa20_self {
    float hitPosition;                        // 00  src: GUESS (low) (field of HitData)
    float unk04;                        // 04
    float unk08;                        // 08
    float hitDirection;                        // 0C  src: GUESS (low) (field of HitData)
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned char _pad_18[0x18];
    unsigned long long weapon;           // 30  src: GUESS (low) (field of HitData)
    unsigned long long criticalEffect;           // 38  src: GUESS (low) (field of HitData)
    unsigned long long attackDataSpell;           // 40  src: GUESS (low) (field of HitData)
    unsigned long long VATSCommand;           // 48  src: GUESS (low) (field of HitData)
    unsigned long long totalDamage;           // 50  src: GUESS (low) (field of HitData)
    unsigned long long targetedLimbDamage;           // 58  src: GUESS (low) (field of HitData)
    unsigned long long resistedPhysicalDamage;           // 60  src: GUESS (low) (field of HitData)
    unsigned int stagger;                 // 68  src: GUESS (low) (field of HitData)
    unsigned int skillLevel;                 // 6C  src: GUESS (low) (field of HitData)
    unsigned long long sneakAttackBonus;           // 70  src: GUESS (low) (field of HitData)
    unsigned int pushBack;                 // 78  src: GUESS (low) (field of HitData)
    unsigned char reflectedDamage[0x8];           // 7C  src: GUESS (low) (field of HitData)
    unsigned int equipIndex;                 // 84  src: GUESS (low) (field of HitData)
    unsigned long long skill;           // 88  src: GUESS (low) (field of HitData)
};
static_assert(sizeof(Struct_1407efa20_self) == 0x90, "Struct_1407efa20_self layout");
}
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" void HitData_InitializeHitData_efca0(void*, void*, Actor*, void*, bool);  // 1407efca0
namespace {
struct Desc {
    float v0[3];
    float v1[3];
    __int64 q18;
    int d20;
    char* ref;
    __int64 q30;
    __int64 q38;
    __int64 q40;
    char* owner;
    __m128 res;
    __int64 q60;
    int d68;
    int one;
    __int64 q70;
    __int64 q78;
    unsigned flags;
    int d84;
    unsigned __int64 q88;
    __forceinline ~Desc() {
        if (ref && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) == 1) ((NiRefObject*)ref)->DeleteThis();
    }
};
}
namespace {
// Struct_1407f08a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f08a0_dst {
    unsigned int hitPosition;                 // 00  src: GUESS (low) (field of HitData)
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int hitDirection;                 // 0C  src: GUESS (low) (field of HitData)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int aggressor;                 // 18  src: GUESS (low) (field of HitData)
    unsigned int target;                 // 1C  src: GUESS (low) (field of HitData)
    unsigned int sourceRef;                 // 20  src: GUESS (low) (field of HitData)
    unsigned char _pad_24[0x2C];
    unsigned int totalDamage;                 // 50  src: GUESS (low) (field of HitData)
    unsigned int physicalDamage;                 // 54  src: GUESS (low) (field of HitData)
    unsigned int targetedLimbDamage;                 // 58  src: GUESS (low) (field of HitData)
    unsigned int percentBlocked;                 // 5C  src: GUESS (low) (field of HitData)
    unsigned int resistedPhysicalDamage;                 // 60  src: GUESS (low) (field of HitData)
    unsigned int resistedTypedDamage;                 // 64  src: GUESS (low) (field of HitData)
    unsigned int stagger;                 // 68  src: GUESS (low) (field of HitData)
    unsigned int skillLevel;                 // 6C  src: GUESS (low) (field of HitData)
    unsigned int sneakAttackBonus;                 // 70  src: GUESS (low) (field of HitData)
    unsigned int bonusHealthDamageMult;                 // 74  src: GUESS (low) (field of HitData)
    unsigned int pushBack;                 // 78  src: GUESS (low) (field of HitData)
    unsigned int reflectedDamage;                 // 7C  src: GUESS (low) (field of HitData)
    unsigned int flags;                 // 80  src: GUESS (low) (field of HitData)
    unsigned int equipIndex;                 // 84  src: GUESS (low) (field of HitData)
    unsigned int skill;                 // 88  src: GUESS (low) (field of HitData)
    unsigned int damageLimb;                 // 8C  src: GUESS (low) (field of HitData)
};
static_assert(sizeof(Struct_1407f08a0_dst) == 0x90, "Struct_1407f08a0_dst layout");
}
namespace {
// Struct_1407f17c0_ActorPointer_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f17c0_ActorPointer_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_1407f17c0_ActorPointer_p) == 0x28, "Struct_1407f17c0_ActorPointer_p layout");
}

extern "C" float DAT_1420a6f68;
extern "C" float DAT_1420a6f80;
extern "C" bool ActorState_DoGetMoveModeBits(char* a, long long b);  // 1406e1530
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned char Actor_IsInCombatWithActor(void* self, void* x);  // 1406c9f60
extern "C" int Actor_RequestDetectionLevel(void* self, void* b, int c);  // 1406a2520
extern "C" float CombatFormulas_GetCriticalChance(ActorValueOwner* self, char* record, int p3);  // 14041ff60
extern "C" bool Actor_InKillMove(char* a);  // 1406cc8f0
extern "C" float TESObjectWEAP_GetSneakAttackMultiplier(TESObjectWEAP* self);  // 14028c410
// 14028c410
namespace hit_damage {

enum EntryPoint {  // src: COMMONLIB (BGSEntryPoint::ENTRY_POINTS)
    kModMyCriticalHitChance = 0x01,
    kModMyCriticalHitDamage = 0x02,
    kModTargetCriticalHitChance = 0x11,
    kModSneakAttackMult = 0x12,
    kModAttackDamage = 0x23,
    kModIncomingDamage = 0x24,
};
enum { kAttackDamageMult = 0x9A };  // src: COMMONLIB (ActorValue)

// src: COMMONLIB (HitData::Flag)
const unsigned int kCritical = 1u << 3, kCriticalOnDeath = 1u << 4, kSneakAttack = 1u << 11, kUnk1000 = 1u << 12;

struct ActorPointer {
    Actor* p;
    __forceinline ActorPointer(unsigned int handle) : p(nullptr) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&p); }
    __forceinline ~ActorPointer() {
        if (p)
            refs::Release((BSHandleRefObject*)((Struct_1407f17c0_ActorPointer_p*)p)->unk20);
    }
};

__forceinline float RoundedUp(float x) {
    const int whole = (int)x;
    if (whole == (int)0x80000000 || (float)whole == x)
        return x;
    const int isNegative = _mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(x), _mm_set_ss(x))) & 1;
    return (float)(whole + (isNegative ^ 1));
}

__forceinline int SkillLevel(const HitData* hit) {
    const int level = (int)RoundedUp(hit->skillLevel * 0.1f);  // src: GUESS (low) (that the field is a skill here)
    return level <= 1 ? level : level - 1;
}

__forceinline bool IsRanged(const TESObjectWEAP* weapon) {
    const int kBow = 7, kCrossbow = 9;  // src: COMMONLIB (WEAPON_TYPE); 8 is a staff
    return (unsigned char)(weapon->weaponData.animationType - kBow) <= kCrossbow - kBow;
}

__forceinline bool HasInteraction(Actor* actor) {
    const unsigned int kExtraInteraction = 0xA9;  // src: EXE (type number of ExtraInteraction)
    char* const lock = (char*)&actor->extraList + 0x18;
    BSReadWriteLock_LockForRead(lock);
    const bool has = BaseExtraList_HasExtra((char*)&actor->extraList, kExtraInteraction);
    BSReadWriteLock_UnlockForRead(lock);
    return has;
}

// Only the player's attack counts, from hiding and on somebody alive who does not know of them. In a fight it does if the enemies are searching.
__forceinline bool IsSneakAttack(Actor* aggressor, Actor* target, bool isRanged) {
    const long long kSneaking = 0x200, kUnk400 = 0x400;
    const unsigned int kUnk2 = 2;
    if (!aggressor || (char*)aggressor != (*(char**)&TESObjectREFR_pPlayerRefr) || !target)
        return false;
    if (target->formType != FormType::kActorCharacter || target->IsDead(false))
        return false;
    char* const state = (char*)static_cast<ActorState*>(aggressor);
    if (!ActorState_DoGetMoveModeBits(state, kSneaking) || ActorState_DoGetMoveModeBits(state, kUnk400))
        return false;
    if (!(aggressor->boolFlags & kUnk2) && HasInteraction(aggressor))
        return false;

    struct Group {
        unsigned char _pad_0[0xD8];
        int unkD8;
        unsigned char _pad_DC[0x74];
        int unk150;
    };
    const Group* const group = (const Group*)target->GetCombatGroup();
    const bool isSearching = group && group->unkD8 != 0;  // src: GUESS (low)
    const bool isInCombat = Actor_IsInCombatWithActor(target, aggressor) != 0;
    if (isSearching) {
        if (isInCombat && !isRanged)
            return true;
    } else if (isInCombat && (!group || group->unk150 != 0 || Actor_RequestDetectionLevel(target, aggressor, 1) > 0)) {
        return false;
    }
    return Actor_RequestDetectionLevel(target, aggressor, 3) <= 0;
}

__forceinline void MultiplySneakAttack(HitData* hit, Actor* aggressor, Actor* target) {
    hit->sneakAttackBonus = hit->weapon ? TESObjectWEAP_GetSneakAttackMultiplier(hit->weapon) : 1.0f;
    BGSEntryPoint_HandleEntryPoint(kModSneakAttackMult, aggressor, hit->weapon, target, &hit->sneakAttackBonus);
    const float mult = hit->sneakAttackBonus;
    hit->totalDamage = mult * hit->totalDamage;
    if (mult > 1.0f)
        hit->flags |= kSneakAttack;
}

__forceinline bool RollsCritical(const HitData* hit, Actor* aggressor, Actor* target, int skillLevel) {
    float chance = CombatFormulas_GetCriticalChance(aggressor ? static_cast<ActorValueOwner*>(aggressor) : nullptr, (char*)hit->weapon, skillLevel);
    BGSEntryPoint_HandleEntryPoint(kModMyCriticalHitChance, aggressor, hit->weapon, target, &chance);
    BGSEntryPoint_HandleEntryPoint(kModTargetCriticalHitChance, target, hit->weapon, aggressor, &chance);
    const int perMille = (int)(chance * 10.0f);
    return (int)(BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF) % 1000) < perMille;
}

__forceinline void AddCritical(HitData* hit, Actor* aggressor, Actor* target) {
    hit->flags |= kCritical;
    TESObjectWEAP* const weapon = hit->weapon;
    if (!weapon)
        return;
    const bool isUnarmed = (char*)weapon == (*(char**)&pUnarmed);
    float extra = isUnarmed ? fCombatUnarmedCritDamageMult * hit->totalDamage : (float)weapon->criticalData.damage;
    BGSEntryPoint_HandleEntryPoint(kModMyCriticalHitDamage, aggressor, weapon, target, &extra);
    if (extra > 0.0f)
        hit->totalDamage = extra + hit->totalDamage;
    const TESObjectWEAP* const after = hit->weapon;
    if (after->criticalData.flags)
        hit->flags |= kCriticalOnDeath;
    else
        hit->flags &= ~kCriticalOnDeath;
    *(SpellItem**)&hit->criticalEffect = after->criticalData.effect;
}

}
namespace {
struct Pt {
    float x, y, z;
    __forceinline Pt() : x(0), y(0), z(0) {}
};
struct RC {
    void** vt;
    volatile long rc;
};
struct RCPtr {
    RC* p;
    __forceinline RCPtr() : p(0) {}
    __forceinline RCPtr& operator=(const RCPtr& o /* src: GUESS (medium) */) {
        RC* old = p;  // src: GUESS (medium)
        RC* n = o.p;  // src: GUESS (medium)
        if (old != n) {
            if (n) _InterlockedIncrement(&n->rc);
            p = n;
            if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1) ((NiRefObject*)old)->DeleteThis();
        }
        return *this;
    }
    __forceinline ~RCPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
};
struct Rec {
    Pt a;
    Pt b;
    Pt c;
    unsigned pad24;
    RCPtr sp;
    void* q30;
    void* q38;
    void* q40;
    void* q48;
    unsigned d50[7];
    unsigned d6c, d70, d74, d78, d7c, d80, d84, d88, d8c;
    __forceinline Rec(const Rec& o /* src: GUESS (medium) */) {
        c.x = o.c.x;
        c.y = o.c.y;
        c.z = o.c.z;
        d88 = o.d88;
        d8c = o.d8c;
        for (int i = 0; i < 7; ++i) d50[i] = o.d50[i];  // src: GUESS (high)
        a.x = o.a.x;
        a.y = o.a.y;
        a.z = o.a.z;
        b.x = o.b.x;
        b.y = o.b.y;
        b.z = o.b.z;
        q30 = o.q30;
        d6c = o.d6c;
        q38 = o.q38;
        q40 = o.q40;
        q48 = o.q48;
        d84 = o.d84;
        d80 = o.d80;
        d74 = o.d74;
        d70 = o.d70;
        sp = o.sp;
        d78 = o.d78;
        d7c = o.d7c;
    }
};
}

// sub_1407efac0  name: HitData::InitializeHitData  // src: LE_MAP (?InitializeHitData@HitData@@QAEXPAUVATS_COMMAND@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407efac0: conditional lookup via sub_14017ebe0, dispatch to sub_1407efca0, then release the looked-up ref.
void HitData::InitializeHitData(char* ownerRef /* src: GUESS (low) */) {
    SKD_FN(1407efac0);
    if (ownerRef && ((Struct_1407efac0_ownerRef*)ownerRef)->refHandle) {
        RefGuard guard;  // src: GUESS (medium)
        guard.p = 0;
        char* looked = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(ownerRef + 0xC), &looked);
        Struct_1407efac0_ref* ref = (Struct_1407efac0_ref*)looked;  // src: GUESS (medium)
        guard.p = (char*)ref;
        if (ref) {
            *(char**)&this->VATSCommand = ownerRef;
            PlayerCharacter* player = g_pPlayer;  // src: GUESS (low)
            Actor* target = 0;  // src: GUESS (medium)
            // Only form type 0x3E is passed through as the target.
            if (ref->formType == 0x3E)
                target = (Actor*)ref;
            InventoryEntryData* weapon = player->currentProcess->GetCurrentWeapon(0);  // src: GUESS (medium)
            this->InitializeHitData((char*)player, target, (char**)weapon, false);
        }
    }
}

// sub_1407efca0  name: HitData::InitializeHitData  // src: LE_MAP (?InitializeHitData@HitData@@QAEXPAVActor@@0PAVItemChange@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: HitData::Populate)
// sub_1407efca0 -- HitData::InitializeHitData(aggressor, target, weapon entry, dualWield): record both
//   handles, pick the weapon (the entry's TESObjectWEAP or the unarmed weapon DAT_1431df2c0;
//   hand-to-hand / creature attackers instead set flags 0x4000 and, for targets in a ragdoll/
//   bleedout-like state, 0x8000), fetch the attack data, compute the base damage (unarmed: AV
//   based sub_14041f060 / creature sub_14041f0a0 + perk 0x1a; weapons: sub_140229570 with power
//   attack multipliers), scale by attack data damage mult, the attacker's level-scaled health
//   factor (+0x98 * 0.01), set the player's critical damage, stagger (sub_1407f0690), power-attack
//   flag (attack data +0x28 bit2, perk 0x1c) and run perk entry 0 plus the finishing passes.
void HitData::InitializeHitData(char* aggr /* src: GUESS (high) attacker ref */, Actor* tgt /* src: GUESS (high) target ref */, char** weapon /* src: GUESS (medium) weapon entry */, bool dual /* src: GUESS (high) dual wield flag */) {
    SKD_FN(1407efca0);
    if (aggr) {
        char tmp[8];  // src: GUESS (low) scratch for handle lookup
        this->aggressor = *((Actor*)((TESObjectREFR*)aggr))->GetActorHandle((unsigned*)tmp);
    }
    if (tgt) {
        char tmp[8];  // src: GUESS (low) scratch for handle lookup
        this->target = *((Actor*)tgt)->GetActorHandle((unsigned*)tmp);
    }
    HitFlags& fl = *(HitFlags*)&this->flags;  // src: GUESS (medium) flags field
    bool h2h = Actor_IsAttackState6(aggr);  // src: GUESS (medium) hand-to-hand attacker
    if (!h2h) {
        char* w;  // src: GUESS (medium) chosen weapon
        if (!weapon || (w = *weapon, ((TESObjectWEAP*)w)->formType != 0x29)) w = pUnarmed;
        (*(char**)&this->weapon) = w;
        this->skillLevel = 1.0f;
        fl.f.b17 = dual;
    } else {
        fl.all |= 0x4000;
        if (tgt && (unsigned)((tgt->actorState1.lifeState >> 28) - 1) <= 1) fl.all |= 0x8000;
    }
    if (!this->attackData && aggr) {
        RefObj* n = *(RefObj**)Actor_GetCurrentAttackData(aggr);  // src: GUESS (medium) new attack data
        RefObj* old = ((RefObj*)this->attackData);  // src: GUESS (medium) previous attack data
        if (old != n) {
            if (n) _InterlockedIncrement(&n->rc);
            (*(RefObj**)&this->attackData) = n;
            if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1) ((NiRefObject*)old)->DeleteThis();
        }
    }
    float* dmg = &this->totalDamage;  // src: GUESS (medium) base damage output
    char* w = ((char*)this->weapon);  // src: GUESS (medium) weapon in record
    float mult;  // src: GUESS (medium) damage multiplier
    if (!w || w == pUnarmed) {
        int skill = -1;  // src: GUESS (low) skill index, -1 = none
        if (!h2h) {
            CombatFormulas_CalcHandToHandDamage(aggr ? &static_cast<ActorValueOwner&>(*(Actor*)aggr) : 0, dmg);
        } else {
            CombatFormulas_CalcBashDamage(aggr ? &static_cast<ActorValueOwner&>(*(Actor*)aggr) : 0, dmg);
            BGSEntryPoint_HandleEntryPoint(0x1a, aggr, (char*)tgt, dmg);
            skill = 9;
        }
        this->skill = skill;
        mult = this->attackData ? ((BGSAttackData*)(*(char**)&this->attackData))->data.damageMult : 1.0f;
    } else {
        float m = this->attackData ? ((BGSAttackData*)(*(char**)&this->attackData))->data.damageMult : 1.0f;  // src: GUESS (low) attack data damage mult
        (*(int*)&this->skill) = -1;
        if (w != pUnarmed) this->skill = *(int*)&((TESObjectWEAP*)w)->weaponData.skill;
        bool power;  // src: GUESS (medium) power attack
        bool bash;  // src: GUESS (low) bash attack
        if (this->VATSCommand && fl.f.b13) {
            power = true;
            bash = ((unsigned char)(*(unsigned char*)&((TESObjectWEAP*)w)->weaponData.animationType - 7) & 0xfd) == 0 ? power : false;
        } else {
            power = false;
            bash = false;
        }
        float d = ItemChange_GetModifiedAttackDamage(weapon, aggr ? &static_cast<ActorValueOwner&>(*(Actor*)aggr) : 0, m, bash);  // src: GUESS (medium) weapon base damage
        *dmg = d;
        if (power) {
            unsigned char n = ((Struct_1407efca0_VATSCommand*)(*(char**)&this->VATSCommand))->shotCount;  // src: GUESS (low) power attack level
            if (n > 1) *dmg = (float)n * d;
        }
        if (!this->VATSCommand) goto scaled;
        w = ((char*)this->weapon);
        if ((unsigned)(*(signed char*)&((TESObjectWEAP*)w)->weaponData.animationType + 1) > 7) goto scaled;
        if (!(*(unsigned char*)&((TESObjectWEAP*)w)->weaponData.flags & 2)) goto scaled;
        mult = fVATSAutomaticMeleeDamageMult;
    }
    *dmg = mult * *dmg;
scaled:
    if (aggr) {
        *dmg = (float)*(unsigned short*)&((Actor*)aggr)->refScale * 0.0099999998f * *dmg;
        if (aggr == TESObjectREFR_pPlayerRefr) {
            TESObjectWEAP* cw = (TESObjectWEAP*)((*(char**)&this->weapon));  // src: GUESS (low) player weapon
            if (cw && ((char*)cw) != pUnarmed && !(cw->weaponData.flags & 0x20))
                this->resistedTypedDamage = CombatFormulas_CalcDamageToWeapon(cw);
        }
    }
    this->stagger = HitData_CalculateStagger(aggr, tgt, this->weapon, 0.0f);
    BGSAttackData* ad = this->attackData;  // src: GUESS (medium) attack data
    if (ad) {
        this->attackDataSpell = ad->data.attackSpell;
        fl.f.b16 = (ad->data.flags >> 2) & 1;
        if (fl.f.b16) BGSEntryPoint_HandleEntryPoint(0x1c, aggr, ((void*)this->weapon), (char*)tgt, dmg);
    }
    BGSEntryPoint_HandleEntryPoint(0, aggr, ((void*)this->weapon), (char*)tgt, dmg);
    HitData_AdjustAttackDamage(this);
    this->ReduceDamage(0);
    this->SetTargetedLimb(0);
    this->DetermineOutcome();
}

// sub_1407f0240  name: HitData::InitializeExplosionData  // src: LE_MAP (?InitializeExplosionData@HitData@@QAEXPAVActor@@0AAVExplosion@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407f0240: init-from-source record (a1 = dest, a2/a3 = optional refs, a4 = source, a5 = float value); tail-calls sub_1407f1cc0
void HitData::InitializeExplosionData(TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, char* source__p /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    Explosion* source = (Explosion*)source__p;
    SKD_FN(1407f0240);
    unsigned scratch;  // src: GUESS (low)
    if (refA && ((source->flags >> 7) & 1) == 0)
        this->aggressor = *((Actor*)refA)->GetActorHandle(&scratch);
    if (refB)
        this->target = *((Actor*)refB)->GetActorHandle(&scratch);
    this->weapon = source->weaponSource;
    // 0x3F800000 is the bit pattern of 1.0f
    this->skillLevel = 1.0f;
    unsigned* srcPtr = source->GetHandle(&scratch);  // src: GUESS (low)
    this->totalDamage = value;
    this->sourceRef = *srcPtr;
    TESObjectWEAP* target = this->weapon;  // src: GUESS (low)
    if (target) {
        BGSEntryPoint_HandleEntryPoint(0, refA, (char*)target, (char*)refB, (char*)&this->totalDamage);
    }
    this->physicalDamage = this->totalDamage;
    this->ReduceDamage(true);
    HitData_AdjustAttackDamage(this);
    this->DetermineOutcome();
}

// sub_1407f09d0  name: HitData::ReduceDamage  // src: LE_MAP (?ReduceDamage@HitData@@AAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407f09d0 -- HitData damage mitigation for the target actor (+0x1c handle; aggressor
// +0x18, source projectile/ref +0x20, weapon +0x30).
void HitData::ReduceDamage(bool skipBlock) {
    SKD_FN(1407f09d0);
    RefPtr target(this->target);
    Actor* t = (Actor*)(target.p);
    if (!t || !t->currentProcess) return;
    RefPtr aggr(this->aggressor);
    if (((char*)t) == TESObjectREFR_pPlayerRefr && (t->actorState1.lifeState & 0x1e00000) == 0x1000000)
        this->totalDamage = fCombatPlayerBleedoutHealthDamageMult * this->totalDamage;
    *(unsigned*)&this->physicalDamage = *(unsigned*)&this->totalDamage;
    float scale = fArmorScalingFactor;
    float reduction = sub_1406c9f00((char*)t) * scale * 0.01f;  // src: GUESS (medium) reduction from armor/magic
    reduction = reduction + t->GetArmorBaseFactorSum();
    Actor* aggressor = (Actor*)(aggr.p);  // src: GUESS (medium) aggressor actor from +0x18 handle
    if (aggressor && this->weapon) BGSEntryPoint_HandleEntryPoint(0x25, aggressor, (void*)this->weapon, (char*)t, &reduction);
    float reductionCap = fMaxArmorRating * 0.01f;  // src: GUESS (medium) cap on reduction
    if (!(reduction < reductionCap)) reduction = reductionCap;
    TESObjectWEAP* weapon = this->weapon;  // src: GUESS (medium) weapon at +0x30
    float resistedDamage;
    if (weapon && (char*)weapon != pUnarmed) {
        resistedDamage = sub_14041f040(this->totalDamage, reduction);
        weapon = this->weapon;
    } else {
        resistedDamage = 0.0f;
    }
    this->resistedPhysicalDamage = resistedDamage;
    this->totalDamage = (1.0f - reduction) * this->totalDamage;
    if (weapon && (int)weapon->weaponData.resistance != -1) {
        float r = AV((char*)t, weapon->weaponData.resistance);
        r = (r < 100.0f ? r : 100.0f) * 0.01f;
        if (r > 0.0f && !(r > 1.0f)) this->totalDamage = (1.0f - r) * this->totalDamage;
    }
    if (!skipBlock) {
        TESObjectARMO* shield = t->GetEquippedShieldObject();
        bool blocking = (t->boolBits >> 31) ? false : (t->IsBlocking() != 0);
        bool bashOnly;
        if (!shield && !((AIProcess*)*(void**)&t->currentProcess)->GetCurrentWeapon(0) && blocking)
            bashOnly = true;
        else
            bashOnly = false;
        RefPtr2 src(this->sourceRef);
        bool facing = false;
        if (src.p) {
            facing = CombatUtilities::IsTargetWithinStrikeAngle(t, (TESObjectREFR*)src.p, (float*)&t->data.location, (float*)(src.p + 0x54), 0, 1.0f, 0, 0) != 0;
        } else if (aggressor) {
            char* wp = ((char*)this->weapon);
            if (((char*)aggressor) == TESObjectREFR_pPlayerRefr && wp && ((unsigned char)(*(unsigned char*)&((TESObjectWEAP*)wp)->weaponData.animationType - 7) & 0xfd) == 0)
                facing = CombatUtilities::IsTargetWithinStrikeAngle(aggressor, t, (float*)&aggressor->data.location, (float*)&t->data.location, 0, 1.0f, 0, 0) != 0;
            else
                facing = CombatUtilities::IsTargetWithinStrikeAngle(t, aggressor, (float*)&t->data.location, (float*)&aggressor->data.location, 0, 1.0f, 0, 0) != 0;
        }
        if (blocking && (((this->flags >> 2) & 1) || facing)) {
            this->flags |= 1;
            unsigned timed = 0;
            if (!shield && ((AIProcess*)*(void**)&t->currentProcess)->GetCurrentWeapon(0)) timed = (t->actorState2.weaponState & 0xe0) >= 0x60;
            float* blockAmount = &this->percentBlocked;  // src: GUESS (low) block amount slot
            char* wp = ((char*)this->weapon);
            if (bashOnly && ((wp && (unsigned)(*(signed char*)&((TESObjectWEAP*)wp)->weaponData.animationType + 1) > 7) || src.p)) {
                *blockAmount = 0.0f;
            } else {
                float base;
                if (shield) {
                    base = (float)*(unsigned short*)&shield->armorRating * 0.01f;
                } else if (wp) {
                    TESAttackDamageForm* bv = (TESAttackDamageForm*)&static_cast<TESAttackDamageForm&>(*(TESObjectWEAP*)wp);
                    base = (float)(unsigned short)bv->GetAttackDamage();
                } else {
                    base = 0.0f;
                }
                bool staggerFlag = ((unsigned char*)&this->flags)[2] & 1;
                float blk = AV((char*)t, 0x42);
                float sta = AV((char*)t, 9);
                *blockAmount = CombatFormulas_CalcBlock(base, sta, blk, timed, bashOnly, staggerFlag);
            }
            BGSEntryPoint_HandleEntryPoint(0x27, t, blockAmount);
            float mx = fPlayerMaxResistance * 0.01f;
            float v = *blockAmount < mx ? *blockAmount : mx;
            *blockAmount = v;
            if (v > 0.0f) this->totalDamage = (1.0f - v) * this->totalDamage;
            if (timed)
                this->flags |= 2;
            else
                this->flags &= 0xfffffffd;
            if (!bashOnly) {
                float s = this->resistedPhysicalDamage;
                s = s - (1.0f - v) * s;
                this->resistedPhysicalDamage = s;
                if (s < 0.0f) this->resistedPhysicalDamage = 0.0f;
                if (!(v < 1.0f)) this->resistedPhysicalDamage = 0.0f;
            }
        }
    }
    char* wp = ((char*)this->weapon);
    if (!wp || (unsigned)(*(signed char*)&((TESObjectWEAP*)wp)->weaponData.animationType + 1) <= 7) {
        float r = AV((char*)t, 0xa3);
        r = (r < 100.0f ? r : 100.0f) * 0.01f;
        if (r > 0.0f) this->reflectedDamage = r * this->totalDamage;
    }
    if (((char*)t) == (char*)g_pPlayer && (int)((VATS*)VATS_pInstance)->mode != 0) {
        this->totalDamage = fVATSPlayerDamageMult * this->totalDamage;
        this->physicalDamage = fVATSPlayerDamageMult * this->physicalDamage;
        this->targetedLimbDamage = fVATSPlayerDamageMult * this->targetedLimbDamage;
        this->resistedPhysicalDamage = fVATSPlayerDamageMult * this->resistedPhysicalDamage;
        this->resistedTypedDamage = fVATSPlayerDamageMult * this->resistedTypedDamage;
    }
    MagicTarget* magicTarget = &static_cast<MagicTarget&>(*t);  // src: GUESS (medium) MagicTarget vtable subobject at +0xa0
    if (magicTarget->IsInvulnerable()) {
        *(unsigned long long*)&this->totalDamage = 0;
        this->targetedLimbDamage = 0.0f;
        *(unsigned long long*)&this->resistedPhysicalDamage = 0;
        this->stagger = 0.0f;
    }
}

// sub_1407f1040  name: HitData::SetTargetedLimb  // src: LE_MAP (?SetTargetedLimb@HitData@@AAEXPAVProjectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407f1040 -- Projectile hit-location resolver (hitRecord = hit record, sourceProj = optional source
// projectile).  Looks up the hit reference (hitRecord+0x1c), picks the body-part data index for the hit
// (hitRecord+0x8c) either from a stored id (hitRecord+0x48), the source projectile's hit (sub_1407fc080) or by a
// ray cast (NiPick against the target's collision, only for the player as shooter) plus a random
// weighted choice among the part candidates around the hit position, fills the hit position
// (hitRecord+0), normal (hitRecord+0xc), the part's damage scale (hitRecord+0x58) and keeps the max multiplier
// (hitRecord+0x74).
void HitData::SetTargetedLimb(Projectile* sourceProj /* src: GUESS (medium) */) {
    SKD_FN(1407f1040);
    if ((this->flags >> 0xD) & 1) return;
    unsigned hitHandle = this->target;  // src: GUESS (medium)
    Actor* hitRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hitHandle, (char**)&hitRef);
    Struct_1407f1040_partData* partData = 0;  // chosen body part data  // src: GUESS (medium)
    BGSBodyPartData* partContainer = 0;  // body part data container  // src: GUESS (medium)
    char* shooterRef = 0;  // src: GUESS (medium)
    float aimX, aimY, aimZ;  // src: GUESS (low)

    if (!hitRef) goto L63;
    if (hitRef->formType != 0x3E) goto L63;
    partContainer = (BGSBodyPartData*)Actor_GetBodyPartData((char*)hitRef);
    {
        Struct_1407efac0* storedPart = (Struct_1407efac0*)this->VATSCommand;  // src: GUESS (medium)
        if (storedPart) {
            if (storedPart->unk10 != -1) {
                if (!partContainer) goto L63;
                partData = (Struct_1407f1040_partData*)BGSBodyPartData_GetBodyPart_8b740((char*)partContainer, storedPart->unk10);
                this->damageLimb = partData ? partData->damageLimb : 1u;
                goto L55;
            }
            if (!sub_140441920(storedPart->unk00)) {
                this->damageLimb = 1;
                goto L63;
            }
            if ((this->flags >> 0xC) & 1) {
                this->damageLimb = 0;
                goto L63;
            }
        } else if (sourceProj) {
            Struct_1407f1040* srcHit = sourceProj->GetImpactData(hitRef);  // src: GUESS (medium)
            if (!srcHit) goto L63;
            unsigned srcPartIndex = srcHit->unk30;  // src: GUESS (medium)
            this->damageLimb = srcPartIndex;
            partData = (Struct_1407f1040_partData*)partContainer->GetBodyPart(srcPartIndex);
            *(unsigned*)&this->hitPosition.x = srcHit->unk00;
            *(unsigned int*)&this->hitPosition.y = srcHit->unk04;
            *(unsigned int*)&this->hitPosition.z = srcHit->unk08;
            this->hitDirection.x = sourceProj->velocity.x;
            this->hitDirection.y = sourceProj->velocity.y;
            this->hitDirection.z = sourceProj->velocity.z;
            NiPoint3_Unitize((float*)&this->hitDirection);
            float srcN3 = srcHit->unk14, srcN2 = srcHit->unk10;  // src: GUESS (low)
            this->hitDirection.x = this->hitDirection.x - srcHit->unk0C;
            this->hitDirection.y = this->hitDirection.y - srcN2;
            this->hitDirection.z = this->hitDirection.z - srcN3;
            NiPoint3_Unitize((float*)&this->hitDirection);
            goto L55;
        }
    }

    // LABEL_19: ray cast / random pick against the shooter's body parts
    {
        unsigned shooterHandle = this->aggressor;  // src: GUESS (medium)
        char* shooter = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&shooterHandle, &shooter);
        shooterRef = shooter;
        const float* aimVec;  // src: GUESS (medium)
        if (shooterRef)
            aimVec = (const float*)Actor_GetWeaponPosition(shooterRef, (this->flags >> 0x11) & 1);
        else
            aimVec = NiPoint3_ZERO;
        aimX = aimVec[0];
        aimY = aimVec[1];
        aimZ = aimVec[2];
    }
    {
        unsigned candWeights[6];  // src: GUESS (medium)
        char* candParts[6];  // src: GUESS (medium)
        unsigned totalWeight = 0, candCount = 0;  // src: GUESS (medium)
        NiAVObject* hitNode = (NiAVObject*)Node((char*)hitRef);  // src: GUESS (medium)
        if (!shooterRef || !hitNode) goto L51;
        if (!Node(shooterRef)) goto L51;
        {
            float hitCenterX = hitNode->worldBound.center.x, hitCenterY = hitNode->worldBound.center.y, hitCenterZ = hitNode->worldBound.center.z;  // src: GUESS (medium)
            Struct_1407f1040_shooterNode* shooterNode = (Struct_1407f1040_shooterNode*)Node(shooterRef);  // src: GUESS (medium)
            float shooterCenterX = shooterNode->shooterCenterX, shooterCenterY = shooterNode->shooterCenterY, shooterCenterZ = shooterNode->shooterCenterZ;  // src: GUESS (medium)
            bool hitFound = false;  // src: GUESS (medium)
            if (shooterRef == TESObjectREFR_pPlayerRefr) {
                float rayOrigin[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
                float rayDir[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
                ((void (*)(char*, float*, float*, int))(*(const Actor_vtbl**)shooterRef)->GetEyeVector)(shooterRef, rayOrigin, rayDir, 0);  // class: RECORDED (receiver seen in the original game)
                float rayLen = 512.0f;  // src: GUESS (medium)
                NiAVObject* rayHit = Projectile_PickSceneGraph_fc980(hitNode, rayOrigin, rayDir, &rayLen, 0);  // src: GUESS (medium)
                if (rayHit) {
                    alignas(16) char pickRec[0x50];  // src: GUESS (medium)
                    NiPick_ctor(pickRec, 0, 8);
                    ((Struct_1407f1040_pickRec*)pickRec)->unk10 = 0x100;
                    float pickDir[3];  // src: GUESS (medium)
                    pickDir[0] = rayHit->worldBound.center.x - rayOrigin[0];
                    pickDir[1] = rayHit->worldBound.center.y - rayOrigin[1];
                    pickDir[2] = rayHit->worldBound.center.z - rayOrigin[2];
                    NiPoint3_Unitize(pickDir);
                    if (sub_140fcd130(pickRec, rayOrigin, pickDir, 256.0f, rayHit, 0)) {
                        NiPick_Results_FindClosest((char*)&((Struct_1407f1040_pickRec*)pickRec)->results[0]);
                        Struct_1407f1040_pickedRec* pickedRec = (Struct_1407f1040_pickedRec*)*(char**)((Struct_1407f1040_pickRec*)pickRec)->firstResult;  // src: GUESS (medium)
                        if (pickedRec) {
                            *(unsigned*)&this->hitPosition.x = pickedRec->hitX;
                            *(unsigned int*)&this->hitPosition.y = pickedRec->hitY;
                            *(unsigned int*)&this->hitPosition.z = pickedRec->hitZ;
                            hitFound = true;
                        }
                    } else {
                        float hitZ = rayOrigin[2] + rayDir[2] * rayLen;  // src: GUESS (medium)
                        float hitY = rayOrigin[1] + rayDir[1] * rayLen;  // src: GUESS (medium)
                        this->hitPosition.x = rayDir[0] * rayLen + rayOrigin[0];
                        this->hitPosition.y = hitY;
                        this->hitPosition.z = hitZ;
                        hitFound = true;
                    }
                    NiPick_dtor(pickRec);
                }
            }
            // LABEL_33
            if (!Actor_GetWeaponMovement(shooterRef, (this->flags >> 0x11) & 1, (float*)&this->hitDirection)) {
                this->hitDirection.x = hitCenterX - shooterCenterX;
                this->hitDirection.y = hitCenterY - shooterCenterY;
                this->hitDirection.z = hitCenterZ - shooterCenterZ;
            }
            if (!hitFound) {
                float toShooter[3];  // src: GUESS (medium)
                toShooter[0] = shooterCenterX - hitCenterX;
                toShooter[1] = shooterCenterY - hitCenterY;
                toShooter[2] = shooterCenterZ - hitCenterZ;
                NiPoint3_Unitize(toShooter);
                float fallbackZ = toShooter[2] * 32.0f + hitCenterZ;  // src: GUESS (low)
                float fallbackY = toShooter[1] * 32.0f + hitCenterY;  // src: GUESS (low)
                this->hitPosition.x = toShooter[0] * 32.0f + hitCenterX;
                this->hitPosition.y = fallbackY;
                this->hitPosition.z = fallbackZ;
            }
            float rayVec[4];  // aim vector scaled into the query  // src: GUESS (medium)
            rayVec[0] = aimX * 0.0142875f;
            rayVec[1] = aimY * 0.0142875f;
            rayVec[2] = aimZ * 0.0142875f;
            rayVec[3] = 200.0f;
            bhkRefObject* hitBody = AnimationUtils_GetClosestBody(Node((char*)hitRef), rayVec, 0);  // src: GUESS (medium)
            if (!hitBody) goto L51;
            Struct_1407f1040_bodyObj* bodyObj = (Struct_1407f1040_bodyObj*)*(char**)&hitBody->referencedObject;  // src: GUESS (medium)
            NiAVObject* collObj = TESHavokUtilities_FindCollidableObject(bodyObj ? (char*)&bodyObj->collidable : 0);  // src: GUESS (medium)
            if (collObj) {
                NiNode* asNode = collObj->AsNode();  // src: GUESS (medium)
                NiNode* partKey = (NiNode*)(asNode ? ((char*)asNode) : (char*)collObj->parent);  // src: GUESS (low)
                int partIndex = Actor_GetDamageLocation((char*)hitRef, (char*)partKey);  // src: GUESS (medium)
                if (partIndex != -1) {
                    Struct_1407f1040_candPart* candPart = (Struct_1407f1040_candPart*)partContainer->GetBodyPart(partIndex);  // src: GUESS (medium)
                    if (candPart) {
                        unsigned candWeight = candPart->candWeight;  // src: GUESS (medium)
                        totalWeight = candWeight;
                        candWeights[0] = candWeight;
                        candParts[0] = (char*)candPart;
                        candCount = 1;
                    }
                }
            }
            unsigned roll = BSRandom_UnsignedInt(GetSharedRandomGenerator(), totalWeight);  // src: GUESS (medium)
            unsigned ci = 0;  // src: GUESS (medium)
            if (candCount) {
                do {
                    unsigned candWeight = candWeights[ci];  // src: GUESS (low)
                    if (roll < candWeight) {
                        partData = (Struct_1407f1040_partData*)candParts[ci];
                        if (partData) {
                            this->damageLimb = partData->damageLimb;
                            goto L51;
                        }
                        break;
                    }
                    roll -= candWeight;
                    ++ci;
                } while (ci < candCount);
            }
            this->damageLimb = 0xFFFFFFFFu;
        }
    }
L51:
    if (shooterRef) {
        ReleaseObj(shooterRef);
        shooterRef = 0;
    }
L55:
    if (partData) {
        this->damageLimb = partData->damageLimb;
        float dmgScale = CombatFormulas_CalcTargetedLimbDamage(&static_cast<ActorValueOwner&>(*hitRef), (char*)partData, this->totalDamage);  // src: GUESS (medium)
        this->targetedLimbDamage = dmgScale;
        if ((char*)hitRef == TESObjectREFR_pPlayerRefr) {
            dmgScale = dmgScale * fCombatPlayerLimbDamageMult;
            this->targetedLimbDamage = dmgScale;
        }
        float partMult = partData->partMult;  // src: GUESS (medium)
        TESObjectWEAP* proj = this->weapon;  // src: GUESS (medium)
        if (!proj || (unsigned)((int)*(signed char*)&proj->weaponData.animationType + 1) <= 7) partMult = 1.0f;
        if (partMult > this->bonusHealthDamageMult) this->bonusHealthDamageMult = partMult;
    }
L63:
    if (hitRef) ReleaseObj((char*)hitRef);
}

// sub_1407f0690  name: HitData::CalculateStagger  // src: LE_MAP (?CalculateStagger@HitData@@SAMPAVActor@@0PAVTESObjectWEAP@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 10.0)
// static
float HitData::CalculateStagger(Actor* self, Actor* b /* src: GUESS (medium) */, TESObjectWEAP* ctx /* src: GUESS (low) */, float baseValue /* src: GUESS (low) */) {
    SKD_FN(1407f0690);
    float result = baseValue;
    if (b) {
        TESBoundObject* weapon = 0;  // src: GUESS (low)
        if (self == 0 || !Actor_IsAttackState6(self)) {
            result = CombatFormulas_CalcAttackStagger(self ? (char*)&static_cast<ActorValueOwner&>(*self) : 0, &static_cast<ActorValueOwner&>(*b), ctx, baseValue);
        } else {
            result = CombatFormulas_CalcBashStagger(&static_cast<ActorValueOwner&>(*self), &static_cast<ActorValueOwner&>(*b));
        }
        ActorValueOwner* subObj = &static_cast<ActorValueOwner&>(*b);  // sub-object whose vtable provides the two factors (src: GUESS (low))
        float adjust = 0.0f;  // src: GUESS (low)
        if (0.0f < result && baseValue == 0.0f && b->IsBlocking() && (b->boolBits >> 31) == 0) {
            TESObjectARMO* cached = b->GetEquippedShieldObject();  // src: GUESS (low)
            if (cached != 0) {
                adjust = (float)*(unsigned short*)&cached->armorRating * 0.01f;
            } else {
                InventoryEntryData* weaponRef = b->currentProcess->GetCurrentWeapon(0);
                if (weaponRef) weapon = weaponRef->object;
                if (weapon && (*(unsigned*)&b->actorState2 & 0xe0) > 0x5f) adjust = sub_14028c140(weapon);  // src: GUESS (low)
            }
            float factorA = subObj->GetActorValue(0x24);  // src: GUESS (low)
            float factorB = subObj->GetActorValue(9);  // src: GUESS (low)
            adjust = sub_14041f560(adjust, factorB, factorA);  // src: GUESS (low)
            result -= adjust;
            result = (result > fStaggerMin) ? result : fStaggerMin;
        }
    }
    return result;
}

// sub_1407efa20  name: HitData::ClearData  // src: LE_MAP (?ClearData@HitData@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.3 above the next one)
// sub_1407efa20: resets a 0x90-byte transform/bound record to default state
void HitData::ClearData() {
    SKD_FN(1407efa20);
    Struct_1407efa20_self* self = (Struct_1407efa20_self*)this;
    self->skill = 0xFFFFFFFFFFFFFFFFULL;
    self->totalDamage = 0;
    self->targetedLimbDamage = 0;
    self->resistedPhysicalDamage = 0;
    self->stagger = 0;
    _ReadWriteBarrier();
    self->hitPosition = (*(float*)&NiPoint3_ZERO);
    self->unk04 = g_HighProcessData_ctor_float;
    self->unk08 = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    self->hitDirection = (*(float*)&NiPoint3_ZERO);
    self->unk10 = g_HighProcessData_ctor_float;
    self->unk14 = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    self->weapon = 0;
    self->skillLevel = 0x3F800000U;
    _ReadWriteBarrier();
    self->criticalEffect = 0;
    self->attackDataSpell = 0;
    self->VATSCommand = 0;
    (*(uint64_t*)&self->reflectedDamage) = 0;
    _ReadWriteBarrier();
    self->sneakAttackBonus = 0x3F800000ULL;
    self->pushBack = 0;
    self->equipIndex = 0;
}

// sub_1407f04e0  name: HitData::PredictVATSCommandHealthDamage  // src: FO4_PDB (?PredictVATSCommandHealthDamage@HitData@@SAMAEBV?$BSTSmartPointer@VVATSCommand@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 8.1 above the next one)
// sub_1407f04e0 -- build a default query descriptor for the owner a1 (flags from its kind, owner back-pointer), resolve a1's
// handle at +0xc and, when it names a live object, run the fill routine with the global singleton; returns the first float of the
// result block (0 when a1 is null). The descriptor's embedded reference is released on exit.
// static
float HitData::PredictVATSCommandHealthDamage(uint32_t* owner /* src: GUESS (medium) */) {
    SKD_FN(1407f04e0);
    float estimatedDamage = 0.0f;  // src: GUESS (medium) first float of the result block
    if (owner) {
        Desc desc;  // src: GUESS (medium) query descriptor
        Actor* targetRef = 0;  // src: GUESS (low) set only when the resolved object's formType is 0x3e
        desc.q18 = 0;
        desc.d20 = 0;
        desc.ref = 0;
        desc.q88 = 0xFFFFFFFFFFFFFFFFull;
        desc.res = _mm_setzero_ps();
        desc.q60 = 0;
        desc.d68 = 0;
        desc.v0[0] = (*(float*)&NiPoint3_ZERO);
        desc.v0[1] = g_HighProcessData_ctor_float;
        desc.v0[2] = g_HighProcessData_ctor_float_2;
        desc.v1[0] = (*(float*)&NiPoint3_ZERO);
        desc.v1[1] = g_HighProcessData_ctor_float;
        desc.v1[2] = g_HighProcessData_ctor_float_2;
        desc.q30 = 0;
        desc.one = 0x3f800000;
        desc.q38 = 0;
        desc.q40 = 0;
        desc.owner = 0;
        desc.q70 = 0x3f800000;
        desc.q78 = 0;
        desc.d84 = 0;
        desc.flags = ((*owner != 4) ? 0x1000u : 0u) | 0x2000u;
        if (owner[3]) {
            Actor* resolved = 0;  // src: GUESS (medium) object resolved from the handle at +0xc
            ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer)(owner + 3, &resolved);
            if (resolved) {
                desc.owner = (char*)owner;
                PlayerCharacter* singleton = g_pPlayer;  // src: GUESS (medium) global singleton
                if ((char)resolved->formType == 0x3e) targetRef = resolved;
                InventoryEntryData* curWeapon = singleton->currentProcess->GetCurrentWeapon(0);  // src: GUESS (medium) current weapon via AIProcess
                HitData_InitializeHitData_efca0(&desc, singleton, targetRef, curWeapon, false);
                BSHandleRefObject* refHolder = &static_cast<BSHandleRefObject&>(*resolved);  // src: GUESS (low) embedded refcounted object
                if ((_InterlockedDecrement((volatile long*)&refHolder->_refCount) & 0x3ff) == 0) ((NiRefObject*)refHolder)->DeleteThis();
            }
        }
        estimatedDamage = _mm_cvtss_f32(desc.res);
    }
    return estimatedDamage;  // src: GUESS (low)
}

// sub_1407f08a0  name: HitData::Copy  // src: FO4_PDB (?Copy@HitData@@AEAAXAEBV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 4.9)
// sub_1407f08a0 -- field-wise copy-assign of a ~0x80-byte record, incl. a ref-counted pointer at +0x28.
void HitData::Copy(unsigned int* src /* src: GUESS (high) */) {
    SKD_FN(1407f08a0);
    Struct_1407f08a0_dst* dst /* src: GUESS (high) */ = (Struct_1407f08a0_dst*)this;
    dst->aggressor = src[6];
    dst->target = src[7];
    dst->sourceRef = src[8];
    dst->skill = src[0x22];
    dst->damageLimb = src[0x23];
    dst->totalDamage = src[0x14];
    dst->physicalDamage = src[0x15];
    dst->targetedLimbDamage = src[0x16];
    dst->percentBlocked = src[0x17];
    dst->resistedPhysicalDamage = src[0x18];
    dst->resistedTypedDamage = src[0x19];
    dst->stagger = src[0x1a];
    dst->hitPosition = src[0];
    dst->unk04 = src[1];
    dst->unk08 = src[2];
    dst->hitDirection = src[3];
    dst->unk10 = src[4];
    dst->unk14 = src[5];
    *(unsigned long long*)((unsigned int*)dst + 0xc) = (*(unsigned long long*)&((HitData*)src)->weapon);
    dst->skillLevel = src[0x1b];
    *(unsigned long long*)((unsigned int*)dst + 0xe) = (*(unsigned long long*)&((HitData*)src)->criticalEffect);
    *(unsigned long long*)((unsigned int*)dst + 0x10) = (*(unsigned long long*)&((HitData*)src)->attackDataSpell);
    *(unsigned long long*)((unsigned int*)dst + 0x12) = (*(unsigned long long*)&((HitData*)src)->VATSCommand);
    dst->equipIndex = src[0x21];
    dst->flags = src[0x20];
    dst->bonusHealthDamageMult = src[0x1d];
    dst->sneakAttackBonus = src[0x1c];
    // Ref-counted pointer at +0x28: take a reference on the new one, release the old one.
    long long* oldp = *(long long**)((unsigned int*)dst + 10);  // src: GUESS (medium)
    long long* newp = (long long*)(*(void**)&((HitData*)src)->attackData);  // src: GUESS (medium)
    if (oldp != newp) {
        if (newp) _InterlockedIncrement((long*)(newp + 1));
        *(long long**)((unsigned int*)dst + 10) = newp;
        if (oldp) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)oldp)->_refCount, -1) == 1)
                ((NiRefObject*)oldp)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
    dst->pushBack = src[0x1e];
    dst->reflectedDamage = src[0x1f];
}

// sub_1407f17c0  name: HitData::AdjustAttackDamage  // src: LE_MAP (?AdjustAttackDamage@HitData@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Works out the damage of a hit: perks of both sides, a sneak attack of the player, a critical hit, and the attack damage value of the attacker.
// locals: src: GUESS (confidence: high) (named from their use)
void HitData::AdjustAttackDamage() {
    SKD_FN(1407f17c0);
    using namespace hit_damage;
    const ActorPointer target(this->target);
    const ActorPointer aggressor(this->aggressor);
    if (target.p && static_cast<MagicTarget*>(target.p)->IsInvulnerable()) return;
    if (aggressor.p) BGSEntryPoint_HandleEntryPoint(kModAttackDamage, aggressor.p, this->weapon, target.p, &this->totalDamage);
    if (target.p) BGSEntryPoint_HandleEntryPoint(kModIncomingDamage, target.p, aggressor.p, this->weapon, &this->totalDamage);
    if (this->flags & kUnk1000) return;

    const bool isArmed = this->weapon && (char*)this->weapon != (*(char**)&pUnarmed);
    const bool isRanged = isArmed && IsRanged(this->weapon);
    if (IsSneakAttack(aggressor.p, target.p, isRanged)) MultiplySneakAttack(this, aggressor.p, target.p);
    if (RollsCritical(this, aggressor.p, target.p, isArmed ? SkillLevel(this) : 9)) AddCritical(this, aggressor.p, target.p);
    if (target.p && Actor_InKillMove((char*)target.p)) this->totalDamage = fCombatKillMoveDamageMult * this->totalDamage;
    if (aggressor.p) this->totalDamage = static_cast<ActorValueOwner*>(aggressor.p)->GetActorValue(kAttackDamageMult) * this->totalDamage;
}

// sub_1407ef7d0  name: HitData::HitData  // src: GUESS (confidence: high) (clears the 0x90 bytes, stands before HitData::InitializeHitData; callers call Populate on the same object)
// sub_1407ef7d0: constructs a 0x90-byte transform/bound entry and returns this
void* HitData::Construct_1407ef7d0() {
    SKD_FN(1407ef7d0);
    HitData* self = (HitData*)this;
    (*(unsigned long long*)&self->hitPosition.x) = 0;
    (*(unsigned long long*)&self->hitPosition.z) = 0;
    (*(unsigned long long*)&self->hitDirection.y) = 0;
    (*(unsigned long long*)&self->aggressor) = 0;
    self->sourceRef = 0;
    (*(unsigned long long*)&self->attackData) = 0;
    (*(unsigned long long*)&self->totalDamage) = 0;
    (*(unsigned long long*)&self->targetedLimbDamage) = 0;
    (*(unsigned long long*)&self->resistedPhysicalDamage) = 0;
    (*(unsigned int*)&self->stagger) = 0;
    (*(long long*)&self->skill) = -1;
    _ReadWriteBarrier();

    ((HitData*)self)->hitPosition.x = (*(float*)&NiPoint3_ZERO);
    ((HitData*)self)->hitPosition.y = g_HighProcessData_ctor_float;
    ((HitData*)self)->hitPosition.z = g_HighProcessData_ctor_float_2;
    ((HitData*)self)->hitDirection.x = (*(float*)&NiPoint3_ZERO);
    ((HitData*)self)->hitDirection.y = g_HighProcessData_ctor_float;
    ((HitData*)self)->hitDirection.z = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();

    (*(unsigned long long*)&self->weapon) = 0;
    (*(unsigned long long*)&self->criticalEffect) = 0;
    (*(unsigned long long*)&self->attackDataSpell) = 0;
    (*(unsigned long long*)&self->VATSCommand) = 0;
    *(uint64_t*)&((HitData*)self)->reflectedDamage = 0;
    (*(unsigned int*)&self->pushBack) = 0;
    self->equipIndex = 0;
    (*(unsigned int*)&self->skillLevel) = 0x3F800000u;
    (*(unsigned long long*)&self->sneakAttackBonus) = 0x3F800000uLL;
    return self;
}

// sub_1407ef890  name: HitData::HitData  // src: LE_MAP (matched by hand, confidence: medium: body, callers; HitData::HitData: the copy constructor of 0x90 bytes; the task queue copies the hit data of a message with it)
// sub_1407ef890 -- copy constructor of a 0x90-byte record: default-construct the three points (+0x00,
// +0x0c, +0x18) and the ref-counted pointer (+0x28), then copy every field from `o` (points, the 0x50..0x6b
// block, handles/pointers at +0x30..+0x48, the scalar fields at +0x6c..+0x8c) and assign the smart pointer.
// EH unwind map: member smart-pointer dtor sub_1403eb660 (this+0x28).
void* HitData::Construct_1407ef890(void* o__p) {
    SKD_FN(1407ef890);
    Rec* self /* src: GUESS (high) */ = (Rec*)this;
    const Rec* o /* src: GUESS (medium) */ = (const Rec*)o__p;
    return new (self) Rec(*o);
}
