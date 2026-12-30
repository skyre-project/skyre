// name: Actor::KillImpl  // src: LE_MAP (?KillImpl@Actor@@MAEXPAV1@M_N1@Z, matched by unique string "'%s' (%08X) was killed by '%s' (%08X).")
// name: Actor::KillImpl  // src: COMMONLIB (vtable slot 0x10e: virtual void KillImpl(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant))
// sub_1406a9e50: Actor kill (Actor::KillImpl-style). self = victim, killer may be null.
// Flow (as retail):
//  * stop the victim's death/voice sounds, clear "killed"-related flags, notify every high actor of the
//    death (combat target lists), update the AI process, ragdoll/animation state;
//  * build a TESActionData "death" action (kept alive to the end) and run it;
//  * essential victims (DAT_1420b71e8 set and not allowed to die): bleed out instead (or, when already
//    bleeding/unconscious, restore health to fraction*base) and leave;
//  * otherwise: crime/stats/quest bookkeeping, death event (sub_1406bf030), death animation or ragdoll
//    impulse, story-manager kill event (when `sendEvent`), log line, and finally notify the
//    scripts attached to the victim's ref handle.
// Parameters: (victim, killer, damage (unused), sendEvent, ragdollInstant).
#include "types/BGSDefaultObjectManager.h"
#include "types/NiObject.h"
#include "types/TESFullName.h"
#include "types/TESObjectREFR.h"
#include "types/TESNPC.h"
#include "types/Struct_14054f690.h"
#include "polymorphic_object.h"
#include "types/bhkCharacterController.h"
#include "types/NiRefObject.h"
#include "types/ActorValueOwner.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TESRace.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/Struct_1406de5c0.h"
#include "types/NiNode.h"
#include "types/MagicItem.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/HighProcessData.h"
#include "types/CombatController.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/CombatGroup.h"
#include "types/ActorState.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
#include "types/Struct_14067d590.h"
#include <intrin.h>
#include <math.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BGSScene.h"
#include "types/bhkUtilFunctions.h"
#include "types/RefrInteraction.h"
#include "types/TESActorBase.h"
#include "types/AIProcess.h"

namespace {
// Struct_releaseRefObj_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRefObj_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1406a9e50_killer_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1406a9e50_killer_b {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0xD0];
    unsigned int lifeFlags;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x118];
    unsigned int combatFlags;  // 204  src: GUESS (low)
};
}

namespace {
// Struct_1406a9e50_pCombatManager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406a9e50_pCombatManager {
    unsigned char _pad_0[0x5C];
    unsigned int combatCount;  // 5C  src: GUESS (medium)
};
}

namespace {
// Struct_1406a9e50_killerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9e50_killerRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_killerRef) == 0x2C, "Struct_1406a9e50_killerRef layout");
}

namespace {
// Struct_1406a9e50_vb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9e50_vb {
    unsigned char _pad_0[0xD8];
    unsigned char fullName[0x8];  // D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_vb) == 0xE0, "Struct_1406a9e50_vb layout");
}

namespace {
// Struct_1406a9e50_victimRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9e50_victimRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_victimRef) == 0x2C, "Struct_1406a9e50_victimRef layout");
}

namespace {
// Struct_1406a9e50_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_unk20_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_1406a9e50_unk20_el) == 0xC, "Struct_1406a9e50_unk20_el layout");
}

namespace {
// Struct_1406a9e50_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_ref {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x98];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_ref) == 0x100, "Struct_1406a9e50_ref layout");
}

namespace {
// Struct_1406a9e50_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_g {
    unsigned char _pad_0[0x130];
    char* unk130;  // 130
    unsigned char _pad_138[0x1E0];
    char* unk318;  // 318
};
static_assert(sizeof(Struct_1406a9e50_g) == 0x320, "Struct_1406a9e50_g layout");
}

namespace {
// Struct_1406a9e50_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_b {
    unsigned char _pad_0[0x58];
    int actionStage;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a9e50_b) == 0x5C, "Struct_1406a9e50_b layout");
}

namespace {
// Struct_1406a9e50_DAT_1420a9ab0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_DAT_1420a9ab0 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_DAT_1420a9ab0) == 0xC, "Struct_1406a9e50_DAT_1420a9ab0 layout");
}

namespace {
// Struct_1406a9e50_killer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_killer {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xB0];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_killer) == 0x100, "Struct_1406a9e50_killer layout");
}

namespace {
// Struct_1406a9e50_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_b_2 {
    unsigned char _pad_0[0x8];
    char* animation;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x48];
    int actionStage;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1406a9e50_b_2) == 0x60, "Struct_1406a9e50_b_2 layout");
}

// AIProcess in sub_1406a9e50: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1406a9e50_DAT_1420a8fe8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_DAT_1420a8fe8 {
    unsigned char _pad_0[0x8];
    unsigned int settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_DAT_1420a8fe8) == 0xC, "Struct_1406a9e50_DAT_1420a8fe8 layout");
}

namespace {
// Struct_1406a9e50_loc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9e50_loc {
    unsigned char _pad_0[0xEC];
    unsigned char isCleared;  // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a9e50_loc) == 0xED, "Struct_1406a9e50_loc layout");
}

namespace {
// Struct_1406a9e50_lists: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9e50_lists {
    unsigned char _pad_0[0x8];
    char* combatGroups;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    unsigned short groupCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406a9e50_lists) == 0x18, "Struct_1406a9e50_lists layout");
}
struct PlayerCamera;
struct PlayerCharacter;
struct ProcessLists;
struct TES;

// Opaque_1406a9e50_action2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a9e50_action2;

// Opaque_1406a9e50_deathObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a9e50_deathObj;

// Opaque_1406a9e50_kb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a9e50_kb;

// Opaque_1406a9e50_o: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a9e50_o;

namespace {
// Struct_1406a9e50_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9e50_actor {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_actor) == 0x100, "Struct_1406a9e50_actor layout");
}

namespace {
// Struct_1406a9e50_graphPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9e50_graphPtr {
    unsigned char _pad_0[0x40];
    int graphsCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned int lock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1406a9e50_graphPtr) == 0xA8, "Struct_1406a9e50_graphPtr layout");
}

namespace {
// Struct_1406a9e50_hl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9e50_hl {
    unsigned char _pad_0[0x20];
    Struct_1406a9e50_unk20_el* members;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1406a9e50_hl) == 0x38, "Struct_1406a9e50_hl layout");
}

namespace {
// Struct_1406a9e50_g2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a9e50_g2 {
    unsigned char _pad_0[0x310];
    void* fallbackAction;  // 310  src: GUESS (medium)
    unsigned char _pad_318[0x906];
    char hasFallbackAction;  // C1E  src: GUESS (medium)
    unsigned char _pad_C1F[0x1];
};
static_assert(sizeof(Struct_1406a9e50_g2) == 0xC20, "Struct_1406a9e50_g2 layout");
}

namespace {
// Struct_1406a9e50_gm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a9e50_gm {
    unsigned char _pad_0[0x40];
    int graphsCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long lock;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a9e50_gm) == 0xA8, "Struct_1406a9e50_gm layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" {
// globals
extern PlayerCharacter* DAT_143230778;  // player (PlayerCharacter*)
extern char DAT_1431df300[];  // player ref (TESObjectREFR*)
extern char DAT_14219e55c[];  // invalid ref handle
extern char DAT_143254a78[];  // ProcessLists*
extern char DAT_143243338[];
extern char DAT_1420b71e8[];  // essential-protection toggle (byte)
extern char DAT_141b5be8c[];  // 20.0f
extern char DAT_1420a9ab0[];  // Setting, float value at +8 (0.3)
extern char DAT_1431a5720[];
extern ProcessLists* DAT_14219e570;
extern char DAT_14323042c[];
extern char DAT_1420a9c18[];  // Setting, float value at +8 (1000.0)
extern char DAT_1420b6958[];
extern char DAT_1420a8fe8[];  // Setting, u32 value at +8 (percent)
extern char DAT_1431a42f8[];
extern char DAT_14219e5c0[];
extern PlayerCamera* DAT_1431a5478;
extern char DAT_1421a05d0[];
extern TES* DAT_1432303b8;
extern char DAT_1420a0518[];  // Setting, float value at +8 (2.0)
extern char DAT_1420b7058[];
extern char DAT_1420a75c8[];
extern char DAT_143242790[];  // NiPoint3 (16-byte slot)
extern char DAT_1420ced58[];
extern char DAT_1420ced5c[];
extern char DAT_1420ced60[];
extern char DAT_1417f423c[];  // 69.991249f
extern char DAT_1420a7508[];
extern char DAT_14209a548[];  // relationship rank -> story value table (int[])
extern char DAT_1420b3a60[];
extern char DAT_1420b68f0[];  // Setting, bool value at +8 (log deaths)
extern char DAT_1431df410[];
extern char vtbl_1418058f8[];  // TESActionData
extern char vtbl_1418058c0[];  // BGSActionData

// callees
void AIProcess_SetKillQueued(char* ai, char* b);
unsigned char Actor_IsDeferredKill(char* self);
void Actor_AddDeferredKill(char* self);
void ExtraDataList_GetWeaponAttackSound(char* list, void* out);
bool BSSoundHandle_IsPlaying(void* h);
bool BSSoundHandle_FadeOutAndRelease(void* h, unsigned short ms);
bool BSSoundHandle_NonForwardingRelease(void* h);
void ExtraDataList_SetWeaponAttackSound(char* list, const void* h);
void ExtraDataList_GetWeaponIdleSound(char* list, void* out);
void ExtraDataList_SetWeaponIdleSound(char* list, const void* h);
void ExtraDataList_GetCreatureAwakeSound(char* list, void* out);
bool BSSoundHandle_Stop(void* h);
void ExtraDataList_SetCreatureAwakeSound(char* list, const void* h);
unsigned* BSPointerHandleManager_GetHandle(unsigned* out, char* ref);
bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);
long long AIProcess_AddActorToDeadBodyArray(char* ai, unsigned* handle);
bool AIProcess_TestLowProcessFlagsBit2(char* ai);
void AIProcess_ClearQueueofGreetings(char* ai);
void AIProcess_SetCrimeReaction(char* ai, char* b);
void AIProcess_ClearMuzzleFlashes(char* ai);
void AIProcess_RemoveAllQueuedItems(char* ai);
void NiAVObject_UpdateRigidConstraints(char* obj, char flag, unsigned char b, unsigned char c);
void IAnimationGraphManagerHolder_InitRagdoll(char* holder, void* arg);
unsigned char Actor_HasInteraction(char* self);
bool TESObjectREFR_GetInteraction(char* self, char** out);
bool RefrInteraction_GetActor(char* pkg, char** out);
void AIProcess_KnockExplosion(char* ai, char* ref, float* pos, float f);
bool RefrInteraction_IsInteractionTarget_8c670(char* pkg, char* actor);
unsigned* TESObjectREFR_GetHandle_f60c0(char* ref, unsigned* out);
bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);
char* BGSDefaultObjectManager_func();
void* ActionInput_ctor(char* self, int a2, char* actor, char* action, char* target);
char* ActionOutput_ctor(char* self);
unsigned char TESActionData_Process(char* action);
unsigned char BSPhysicsHitHandler_Remove(char* a1, char* a2);
bool AIProcess_GetRagdollPenetrationUtil(char* ai, char** out);
char* AIProcess_GetCharController(char* ai);
bool bhkRagdollPenetrationUtil_Initialize(char* a, char* b, unsigned c);
void TESNPC_MakeFriendIntoEnemyofPlayer(char* base);
void TESObjectREFR_SetCurrentSceneActionComplete(char* self, int arg);
void BGSEntryPoint_HandleEntryPoint(int id, char* a, char* b, char* c);
unsigned char CombatController_IsTarget(char* a, char* killer);
void CombatGroup_NotifyMemberKilled(char* a1, char* victim, char* killer);
long long ProcessLists_RemoveMoveToEntry(char* a1, unsigned* handle);
void AIProcess_SetGreetingFlag(char* ai, char* b);
unsigned* AIProcess_GetCommandingActor(char* ai, unsigned* out);
char* ActorKill_GetEventSource();
void BSTEventSource_Event_SendEvent_bf030(char* src, void* evt);
void PlayerCharacter_SetIsAMurderer(char* player);
unsigned* AIProcess_GetOccupiedFurniture(char* ai, unsigned* out);
bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
unsigned AIProcess_GetFurnitureIndex(char* ai);
bool TESObjectREFR_SetMarkerUsed(char* a1, unsigned a2, char* a3, char a4, char a5);
void IAnimationGraphManagerHolder_HasRagdoll(char* holder, void* arg);
void Actor_RagdollInstant(char* self, void* arg);
float AnimationSystemUtils_GetAnimationMaxDuration(char* a1);
void BSFixedString_Release(char* str);
void ActionInput_dtor_f3900(char* self);
void AIProcess_ClearAllHeadTrackTargets(char* ai);
float TESObjectREFR_GetDistanceSqFromReference(char* self, char* other, bool a, bool b);
char* AIProcess_QueueDeathDialogue(char* ai, char* self);
char* ScriptEventSourceHolder_GetSingleton();
void sub_1406bfdb0(char* src, void* evt);
char* TESObjectREFR_Get3D2(char* ref);
unsigned long long Actor_SetHavokWeapon_c7cb0(char* self, unsigned idx);
unsigned* GetSharedRandomGenerator();
unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);
void Actor_DropAddOnObjects(char* self);
long long BGSEquipSlot_GetLeftHandSlot();
long long BGSEquipSlot_GetRightHandSlot();
void ActorEquipManager_UnequipSpell_dcd30(char* a, char* b, char* c, long long d);
unsigned long long Actor_GetEquippedShout(char* a);
void ActorEquipManager_UnequipShout(char* a1, char* a2, unsigned long long a3);
void Actor_ClearCachedFactionFightReaction_9cf00(char* self, char flag, long long p3, long long p4);
unsigned long UI_CloseAllMenus(char* a1);
void PlayerCamera_StartBleedoutMode(char* self);
unsigned AIProcess_ComputeLastTimeProcessed(char* ai);
unsigned Calendar_GetHoursPassed(char* self);
void AIProcess_SetDeathTime(char* ai, float f);
char* ExtraDataList_GetLevCreaOriginalBase(char* list);
void TES_AddDeadCount(char* self, unsigned long long key, unsigned long long delta);
char* TESObjectREFR_GetLocationRefType(char* self);
void BGSLocation_SetRefMetaDataFlag(unsigned key, unsigned bit, bool set);
unsigned char BGSLocation_CheckLocationCleared(char* loc, unsigned a2, bool a3);
void ExtraDataList_RemoveTrespassPackage(char* list);
unsigned BGSRelationship_GetRelationshipLevel_a4e00(char* a, char* b);
char* TESObjectREFR_GetCurrentLocation(char* self);
unsigned long long* BGSKillActorEvent_ctor(void* self, char* a, char* b, char* p4, unsigned p5, unsigned p6);
char* BGSStoryEventManager_func();
unsigned BGSStoryEventManager_AddEvent_Impl(char* self, unsigned a, void* b);
void sub_140727f00(char* ai, char* b);
void AIProcess_SetHigh_DyingTimer(char* ai, float f);
void IAnimationGraphManagerHolder_SetRagdollPhysicsWorld(char* holder, void* arg);
void SitSleepIdleHandlerHelper_SetActorSitSleepState(char* ai, char* self, int a3, unsigned* a4, unsigned a5);
void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);
long long RagdollSystemUtils_AddRagdollToWorldFunctor_operator(char* flag, char* elem);
long long IAnimationGraphManagerHolder_ChangeRagdollMotion(char* holder, void* a2);
void sub_1406b8080(char* holder, void* arg);
void NiAVObject_Update(char* obj, void* out);
bool bhkWorld_SetMotion(char* obj, int value, unsigned char b, char force, unsigned char extra);
void* AIProcess_ClearDeathForce(char* ai);
void TESHavokUtilities_AddVelocity_04d20(char* obj, const float* v, bool flag);
float AIProcess_GetDeathForce(char* ai);
float* AIProcess_GetDeathForceDirection(char* ai);
// libm sincosf: x in xmm0 -> {sin, cos}; the audit sees xmm2 read (scratch), passed as 0.
__m128 sincosf_a8050(float x, float x1, float x2);
void NiPoint3_Unitize(float* p);
long long TESHavokUtilities_AddVelocity(char* obj, float* v, bool flag);
void ExtraDataList_RemovePlayerCrimeListExtra(char* list, char* self, long long p3, long long p4);
void AIProcess_FinishCurrentShout(char* ai, char flag, char b);
void AIProcess_SetHigh_BreathTimer(char* ai, float f);
void DebugPrint_Stripped_26b90(const char* fmt, ...);
char* BSTArrayBase_ctor(char* a);
void BSTArrayBase_dtor_e0ca0(char* a);
unsigned char BGSSynchronizedAnimationManager_GetScenesForReference(char* a1, unsigned* a2, void* a3);
void hkReferencedObject_RemoveReference(char* obj);
void BSScrapArrayAllocator_Deallocate(void* arr);
}

namespace {

typedef bool (*BoolFn)(char*);
typedef bool (*BoolIntFn)(char*, int);
typedef void (*VoidFn)(char*);
typedef void (*VoidIntFn)(char*, int);
typedef char* (*PtrFn)(char*);
typedef float (*FloatIntFn)(char*, int);

inline char* vt(char* p) { return *(char**)p; }
inline char* AI(char* self) { return (char*)((Actor*)self)->currentProcess; }
inline unsigned& U32(char* p, unsigned long long off) { return *(unsigned*)(p + off); }

// NiPointer<TESObjectREFR>: refcount at +0x28, DeleteThis = (p+0x20)->vtbl[1].
inline void releaseRef(char* p) {
    if (p) {
        char* rc = (char*)&((Struct_releaseRefObj_a0*)p)->unk20[0];
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3ff) == 0)
            ((void (*)(char*))(*(const NiRefObject_vtbl**)rc)->DeleteThis)(rc);
    }
}

// NiRefObject / BSIntrusiveRefCounted: refcount at +8, deleting dtor at vtbl[0].
inline void releaseRefObj(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_releaseRefObj_a0*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}

inline void refHandle(unsigned* out, char* ref) {
    if (((TESObjectREFR*)ref)->_refCount & 0x3ff)
        BSPointerHandleManager_GetHandle(out, ref);
    else
        *out = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
}

struct SoundHandle {
    unsigned id;
    unsigned char assumeSuccess;
    unsigned state;
};

// TESActionData (0x60 bytes): ActionInput{vtbl, ref, target, action, type} + BGSActionData strings/result.
struct alignas(16) ActionData {
    char b[0x60];
};

inline void actionCtor(ActionData& a, char* actor, char* action, char* target) {
    ActionInput_ctor(a.b, 2, actor, action, target);
    ActionOutput_ctor(a.b + 0x28);
}

inline void actionDtor(ActionData& a) {
    *(char**)a.b = vtbl_1418058c0;
    BSFixedString_Release(a.b + 0x30);
    BSFixedString_Release(a.b + 0x28);
    ActionInput_dtor_f3900(a.b);
}

// {NiPointer target, u16 0, u8 1} argument of sub_140671dc0.
struct DeathAnimArg {
    char* ref;
    unsigned short w;
    unsigned char b;
};

struct NiPtrPair {
    char* a;
    char* b;
    unsigned char flag;
};

// BSScrapArray<T*>: {allocator, data, capacity, size}.
struct ScrapArr {
    char* alloc;
    char** data;
    unsigned capacity;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};

inline void spinRelease(unsigned* l) {
    if (l) {
        _mm_lfence();
        if (l[0] == GetCurrentThreadId()) {
            if (l[1] == 1) {
                l[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(l + 1));
            }
        }
    }
}

inline float len3(const float* v) {
    float x = v[0] * v[0];
    float y = v[1] * v[1];
    float z = v[2] * v[2];
    return sqrtf(z + (y + x));
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1406a9e50(Actor* self, char* killer, float damage, bool sendEvent, bool ragdollInstant) {
    (void)damage;
    if (AI((char*)self)) AIProcess_SetKillQueued(AI((char*)self), nullptr);
    if (Actor_IsDeferredKill((char*)self)) {
        Actor_AddDeferredKill((char*)self);
        return;
    }
    if (((BoolIntFn)((const TESObjectREFR_vtbl*)(vt((char*)self)))->IsDead)((char*)self, 0)) return;  // class: RECORDED (receiver seen in the original game)
    if (((BoolFn)((const TESObjectREFR_vtbl*)(vt((char*)self)))->IsChild)((char*)self) && (char*)self != (char*)g_pPlayer) return;  // class: RECORDED (receiver seen in the original game)

    self->CalculateEssentialProtected();
    self->boolFlags &= ~0x4000u;
    self->actorState2.weaponState &= ~0x2000u;
    if (killer && (((Struct_1406a9e50_killer_b*)killer)->lifeFlags & 0x4000000) && (killer != (char*)self || self->CanKillMe((Actor*)killer)))
        killer = (char*)g_pPlayer;
    self->SetCommandState(0);

    char* extra = (char*)&self->extraList;
    {
        SoundHandle h = {0xffffffffu, 0, 0};
        ExtraDataList_GetWeaponAttackSound(extra, &h);
        if (BSSoundHandle_IsPlaying(&h))
            BSSoundHandle_FadeOutAndRelease(&h, 0x1f4);
        else
            BSSoundHandle_NonForwardingRelease(&h);
        ExtraDataList_SetWeaponAttackSound(extra, &h);
    }
    {
        SoundHandle h = {0xffffffffu, 0, 0};
        ExtraDataList_GetWeaponIdleSound(extra, &h);
        if (BSSoundHandle_IsPlaying(&h))
            BSSoundHandle_FadeOutAndRelease(&h, 0x1f4);
        else
            BSSoundHandle_NonForwardingRelease(&h);
        ExtraDataList_SetWeaponIdleSound(extra, &h);
    }
    {
        SoundHandle h = {0xffffffffu, 0, 0};
        ExtraDataList_GetCreatureAwakeSound(extra, &h);
        BSSoundHandle_Stop(&h);
        BSSoundHandle_NonForwardingRelease(&h);
        ExtraDataList_SetCreatureAwakeSound(extra, &h);
    }
    self->boolBits &= ~4u;

    unsigned selfHandle;
    refHandle(&selfHandle, (char*)self);
    {
        Struct_1406a9e50_lists* lists = (Struct_1406a9e50_lists*)*(char**)pCombatManager;
        for (unsigned i = 0; i < lists->groupCount; ++i) {
            Struct_1406a9e50_hl* hl = (Struct_1406a9e50_hl*)*(char**)&((char**)lists->combatGroups)[i];
            if (!hl) continue;
            for (unsigned j = 0; j < hl->memberCount; ++j) {
                unsigned h = hl->members[j].unk00;
                Struct_1406a9e50_actor* actor = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, (char**)&actor);
                if (actor && (char*)actor != *(char**)TESObjectREFR_pPlayerRefr && actor->currentProcess) {
                    unsigned sh = selfHandle;
                    AIProcess_AddActorToDeadBodyArray((char*)actor->currentProcess, &sh);
                }
                releaseRef((char*)actor);
            }
        }
    }

    bool aiBusy = false;
    if (AI((char*)self)) aiBusy = AIProcess_TestLowProcessFlagsBit2(AI((char*)self)) ? true : false;
    ((VoidFn)((const TESObjectREFR_vtbl*)(vt((char*)self)))->StopCurrentDialogue)((char*)self);  // class: RECORDED (receiver seen in the original game)
    self->EndInterruptPackage(0);
    if (AI((char*)self)) {
        AIProcess_ClearQueueofGreetings(AI((char*)self));
        AIProcess_SetCrimeReaction(AI((char*)self), nullptr);
        AIProcess_ClearMuzzleFlashes(AI((char*)self));
        AIProcess_RemoveAllQueuedItems(AI((char*)self));
    }
    if ((int)self->boolBits < 0) {
        char* root = ((PtrFn)((const Actor_vtbl*)(vt((char*)self)))->Get3D2)((char*)self);
        NiAVObject_UpdateRigidConstraints(root, 0, 1, 1);
        unsigned char arg = 0;
        IAnimationGraphManagerHolder_InitRagdoll((char*)&static_cast<IAnimationGraphManagerHolder&>(*self), &arg);
    }

    // Target of the death action: the package target / killer.
    unsigned targetHandle = self->cartHandle;
    if (!targetHandle) {
        char* pkg = nullptr;
        if (Actor_HasInteraction((char*)self) && TESObjectREFR_GetInteraction((char*)self, &pkg)) {
            Struct_1406a9e50_ref* ref = nullptr;
            if (RefrInteraction_GetActor(pkg, (char**)&ref)) {
                float pos[3];
                pos[0] = ref->posX;
                pos[1] = ref->posY;
                pos[2] = ref->posZ;
                AIProcess_KnockExplosion(ref->currentProcess, (char*)ref, pos, 0.0f);
            }
            if (RefrInteraction_IsInteractionTarget_8c670(pkg, (char*)self))
                targetHandle = ((RefrInteraction*)pkg)->targetRefr;
            else
                targetHandle = ((RefrInteraction*)pkg)->actor;
            releaseRef((char*)ref);
        }
        if (killer) {
            unsigned tmp;
            targetHandle = *TESObjectREFR_GetHandle_f60c0(killer, &tmp);
        }
        releaseRefObj(pkg);
    }
    char* target = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&targetHandle, &target);

    ActionData act;
    {
        Struct_1406a9e50_g* g = (Struct_1406a9e50_g*)BGSDefaultObjectManager_func();
        char* action = ((BGSDefaultObjectManager*)g)->objectInit[95] ? (char*)((BGSDefaultObjectManager*)g)->objects[95] : nullptr;
        actionCtor(act, (char*)self, action, target);
        *(char**)act.b = vtbl_1418058f8;
        ((Struct_1406a9e50_b*)act.b)->actionStage = 1;
        TESActionData_Process(act.b);
    }
    BSPhysicsHitHandler_Remove(*(char**)g_BGSAnimationSystemUtils_InitSDM_ptr, (char*)self);

    char* ragdollPtr = nullptr;  // BSTSmartPointer (refcount at +8)
    if (AI((char*)self) && AIProcess_GetRagdollPenetrationUtil(AI((char*)self), &ragdollPtr)) {
        unsigned hi = 0;
        if (AI((char*)self)) {
            char* graph = AIProcess_GetCharController(AI((char*)self));
            if (graph) {
                unsigned out[4];
                ((void (*)(char*, unsigned*))(*(const bhkCharacterController_vtbl**)graph)->GetCollisionFilterInfo)(graph, out);
                hi = out[0];
            }
        }
        hi >>= 16;
        char* p = ragdollPtr;
        char* root = ((PtrFn)((const Actor_vtbl*)(vt((char*)self)))->Get3D2)((char*)self);
        bhkRagdollPenetrationUtil_Initialize(p, root, hi);
    }
    self->InterruptCast(0);
    for (unsigned i = 0; i < 4; ++i) self->SetSelectedSpell(i, nullptr);
    self->SetSelectedPower(nullptr);

    char* stagger = nullptr;  // r14 in retail: self + 0x38 (animation graph holder)
    IAnimationGraphManagerHolder* holder = &static_cast<IAnimationGraphManagerHolder&>(*self);
    Opaque_1406a9e50_deathObj* deathObj = nullptr;
    unsigned char inDeathAnim = 0;  // v155
    unsigned char deathActionRan = 0;  // v247
    float deathTime = 0.0f;  // xmm7
    alignas(16) float velocity[4];
    (void)stagger;

    if (bEssentialTakeNoDamage_GamePlay[0] && !self->CanKillMe((Actor*)killer)) {
        // ---- essential: cannot die ----
        unsigned st = self->actorState1.lifeState & 0x1e00000;
        if (st != 0x600000 && st != 0xc00000) {
            TESPackage* furn = self->GetCurrentEditorPackage();
            ExtraDataList_RemovePlayerCrimeListExtra(extra, (char*)self, 0, 0);
            if (furn && furn->packData.packType != 0xf) self->EndInterruptPackage(0);
            if (AI((char*)self)) {
                AIProcess_FinishCurrentShout(AI((char*)self), 1, 0);
                AIProcess_SetHigh_BreathTimer(AI((char*)self), *(float*)kFloat_20);
                unsigned tmp;
                unsigned* ph = AIProcess_GetOccupiedFurniture(AI((char*)self), &tmp);
                char* furnRef = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ph, &furnRef);
                if (furnRef) TESObjectREFR_SetMarkerUsed(furnRef, AIProcess_GetFurnitureIndex(AI((char*)self)), (char*)self, 0, 1);
                unsigned f = self->actorState1.lifeState;
                if (f & 0x3c000) {
                    unsigned lifeStateBits = f & 0x1e00000;
                    if (lifeStateBits != 0xc00000 && lifeStateBits != 0x600000 && (char*)self != *(char**)TESObjectREFR_pPlayerRefr) self->StopInteractingQuick(1);
                }
                releaseRef(furnRef);
            }
            TESObjectREFR_SetCurrentSceneActionComplete((char*)self, 0);
            self->SetLifeState(7);
            Actor_SetHavokWeapon_c7cb0((char*)self, 0xffffffffu);
            goto log_and_scripts;
        }
        {
            char* avOwner = (char*)&static_cast<ActorValueOwner&>(*self);
            float base = ((FloatIntFn)((const ActorValueOwner_vtbl*)(vt(avOwner)))->GetBaseActorValue)(avOwner, 0x18);  // class: GUESS (confidence: medium) (read, not recorded)
            float v = ((Struct_1406a9e50_DAT_1420a9ab0*)Setting_fEssentialHealthPercentReGain)->settingValue * base;
            float cur = ((FloatIntFn)((const ActorValueOwner_vtbl*)(vt(avOwner)))->GetActorValue)(avOwner, 0x18);  // class: GUESS (confidence: medium) (read, not recorded)
            v -= cur;
            ((void (*)(char*, int, int, float))(*(const ActorValueOwner_vtbl**)avOwner)->ModActorValue)(avOwner, 2, 0x18, v);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        releaseRefObj(ragdollPtr);
        actionDtor(act);
        releaseRef(target);
        return;
    }

    // ---- normal death ----
    if (killer && killer == *(char**)TESObjectREFR_pPlayerRefr) TESNPC_MakeFriendIntoEnemyofPlayer((char*)self->data.objectReference);
    {
        Actor* mount = (Actor*)((PtrFn)((const TESObjectREFR_vtbl*)(vt((char*)self)))->GetCurrentScene)((char*)self);  // class: RECORDED (receiver seen in the original game)
        if (mount) {
            TESObjectREFR_SetCurrentSceneActionComplete((char*)self, 0);
            TESObjectREFR_SetCurrentSceneActionComplete((char*)self, 1);
            ((BGSScene*)mount)->EvaluateOutsideActorAction(self, 0, false);
        }
    }
    if (killer) {
        char* pl = *(char**)TESObjectREFR_pPlayerRefr;
        if (killer == pl && (char*)self != pl) {
            BGSEntryPoint_HandleEntryPoint(9, (char*)g_pPlayer, (char*)self, (char*)self);
            Struct_14067d590* stats = (Struct_14067d590*)*(char**)VATS_pInstance;
            if (stats->unk20 == 4) ++stats->unk7C;
        }
        CombatController* faction = (CombatController*)*(char**)&self->combatController;
        if (!faction || CombatController_IsTarget((char*)faction, killer)) {
            bool murder;
            if (aiBusy) {
                murder = false;
            } else {
                char* avOwner = (char*)&static_cast<ActorValueOwner&>(*self);
                int aggression = ((FloatIntFn)((const ActorValueOwner_vtbl*)(vt(avOwner)))->GetActorValue)(avOwner, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                if (aggression == -1) {
                    murder = true;
                } else if (aggression == 3) {
                    murder = false;
                } else {
                    int rel = self->CalculateFactionFightReaction(killer, true);
                    if (aggression == 0)
                        murder = !(rel == 1 && (((Struct_1406a9e50_killer_b*)killer)->combatFlags & 0x8000));
                    else if (aggression == 1)
                        murder = rel != 1;
                    else if (aggression == 2)
                        murder = rel > 1;
                    else
                        murder = true;
                }
            }
            if (murder) {
                if (self->GetCrimeTrackingFaction()) self->boolBits |= 4u;
            } else {
                self->boolBits &= ~4u;
            }
            char* player = (char*)g_pPlayer;
            if (killer == player && (unsigned)(self->GetFactionFightReaction((Actor*)player) - 2) <= 1 && (self->formFlags & 0x100000))
                self->boolBits &= ~4u;
        }
    }

    {
        CombatGroup* crime = (CombatGroup*)((PtrFn)((const Actor_vtbl*)(vt((char*)self)))->GetCombatGroup)((char*)self);  // class: RECORDED (receiver seen in the original game)
        if (crime) CombatGroup_NotifyMemberKilled((char*)crime, (char*)self, killer);
    }
    ((VoidFn)((const Actor_vtbl*)(vt((char*)self)))->StopCombat)((char*)self);  // class: RECORDED (receiver seen in the original game)
    {
        unsigned h;
        refHandle(&h, (char*)self);
        ProcessLists_RemoveMoveToEntry((char*)ProcessLists_pInstance, &h);
    }
    if (AI((char*)self)) AIProcess_SetGreetingFlag(AI((char*)self), nullptr);
    if (killer && ((Struct_1406a9e50_killer*)killer)->currentProcess) {
        unsigned tmp;
        unsigned* ph = AIProcess_GetCommandingActor(((Struct_1406a9e50_killer*)killer)->currentProcess, &tmp);
        char* commander = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(ph, &commander);
        if (commander) killer = commander;
        releaseRef(commander);
    }
    if ((self->actorState1.lifeState & 0x1e00000) != 0x200000) {
        char* evt[2] = {killer, (char*)self};
        BSTEventSource_Event_SendEvent_bf030(ActorKill_GetEventSource(), evt);
        char* player = (char*)g_pPlayer;
        if (killer == player && (self->boolBits & 4)) PlayerCharacter_SetIsAMurderer(player);
    }
    if (AI((char*)self)) {
        unsigned tmp;
        unsigned* ph = AIProcess_GetOccupiedFurniture(AI((char*)self), &tmp);
        char* furnRef = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ph, &furnRef);
        if (furnRef) TESObjectREFR_SetMarkerUsed(furnRef, AIProcess_GetFurnitureIndex(AI((char*)self)), (char*)self, 0, 1);
        releaseRef(furnRef);
    }
    {
        unsigned h;
        if (killer)
            h = *TESObjectREFR_GetHandle_f60c0(killer, &h);
        else
            h = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
        self->myKiller = h;
    }
    inDeathAnim = 0;
    IAnimationGraphManagerHolder_HasRagdoll((char*)holder, &inDeathAnim);
    deathActionRan = 0;
    deathTime = 0.0f;
    if (!inDeathAnim) {
        unsigned th = self->cartHandle;
        if (!th) {
            char* pkg = nullptr;
            if (Actor_HasInteraction((char*)self) && TESObjectREFR_GetInteraction((char*)self, &pkg)) {
                unsigned a = ((RefrInteraction*)pkg)->actor;
                th = a;
                unsigned mine;
                refHandle(&mine, (char*)self);
                if (a == mine) th = ((RefrInteraction*)pkg)->targetRefr;
            }
            releaseRefObj(pkg);
        }
        char* tgt = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(&th, &tgt);
        if (ragdollInstant) {
            DeathAnimArg arg;
            arg.w = 0;
            arg.b = 1;
            arg.ref = tgt;
            Actor_RagdollInstant((char*)self, &arg);
        } else {
            Struct_1406a9e50_g* g = (Struct_1406a9e50_g*)BGSDefaultObjectManager_func();
            char* action = ((BGSDefaultObjectManager*)g)->objectInit[95] ? (char*)((BGSDefaultObjectManager*)g)->objects[95] : nullptr;
            ActionData a;
            actionCtor(a, (char*)self, action, tgt);
            ((Struct_1406a9e50_b_2*)a.b)->actionStage = 0;
            *(char**)a.b = vtbl_1418058f8;
            if (TESActionData_Process(a.b)) {
                deathActionRan = 1;
                deathTime = AnimationSystemUtils_GetAnimationMaxDuration(((Struct_1406a9e50_b_2*)a.b)->animation);
            } else {
                Struct_1406a9e50_g2* defaultObjects = (Struct_1406a9e50_g2*)BGSDefaultObjectManager_func();
                Opaque_1406a9e50_action2* action2 = (Opaque_1406a9e50_action2*)(defaultObjects->hasFallbackAction ? (char*)defaultObjects->fallbackAction : nullptr);
                ActionData b;
                actionCtor(b, (char*)self, (char*)action2, tgt);
                ((Struct_1406a9e50_b_2*)b.b)->actionStage = 0;
                *(char**)b.b = vtbl_1418058f8;
                if (TESActionData_Process(b.b)) deathTime = AnimationSystemUtils_GetAnimationMaxDuration(((Struct_1406a9e50_b_2*)b.b)->animation);
                actionDtor(b);
            }
            actionDtor(a);
        }
        releaseRef(tgt);
    }

    if (AI((char*)self)) {
        AIProcess_ClearAllHeadTrackTargets(AI((char*)self));
        AIProcess* ai = (AIProcess*)AI((char*)self);
        if (ai && !ai->processLevel) {
            if ((char*)self == *(char**)TESObjectREFR_pPlayerRefr || !*(int*)Main_iSceneIsComplex) {
                AIProcess_QueueDeathDialogue(AI((char*)self), (char*)self);
            } else {
                float r = ((Struct_1406a9e50_DAT_1420a9ab0*)Setting_fDeathSoundMaxDistance)->settingValue;
                float d = TESObjectREFR_GetDistanceSqFromReference((char*)self, (char*)g_pPlayer, false, false);
                if (!(d > r * r)) AIProcess_QueueDeathDialogue(AI((char*)self), (char*)self);
            }
        }
    }

    {
        unsigned killerHandle = self->myKiller;
        Struct_1406a9e50_killerRef* killerRef = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&killerHandle, (char**)&killerRef);
        unsigned tmp;
        unsigned* ph = self->GetHandle(&tmp);
        Struct_1406a9e50_victimRef* victimRef = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ph, (char**)&victimRef);
        HighProcessData* src = (HighProcessData*)ScriptEventSourceHolder_GetSingleton();
        NiPtrPair evt;
        evt.a = (char*)victimRef;
        if (victimRef) _InterlockedIncrement((volatile long*)&victimRef->refCount);
        evt.a = (char*)victimRef;
        evt.b = (char*)killerRef;
        if (killerRef) _InterlockedIncrement((volatile long*)&killerRef->refCount);
        evt.b = (char*)killerRef;
        evt.flag = 0;
        sub_1406bfdb0((char*)&src->faceGenGeomHandle, &evt);
        releaseRef(evt.b);
        releaseRef(evt.a);
        releaseRef((char*)victimRef);
        releaseRef((char*)killerRef);
    }

    {
        unsigned flagsC8 = self->actorState1.lifeState;
        NiNode* root3D = (NiNode*)TESObjectREFR_Get3D2((char*)self);
        self->SetLifeState(1);
        if ((flagsC8 & 0x1e00000) != 0x800000) self->AddDeathItems();
        Actor_SetHavokWeapon_c7cb0((char*)self, 0xffffffffu);

        if (AI((char*)self) && self->GetDisarmableWeapon()) {
            bool knock;
            if (!((BoolFn)((const Actor_vtbl*)(vt((char*)self)))->HasRagDoll)((char*)self)) {  // class: RECORDED (receiver seen in the original game)
                knock = true;
            } else {
                knock = false;
                AIProcess* ai = (AIProcess*)AI((char*)self);
                unsigned tmp;
                if (root3D && ai && !ai->processLevel && *AIProcess_GetCommandingActor((char*)ai, &tmp) == 0 &&
                    ((Struct_1406a9e50_pCombatManager*)(*(char**)pCombatManager))->combatCount <= *(unsigned*)iMaxHiPerfCombatCount_Combat) {
                    unsigned rnd = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffffu);
                    if (rnd % 100 < ((Struct_1406a9e50_DAT_1420a8fe8*)Setting_iDeathDropWeaponChance)->settingValue) knock = true;
                }
            }
            if (knock) Actor_DropAddOnObjects((char*)self);
        }

        {
            ActorState* mag = &static_cast<ActorState&>(*self);
            ((VoidIntFn)((const ActorState_vtbl*)(vt((char*)mag)))->SetWeaponMagicDrawn)((char*)mag, 0);  // class: RECORDED (receiver seen in the original game)
        }
        {
            MagicItem* left = (MagicItem*)*(char**)&self->selectedSpells[0];
            Struct_1406de5c0* mgr = (Struct_1406de5c0*)*(char**)ActorEquipManager_pInstance;
            ActorEquipManager_UnequipSpell_dcd30((char*)mgr, (char*)self, (char*)left, BGSEquipSlot_GetLeftHandSlot());
            MagicItem* right = (MagicItem*)*(char**)&self->selectedSpells[1];
            Struct_1406de5c0* mgr2 = (Struct_1406de5c0*)*(char**)ActorEquipManager_pInstance;
            ActorEquipManager_UnequipSpell_dcd30((char*)mgr2, (char*)self, (char*)right, BGSEquipSlot_GetRightHandSlot());
            Struct_1406de5c0* mgr3 = (Struct_1406de5c0*)*(char**)ActorEquipManager_pInstance;
            ActorEquipManager_UnequipShout((char*)mgr3, (char*)self, Actor_GetEquippedShout((char*)self));
        }
        {
            unsigned f = self->boolFlags;
            if (f & 0x800) {
                Actor_ClearCachedFactionFightReaction_9cf00((char*)g_pPlayer, 1, 0, 0);
                f = self->boolFlags;
            }
            self->boolFlags = f & ~0x800u;
        }
        {
            BSFaceGenAnimationData* face = (BSFaceGenAnimationData*)((PtrFn)((const TESObjectREFR_vtbl*)(vt((char*)self)))->GetFaceGenAnimationData)((char*)self);  // class: RECORDED (receiver seen in the original game)
            if (face) face->ToggleCompositeEffect(1, 0);
        }
        if ((char*)self == *(char**)TESObjectREFR_pPlayerRefr) {
            UI_CloseAllMenus(*(char**)UI_pInstance);
            PlayerCamera_StartBleedoutMode((char*)PlayerCamera_pInstance);
        }
        if (AI((char*)self)) {
            AIProcess_ComputeLastTimeProcessed(AI((char*)self));
            unsigned t = Calendar_GetHoursPassed(*(char**)Calendar_pInstance);
            AIProcess_SetDeathTime(AI((char*)self), t);
        }
        {
            TESForm* owner = (TESForm*)ExtraDataList_GetLevCreaOriginalBase(extra);
            if (!owner) owner = (TESForm*)*(char**)&self->data.objectReference;
            TES_AddDeadCount((char*)g_tes, (unsigned long long)owner, 1);
        }
        if (TESObjectREFR_GetLocationRefType((char*)self)) {
            BGSLocation_SetRefMetaDataFlag(self->formID, 0, true);
            Struct_1406a9e50_loc* loc = (Struct_1406a9e50_loc*)*(char**)&self->editorLocation;
            if (loc && !loc->isCleared) {
                Struct_1406a9e50_g* g = (Struct_1406a9e50_g*)BGSDefaultObjectManager_func();
                char* cur = ((BGSDefaultObjectManager*)g)->objectInit[34] ? (char*)((BGSDefaultObjectManager*)g)->objects[34] : nullptr;
                if (TESObjectREFR_GetLocationRefType((char*)self) == cur) BGSLocation_CheckLocationCleared((char*)self->editorLocation, 0, true);
            }
        }
        if (self->boolFlags & 0x1000) ExtraDataList_RemoveTrespassPackage(extra);

        velocity[0] = velocity[1] = velocity[2] = velocity[3] = 0.0f;
        if (AI((char*)self) && AIProcess_GetCharController(AI((char*)self))) {
            char* graph = AI((char*)self) ? AIProcess_GetCharController(AI((char*)self)) : nullptr;
            ((void (*)(char*, float*))(*(const bhkCharacterController_vtbl**)graph)->GetLinearVelocityImpl)(graph, velocity);
        }
        if ((char*)self == *(char**)TESObjectREFR_pPlayerRefr) {
            if (AI((char*)self)) {
                char* graph = AIProcess_GetCharController(AI((char*)self));
                if (graph) ((bhkCharacterController*)graph)->flags |= 0x800u;
            }
        } else {
            ((VoidFn)((const Actor_vtbl*)(vt((char*)self)))->DetachCharController)((char*)self);  // class: RECORDED (receiver seen in the original game)
        }

        AIProcess* ai = (AIProcess*)AI((char*)self);
        if (!ai || ai->processLevel || !root3D) {
            self->DoDeathStuff();
            self->boolBits |= 0x800u;
            goto story_event;
        }

        {
            float delay;
            if (ragdollInstant) {
                delay = 0.0f;
            } else {
                delay = ((Struct_1406a9e50_DAT_1420a9ab0*)Setting_fDyingTimer)->settingValue;
                if (deathTime > delay && !inDeathAnim) delay = deathTime;
            }
            AIProcess_SetHigh_DyingTimer(AI((char*)self), delay);
        }
        if (self->actorState1.lifeState & 0x3c000) {
            struct {
                char* furn;
                unsigned char flag;
            } fa;
            TESObjectCELL* cell = (TESObjectCELL*)*(char**)&self->parentCell;
            fa.furn = cell ? (char*)cell->GetbhkWorld() : nullptr;
            fa.flag = 0;
            IAnimationGraphManagerHolder_SetRagdollPhysicsWorld((char*)holder, &fa);
            if (AI((char*)self)) {
                unsigned inv = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                SitSleepIdleHandlerHelper_SetActorSitSleepState(AI((char*)self), (char*)self, 0, &inv, 0xffffffffu);
            }
        }
        if (deathActionRan) goto story_event;
        {
            unsigned s = self->actorState1.lifeState & 0xe000000;
            if (s != 0 && s != 0xc000000) goto story_event;
        }
        {
            TESRace* p1f8 = (TESRace*)*(char**)&self->race;
            if (p1f8 && (p1f8->data.flags & 0x200)) goto story_event;
        }
        bhkUtilFunctions::SetLayer(root3D, 0x20);

        if (inDeathAnim) {
            unsigned char flag = 0;
            Struct_1406a9e50_graphPtr* graphPtr = nullptr;
            if (((bool (*)(char*, char**))(*(const IAnimationGraphManagerHolder_vtbl**)holder)->GetAnimationGraphManagerImpl)((char*)holder, (char**)&graphPtr)) {
                Struct_1406a9e50_gm* gm = (Struct_1406a9e50_gm*)graphPtr;
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x3a;
                unsigned* lock = nullptr;
                BSAutoLock_BSSpinLock_ctor((void**)&lock, &gm->lock);
                long long r = 1;
                for (unsigned i = 0; i < gm->graphCount && (int)r == 1; ++i) {
                    char* arr = gm->graphsCapacity < 0 ? (char*)&gm->graphs : (char*)gm->graphs;
                    r = RagdollSystemUtils_AddRagdollToWorldFunctor_operator((char*)&flag, (char*)&((void**)arr)[i]);
                }
                spinRelease(lock);
                core1_tlsAllocTag = saved;
            }
            releaseRefObj((char*)graphPtr);
            struct {
                unsigned v;
                unsigned char b;
            } ev = {1, 0};
            IAnimationGraphManagerHolder_ChangeRagdollMotion((char*)holder, &ev);
            unsigned short w = 0;
            sub_1406b8080((char*)holder, &w);
            if (!ragdollInstant) {
                self->boolFlags |= 0x20000000u;
                ((Struct_1406a9e50_b*)act.b)->actionStage = 2;
                if (!TESActionData_Process(act.b)) self->boolFlags &= ~0x20000000u;
                goto impulse;
            }
            char* tgt = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer(&targetHandle, &tgt);
            DeathAnimArg arg;
            arg.w = 0;
            arg.b = 1;
            arg.ref = tgt;
            Actor_RagdollInstant((char*)self, &arg);
            releaseRef(tgt);
        } else {
            self->boolFlags &= ~0x100u;
            bhkNiCollisionObject* ctrl = (bhkNiCollisionObject*)root3D->FindCollisionObject();
            if (ctrl) *(unsigned short*)&ctrl->flags |= 0xc;
            char* out = nullptr;
            NiAVObject_Update((char*)root3D, &out);
            bhkWorld_SetMotion((char*)root3D, 1, 1, 1, 1);
        }
        if (ragdollInstant) {
            AIProcess_ClearDeathForce(AI((char*)self));
            float vl = len3(velocity);
            float ml = len3((const float*)g_Actor_KillImpl_vector);
            if (!(vl >= ml)) TESHavokUtilities_AddVelocity_04d20((char*)root3D, (const float*)g_Actor_KillImpl_vector, false);
            ((VoidIntFn)((const Actor_vtbl*)(vt((char*)self)))->AddChange)((char*)self, 4);
            goto story_event;
        }
    impulse: {
        float t = AIProcess_GetDeathForce(AI((char*)self));
        float ref = *(float*)fDeathForceCleared_Combat;
        if (t < ref || t > ref) {
            float spellImpactScale = *(float*)fDeathForceSpellImpactMult;
            float* hitPos = AIProcess_GetDeathForceDirection(AI((char*)self));
            self->DoWeaponKillForce((Actor*)killer, t, spellImpactScale, hitPos, &self->data.location.x, true, nullptr);
            AIProcess_ClearDeathForce(AI((char*)self));
            ((VoidIntFn)((const Actor_vtbl*)(vt((char*)self)))->AddChange)((char*)self, 4);
            goto story_event;
        }
        float x, y, z;
        float vl = len3(velocity);
        if (!(vl < 0.0f || vl > 0.0f)) {
            float heading = ((FloatIntFn)((const Actor_vtbl*)(vt((char*)self)))->GetHeading)((char*)self, 0);  // class: RECORDED (receiver seen in the original game)
            __m128 sc = sincosf_a8050(heading, heading, 0.0f);
            float a = _mm_cvtss_f32(sc);
            float b = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
            float unitX = *(float*)NiPoint3_UNIT_Y;
            float c5c = *(float*)g_BSCubeMapCamera_SetFace_float_4;
            z = *(float*)g_BSCubeMapCamera_SetFace_float_5;
            y = c5c * b - a * unitX;
            x = a * c5c + unitX * b;
        } else {
            float k = *(float*)kFloat_69p99125;
            float v[3];
            v[0] = velocity[0] * k;
            v[1] = velocity[1] * k;
            v[2] = velocity[2] * k;
            NiPoint3_Unitize(v);
            z = v[2];
            y = v[1];
            x = v[0];
        }
        float s = *(float*)fDeathForceForceMin;
        float imp[3];
        imp[0] = x * s;
        imp[1] = y * s;
        imp[2] = z * s;
        TESHavokUtilities_AddVelocity((char*)root3D, imp, false);
        ((VoidIntFn)((const Actor_vtbl*)(vt((char*)self)))->AddChange)((char*)self, 4);
    }
    }

story_event:
    if (!(self->boolBits & 4) && sendEvent) {
        char* base = (char*)self->data.objectReference;
        if (!(((TESActorBase*)base)->actorData.actorBaseFlags & 0x100000)) {
            unsigned rank = 0;
            if (killer) rank = *(unsigned*)&((unsigned*)BGSRelationship_iNumericValueForRelationShip)[(int)BGSRelationship_GetRelationshipLevel_a4e00(base, ((Struct_1406a9e50_killer*)killer)->baseForm)];
            char* loc = TESObjectREFR_GetCurrentLocation((char*)self);
            alignas(16) char evtBuf[0x90];
            BGSKillActorEvent_ctor(evtBuf, (char*)self, killer, loc, 0, rank);
            BGSStoryEventManager_AddEvent_Impl(BGSStoryEventManager_func(), *(unsigned*)BGSKillActorEvent_uiIndex, evtBuf);
        }
    }
    if (AI((char*)self)) sub_140727f00(AI((char*)self), nullptr);

log_and_scripts:
    if (Setting_bTrackAllDeaths_General[8]) {
        if (killer) {
            Opaque_1406a9e50_kb* kb = (Opaque_1406a9e50_kb*)(((Struct_1406a9e50_killer*)killer)->baseForm + 0xd8);
            Struct_1406a9e50_vb* vb = (Struct_1406a9e50_vb*)*(char**)&self->data.objectReference;
            unsigned kid = ((Struct_1406a9e50_killer_b*)killer)->formID;
            unsigned vid = self->formID;
            char* kname = ((PtrFn)((const TESFullName_vtbl*)(vt((char*)kb)))->GetFullName)((char*)kb);  // class: GUESS (confidence: medium) (read, not recorded)
            char* vfull = (char*)&vb->fullName;
            char* vname = ((PtrFn)((const TESFullName_vtbl*)(vt(vfull)))->GetFullName)(vfull);  // class: GUESS (confidence: medium) (read, not recorded)
            DebugPrint_Stripped_26b90("'%s' (%08X) was killed by '%s' (%08X).", vname, vid, kname, kid);
        } else {
            char* vfull = (char*)&static_cast<TESFullName&>(*(TESNPC*)self->data.objectReference);
            unsigned vid = self->formID;
            char* vname = ((PtrFn)((const TESFullName_vtbl*)(vt(vfull)))->GetFullName)(vfull);  // class: GUESS (confidence: medium) (read, not recorded)
            DebugPrint_Stripped_26b90("'%s' (%08X) has died with no attacker.", vname, vid);
        }
    }
    {
        ScrapArr arr;
        arr.alloc = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        Struct_14054f690* reg = (Struct_14054f690*)*(char**)BGSSynchronizedAnimationManager_pInstance;
        unsigned tmp;
        unsigned* ph = TESObjectREFR_GetHandle_f60c0((char*)self, &tmp);
        bool ok = BGSSynchronizedAnimationManager_GetScenesForReference((char*)reg, ph, &arr) != 0;
        unsigned n = arr.size;
        if (ok) {
            for (unsigned i = 0; i < n; n = arr.size) {
                Opaque_1406a9e50_o* o = (Opaque_1406a9e50_o*)arr.data[i];
                ((VoidFn)((const NiObject_vtbl*)(vt((char*)o)))->AsGeometry)((char*)o);  // class: GUESS (confidence: low) (read, not recorded)
                ++i;
            }
        }
        char** p = arr.data;
        if (p) {
            for (unsigned long long k = n; k; --k, ++p) {
                if (*p) hkReferencedObject_RemoveReference(*p);
                *p = nullptr;
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&arr.size);
    }
    releaseRefObj(ragdollPtr);
    actionDtor(act);
    releaseRef(target);
}
