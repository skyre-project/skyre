// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 19: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/NiObject.h"
#include "types/BSHandleRefObject.h"
#include "polymorphic_object.h"
#include "types/ActorCrimeRecord.h"
#include "types/MovementControllerNPC.h"
#include "types/MemoryManager.h"
#include "types/BGSStoryEventManager.h"
#include "types/DetectionState.h"
#include "types/BGSLocation.h"
#include "types/Struct_1407b6d60.h"
#include "types/TESActorBase.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/TESFaction.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stddef.h>
#include "types/TESObjectWEAP.h"
#include "skd_ints.h"
#include <stdint.h>
#include "types/InventoryChanges.h"
#include "types/TESKey.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/BGSKeyword.h"
#include "types/TESRace.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "types/MiddleHighProcessData.h"
#include "types/BaseFormComponent.h"
#include "types/BGSSaveLoadGame.h"
#include "types/ActorValueOwner.h"
#include "types/TESCameraState.h"
#include "types/PlayerCamera.h"
#include "types/CombatController.h"
#include "types/InventoryEntryData.h"
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
#include "types/TESBoundObject.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectARMO.h"
#include "types/ExtraDataList.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/TESActionData.h"
#include "types/Struct_1401bb0c0.h"
#include "types/TESPackage.h"
#include "types/Struct_14014b780.h"
#include "types/NiRefObject.h"
#include "types/bhkCharacterController.h"
#include "types/NiAVObject.h"
#include "types/_enums.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x90];          // 28
    void* unkB8;                        // B8
};
}

namespace {
// Struct_1406aec10_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406aec10_a0 {
    unsigned char _pad_0[0x38];
    void* graphManagerHolder;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_Actor_boolBits: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Actor_boolBits {
    unsigned char _pad_0[0x3A0];
    float unk3A0;  // 3A0
};
}

namespace {
// Struct_1406d7770_avEffectRefetch: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406d7770_avEffectRefetch {
    unsigned char _pad_0[0xE8];
    void* castingArt;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d7770_avEffectRefetch) == 0xF0, "Struct_1406d7770_avEffectRefetch layout");
}

namespace {
// Struct_140683550_player: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140683550_player {
    unsigned char _pad_0[0xBEC];
    unsigned char playerFlags;  // BEC  src: GUESS (low)
};
static_assert(sizeof(Struct_140683550_player) == 0xBED, "Struct_140683550_player layout");
}
// Opaque_140683550_stats: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140683550_stats;
struct PlayerCharacter;
struct ProcessLists;
// Opaque_140683550_victimRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140683550_victimRef;
namespace {
// Struct_140683550_criminalRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140683550_criminalRef {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140683550_criminalRef) == 0x18, "Struct_140683550_criminalRef layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1431df300[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_14219e55c[];
extern "C" char DAT_1421a05d0[];
extern "C" char DAT_14209a548[];
extern "C" char DAT_1420b3a60[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" bool ProcessLists_GetAlarmRunningOnPlayer(char* t);  // 1407811d0
extern "C" void BSPointerHandleManager_GetHandle(unsigned* out, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned* CreateRefHandle(unsigned* out, TESObjectREFR* ref);  // 14017e640
extern "C" char* Crime_ctor_b6d60(void* mem, unsigned type, unsigned* victim, unsigned* criminal, TESObjectWEAP* p5, unsigned p6, void* p7);  // 1407b6d60
extern "C" void ProcessLists_AddtoGlobalCrimeList(char* self, char* crime);  // 140781c50
extern "C" void* MurderCrime_GetEventSource(void);  // 1406c1080
extern "C" long long sub_1406bfb70(void* a, void* out);
extern "C" char* Actor_GetCrimeTrackingFaction(TESObjectREFR* ref);  // 14067ea40
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void ProcessLists_AlertWitnesses(char* self, void* ctx);  // 1406b8570
extern "C" void Crime_AddtoActorKnowList(char* crime, unsigned* handle);  // 1407b7210
extern "C" void AIProcess_SetCrimeReaction(char* process, char* crime);  // 140701320
extern "C" char* ActorKnowledge_RequestDetectionState(char* self, int kind);  // 1407c3eb0
extern "C" float Calendar_GetHour(char* calendar);  // 140645fe0
extern "C" void ExtraDataList_AddToPlayerCrimeList(char* list, char* item, float f);  // 140161c50
extern "C" void Actor_AddFactionMajorCrime(TESObjectREFR* self, unsigned a2);  // 14069c930
extern "C" void Actor_AddCrimeTrackingFactionCrimeGold(TESObjectREFR* self, char* crime);  // 14069d730
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40
extern "C" void AIProcess_SetEndAlarm(char* p, int a);  // 1406eb4f0
extern "C" void AIProcess_SetArrested(char* p, int a);  // 1406fdd60
extern "C" int BGSRelationship_GetRelationshipLevel_a4e00(void* a, void* b);  // 1403a4e00
extern "C" void* BGSKillActorEvent_ctor(void* out, TESObjectREFR* victim, char* killer, BGSLocation* p4, unsigned p5, unsigned p6);  // 14052fce0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
namespace {
typedef void (*ReleaseFn)(char*);
typedef float (*GetAVFn)(char*, int);
typedef bool (*IsDeadFn)(char*, bool);

inline void RefRelease(char* ref) {
    if (!ref) return;
    char* h = ref + 0x20;
    long old = _InterlockedExchangeAdd((volatile long*)(h + 8), -1);
    if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(const BSHandleRefObject_vtbl**)h)->DeleteThis)(h);  // class: GUESS (confidence: medium) (read, not recorded)
}

struct ScrapArray {
    void* allocator;
    unsigned* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};

struct WitnessCtx {  // handed to sub_1406b8570
    ScrapArray* out;
    char* criminal;
    char* victim;
};

inline char* Player() { return (char*)g_pPlayer; }
}
// Opaque_14068be80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068be80_extra;
extern "C" void* ExtraDataList_GetInventoryChanges(void*);  // 140164c20
extern "C" unsigned char InventoryChanges_ContainerHasObjects(InventoryChanges*, void*, unsigned, unsigned, void*, unsigned, Actor*);  // 140234560
// Opaque_1406a6490_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6490_d;
namespace {
// Struct_1406a6490_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a6490_a {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406a6490_a) == 0x8, "Struct_1406a6490_a layout");
}
extern "C" void Actor_GetControllingActor(void*, void*);  // 1406d3890
extern "C" void Actor_BuildRequest_a6330(void*, void*, void*, void*, void*, float, void*);  // 1406a6330
namespace {
// Struct_1406a7100_pathData_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406a7100_pathData::unk08; class not known)
struct Struct_1406a7100_pathData_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
    unsigned char _pad_10[0x28];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406a7100_pathData_unk08) == 0x40, "Struct_1406a7100_pathData_unk08 layout");
}
namespace {
// Struct_1406a7100_pathData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7100_pathData {
    unsigned char _pad_0[0x8];
    Struct_1406a7100_pathData_unk08* locations;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406a7100_pathData) == 0x20, "Struct_1406a7100_pathData layout");
}
// Opaque_1406ab990_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ab990_owner;
namespace {
// Struct_1406ab990_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ab990_mgr {
    unsigned char _pad_0[0x4F8];
    void* mgrForm;  // 4F8  src: GUESS (low)
    unsigned char _pad_500[0x75B];
    char isInitialized;  // C5B  src: GUESS (low)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_1406ab990_mgr) == 0xC60, "Struct_1406ab990_mgr layout");
}
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" char GetGlobal_5dc60(void*);  // 14075dc60
extern "C" char PlayerCharacter_TestAiControlledFromPos_56bf0(void*);  // 140756bf0
struct BGSSaveLoadGame;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char desc_143350a38[];
namespace {
struct G8 {
    void** p;
    __forceinline G8(void** x) : p(x) {
        if (p) _InterlockedIncrement((volatile long*)(p + 1));
    }
    __forceinline ~G8() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 1), -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_1406ae740_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ae740_out {
    unsigned char _pad_0[0x28];
    float unk28;  // 28
};
static_assert(sizeof(Struct_1406ae740_out) == 0x2C, "Struct_1406ae740_out layout");
}
namespace {
// Struct_1406ae740_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ae740_record {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x28];          // 28  src: SHAPE (embedded object: address only)
    unsigned int unk50;                 // 50
};
static_assert(sizeof(Struct_1406ae740_record) == 0x54, "Struct_1406ae740_record layout");
}
extern "C" TESForm* BGSMovementType_GetDefaultMovementForm(int index);  // 140393860
extern "C" char* TESRace_GetBaseMovementType(char* a, char* b);  // 1403e64a0
extern "C" int Actor_GetCurrentMovementType(Actor* self);  // 1406a6dd0
extern "C" bool Actor_ComputeCurrentMovementType(char* self, unsigned* a2);  // 1406ae5c0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" __m128 DAT_14191c7f0;
namespace {
struct LocalData {
    char* str;
    uint32_t vals[10];
    __m128 vec;  // at +0x30

    __forceinline LocalData() {
        str = nullptr;
        uint64_t* p = (uint64_t*)vals;
        size_t n = 5;
        do {
            *p++ = 0;
            --n;
        } while (n);
        vec = kVec4_0_Max_Max_Max;
    }
    __forceinline ~LocalData() {
        BSFixedString_Release(&str);
    }
};
}
namespace {
// Struct_1406ae9c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ae9c0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406ae9c0_unk20) == 0x10, "Struct_1406ae9c0_unk20 layout");
}
namespace {
// Struct_1406ae9c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ae9c0_unk00 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406ae9c0_unk00) == 0x90, "Struct_1406ae9c0_unk00 layout");
}
namespace {
// Struct_1406ae9c0_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ae9c0_unk60 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1406ae9c0_unk60) == 0x14, "Struct_1406ae9c0_unk60 layout");
}
namespace {
// Struct_1406ae9c0_mounter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ae9c0_mounter {
    unsigned char _pad_0[0x20];
    long long handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ae9c0_mounter) == 0x28, "Struct_1406ae9c0_mounter layout");
}
namespace {
// Struct_1406ae9c0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ae9c0_cur {
    unsigned char _pad_0[0x200];
    unsigned int wantState;  // 200  src: GUESS (low)
    unsigned char _pad_204[0x18];
    unsigned int currentState;  // 21C  src: GUESS (low)
    unsigned char _pad_220[0x2C];
    unsigned int markerId;  // 24C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ae9c0_cur) == 0x250, "Struct_1406ae9c0_cur layout");
}
namespace {
// Struct_1406ae9c0_movementController: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ae9c0_movementController {
    Struct_1406ae9c0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1406ae9c0_movementController) == 0x8, "Struct_1406ae9c0_movementController layout");
}
namespace {
// Struct_1406ae9c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ae9c0_self {
    unsigned char _pad_0[0x50];
    unsigned int markerExtra;  // 50  src: GUESS (low)
    unsigned char _pad_54[0xC];
    Struct_1406ae9c0_unk60* parentCell;  // 60  src: GUESS (low) (field of Actor)
    unsigned char _pad_68[0x60];
    unsigned int flags;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x2C];
    long long currentProcess;  // F8  // src: FO4_PDB (confidence: medium) (Actor::pCurrentProcess)
    unsigned char _pad_100[0x50];
    Struct_1406ae9c0_movementController* movementController;  // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ae9c0_self) == 0x158, "Struct_1406ae9c0_self layout");
}
typedef long long (*VF)(...);
extern "C" void Actor_StartDeferredKill(long long, int);  // 1406cc910
extern "C" void TESObjectREFR_SetAngle(long long, void*);  // 1402f0c30
extern "C" char Actor_GetMountedBy(long long, long long*);  // 1406d33d0
struct TESObjectREFR;
struct TESWorldSpace;
extern "C" long long AIProcess_GetCharController(long long self);  // 140722110
extern "C" void TESWorldSpace_RemoveFromSky(long long, long long);  // 140311510
extern "C" void TESWorldSpace_AddToSky(long long, long long);  // 140311270
extern "C" void Actor_EndDeferredKill(long long, int);  // 1406cc950
extern "C" void IAnimationGraphManagerHolder_SetGraphVariableBool(void*, void*, bool);  // 140553560
// Opaque_1406c6ec0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c6ec0_arg2;
// Opaque_1406c6ec0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c6ec0_arg3;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1417ed698;
extern "C" float DAT_1420a7d78;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1417ff7d0;
extern "C" float DAT_141b5be28;
extern "C" float Actor_GetCachedDPS(Actor*);  // 14068c020
extern "C" void CombatController_ChangeProcessLevel(char* self, unsigned int value2, unsigned int value3);  // 140560bf0
namespace {
// Struct_1406cc740_DAT_1431a5478: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406cc740_DAT_1431a5478 {
    unsigned char _pad_0[0x48];
    unsigned char stateStack[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cc740_DAT_1431a5478) == 0x50, "Struct_1406cc740_DAT_1431a5478 layout");
}
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void sub_1407286d0(void*);
extern "C" void AIProcess_StartDeferredKill(void*, int);  // 1407285a0
extern "C" void* DAT_1432543f0;
extern "C" float sub_140727e10(AIProcess*);
extern "C" void AIProcess_SetMiddleHigh_ExplosionKnockStateExplodeDownTime(void*, float);  // 140727e30
extern "C" void CombatDialogueManager_StartDialogue_16f90(void*, CombatController*, int, int, bool);  // 140816f90
extern "C" char Actor_IsAttackState6(long long*);  // 1406cba10
extern "C" void BGSEntryPoint_HandleEntryPoint(int a, void* p1, void* p2, void* p3, long long* out);  // 14038cff0
extern "C" void Actor_ApplySpell(Actor* p, long long h, void* p1, void* p2);  // 1406d6c50
extern "C" int MagicUtilities_GetAssociatedResource(MagicItem* h, int flag);  // 1405d51c0
extern "C" void PlayerCharacter_ShowInsufficientChargeMessage(void* p, int flag);  // 140755640
extern "C" void MagicCaster_ProcessQuickRelease(MagicCaster* a, long long b, void* c, void* d, unsigned long long e);  // 1405cab50
extern "C" long long InventoryEntryData_GetPoison(InventoryEntryData* p);  // 140228cb0
extern "C" void sub_140228cf0(InventoryEntryData* p);
extern "C" char vtbl_14191dee8[];
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(TESBoundObject*, BaseExtraList*);  // 1401e1fd0
extern "C" char MagicItem_HasEffect(void*, unsigned);  // 140151480
extern "C" void MagicTarget_VisitEffects(void*, void*) throw(...);  // 1405d2ed0
namespace {
struct V {
    void* vtbl;
    void* p;
    bool ok;
    V(void* effect) : vtbl(vtbl_14191dee8), p(effect), ok(true) {}
    ~V() { vtbl = vtbl_14191dee8; }
};
}
extern "C" void ActorMagicCaster_AttachCastingArt_c08b0(void*, void*);  // 1405c08b0
extern "C" void MagicCaster_PlaySound(void*, int);  // 1405cda50
extern "C" void ActorMagicCaster_AttachCastingArt_c08e0(void*);  // 1405c08e0
extern "C" void ActorMagicCaster_DetachCastingArt(void*, bool);  // 1405c0a40
extern "C" void BSSoundHandle_Stop(void*);  // 140cc96a0
extern "C" unsigned short TESEnchantableForm_GetFormBaseCharge(TESObjectWEAP*, BaseExtraList*);  // 1401e2040
extern "C" void ExtraDataList_SetCurrentCharge(void*, float);  // 140160960
BSA33_DEFINE_LOCKG(LockG, BSReadWriteLock_LockForWrite, BSReadWriteLock_UnlockForWrite)
namespace {
// Struct_1406e1ca0_ammo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e1ca0_ammo {
    unsigned char _pad_0[0x118];
    unsigned char unk118;  // 118
    unsigned char _pad_119[0x7];
};
static_assert(sizeof(Struct_1406e1ca0_ammo) == 0x120, "Struct_1406e1ca0_ammo layout");
}
extern "C" long long DAT_1431df410;
extern "C" const char* DAT_1420aea80;
extern "C" const char* DAT_1420aea68;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(unsigned long long key);  // 140154440
extern "C" char Actor_ShouldBeRagdolled(void* a);  // 140687c20
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(long long a, void* b);  // 1405503f0
extern "C" unsigned long long ActorStateManager_SetStates(Actor* a, TESActionData* b, int c);  // 1406e2250
extern "C" char Actor_IsOverEncumbered(void* a);  // 140685fc0
extern "C" char Actor_FightsInWater(void* a);  // 140673b60
extern "C" char Actor_IsFalling(void* a);  // 140674890
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(void* a, int b);  // 1406ca140
extern "C" char ActorState_DoGetMoveModeBits(void* a, unsigned int b);  // 1406e1530
extern "C" char Actor_IsOnHorse(void* a);  // 140285a30
extern "C" void HUDMenu_FlashMeter(int a);  // 14098dbe0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
namespace {
// Struct_1406ea020_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ea020_self {
    unsigned char _pad_0[0x136];
    unsigned char processFlags[0x2];  // 136  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406ea020_self) == 0x138, "Struct_1406ea020_self layout");
}
namespace {
// Struct_1406ea920_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ea920_self {
    unsigned char _pad_0[0x136];
    unsigned char processFlags[0x2];  // 136  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406ea920_self) == 0x138, "Struct_1406ea920_self layout");
}
extern "C" void ActorPackage_InitFromPackage(void*, TESPackage*, TESObjectREFR*, Actor*);  // 1406e0420
extern "C" void ExtraDataList_RemovePackageStartLocation(void*);  // 14016e950
extern "C" void AIProcess_SetSandboxLocation(char* a, char* b);  // 1406f2230
extern "C" void AIProcess_SetupNewPackage(void*);  // 1406f3ef0
extern "C" void Actor_ClearLookAtTarget(Actor*);  // 1406a6c90
extern "C" void Actor_UpdatePackageStartLocation(Actor*);  // 1406a2200
extern "C" void CombatController_UpdatePackageData(void*, void*);  // 140561b10
extern "C" char DAT_1420a05b0[];
extern "C" char AIProcess_TestLowProcessFlagsBit6(void*);  // 1406ea050
extern "C" char sub_1406f12b0(void*);
// Opaque_140755c20_root: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140755c20_root;
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" void* sub_141066240(bhkCharacterController* a);
extern "C" NiAVObject* bhkWorldObject_GetAVObject(void* a, unsigned int b);  // 141048140
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

// sub_140683550  name: Actor::MurderAlarm  // src: LE_MAP (?MurderAlarm@Actor@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Retail 0x140683550 (1803 B). self = the victim (Actor), killer = the reference credited with the kill.
// Returns nothing useful (retail leaves al garbage; the only caller ignores it).
char Actor::MurderAlarm(TESForm* killer) {
    SKD_FN(140683550);
    Actor* killerActor = (Actor*)(killer->formType == 0x3e ? ((char*)killer) : nullptr);  // src: GUESS (high)
    bool alarm = false;  // src: GUESS (medium)
    Struct_140683550_player* player = (Struct_140683550_player*)Player();  // src: GUESS (high)
    if (killerActor && ((char*)killerActor) == *(char**)TESObjectREFR_pPlayerRefr && !(player->playerFlags & 4)) return 0;
    if (((char*)killer) == (char*)player) {
        bool check = true;  // src: GUESS (medium)
        if (this->IsInCombatantFaction()) {
            if (!killerActor) {
                check = false;
            } else {
                if (killerActor->IsInCombatantFaction()) return 0;
                if ((killerActor->boolBits >> 0x1e) & 1) return 0;
            }
        }
        if (check && killerActor) {
            if (((char*)killerActor) != Player()) {
                char* av = (char*)&static_cast<ActorValueOwner&>(*killerActor);  // src: GUESS (medium)
                float v = ((GetAVFn)(*(void***)av)[1])(av, 0xf);
                if (v >= 100.0f && killerActor->IsTargetable()) return 0;
            }
            alarm = ProcessLists_GetAlarmRunningOnPlayer((char*)ProcessLists_pInstance) ? true : false;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1407b6d60* mem = (Struct_1407b6d60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
        ActorCrimeRecord* crime;  // src: GUESS (medium)
        if (mem) {
            unsigned hKiller, hVictim;  // src: GUESS (medium)
            if (killerActor && (killerActor->_refCount & 0x3ff) == 0)
                hKiller = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
            else
                BSPointerHandleManager_GetHandle(&hKiller, killerActor);
            unsigned inval = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
            if (this && (this->_refCount & 0x3ff) == 0)
                hVictim = inval;
            else
                CreateRefHandle(&hVictim, this);
            crime = (ActorCrimeRecord*)Crime_ctor_b6d60(mem, 4, &hVictim, &hKiller, nullptr, 0, nullptr);
        } else {
            crime = nullptr;
        }
        ProcessLists_AddtoGlobalCrimeList((char*)ProcessLists_pInstance, (char*)crime);
        if (((char*)killer) == Player()) {
            ++*(int*)(Player() + 0x968);
            Opaque_140683550_stats* stats = (Opaque_140683550_stats*)MurderCrime_GetEventSource();  // src: GUESS (low)
            u64 tmp;  // src: GUESS (low)
            sub_1406bfb70(stats, &tmp);
        }
        TESFaction* faction = (TESFaction*)Actor_GetCrimeTrackingFaction(this);  // src: GUESS (medium) [retyped faction -> TESFaction: GUESS (confidence: medium), read off the code]
        crime->crimeFaction = faction;
        unsigned victimHandle = crime->victimHandle;  // src: GUESS (medium)
        Opaque_140683550_victimRef* victimRef = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&victimHandle, (char**)&victimRef);
        unsigned criminalHandle = crime->criminalHandle;  // src: GUESS (medium)
        TESObjectREFR* criminal = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&criminalHandle, (char**)&criminal);
        unsigned checkHandle = crime->criminalHandle;  // src: GUESS (medium)
        Struct_140683550_criminalRef* criminalRef = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&checkHandle, (char**)&criminalRef);
        bool valid = true;  // src: GUESS (medium)
        if (criminalRef) {
            if ((criminalRef->formFlags & 0x820) != 0 || ((IsDeadFn)((void**)criminalRef->unk00)[0x4c8 / 8])((char*)criminalRef, true))
                valid = false;
        }
        RefRelease((char*)criminalRef);
        if (valid) {
            ScrapArray witnesses;  // src: GUESS (medium)
            witnesses.allocator = nullptr;
            witnesses.data = nullptr;
            witnesses.cap = 0;
            BSTArrayBase_ctor((char*)&witnesses.size);
            WitnessCtx ctx;  // src: GUESS (medium)
            ctx.out = &witnesses;
            unsigned hc = crime->criminalHandle;  // src: GUESS (medium)
            ctx.criminal = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hc, &ctx.criminal);
            unsigned hv = crime->victimHandle;  // src: GUESS (medium)
            ctx.victim = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hv, &ctx.victim);
            ProcessLists_AlertWitnesses((char*)ProcessLists_pInstance, &ctx);
            TESFaction* chosen = nullptr;  // src: GUESS (medium)
            bool factionSet = false;  // src: GUESS (medium)
            for (unsigned i = 0; i < witnesses.size; ++i) {  // src: GUESS (high)
                unsigned hw = witnesses.data[i];  // src: GUESS (medium)
                Actor* w = nullptr;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&hw, (char**)&w);
                if (!w) continue;
                TESFaction* wf = (TESFaction*)Actor_GetCrimeTrackingFaction(w);  // src: GUESS (medium)
                if (!chosen) {
                    char* av = (char*)&static_cast<ActorValueOwner&>(*w);  // src: GUESS (medium)
                    int a = ((GetAVFn)(*(void***)av)[1])(av, 0);  // src: GUESS (low)
                    if (!w->GetShouldAttackActor(this, a, 0xff) && wf && faction != (TESFaction*)Actor_GetCrimeTrackingFaction(w) &&
                        wf->crimeData.crimevalues.murderCrimeGold != 0 && w->HasFactionThatCaresAboutCrime(faction) &&
                        (int)w->Actor::RequestDetectionLevel((Actor*)Player(), 3) > 0) {
                        if ((w->boolBits >> 0x1e) & 1) {
                            faction = (TESFaction*)Actor_GetCrimeTrackingFaction(w);
                            crime->crimeFaction = faction;
                            factionSet = true;
                        } else {
                            chosen = (TESFaction*)Actor_GetCrimeTrackingFaction(w);
                        }
                    }
                }
                unsigned witnessKnowHandle = witnesses.data[i];  // src: GUESS (medium)
                Crime_AddtoActorKnowList((char*)crime, &witnessKnowHandle);
                AIProcess_SetCrimeReaction((char*)w->currentProcess, (char*)crime);
                AIProcess* proc = w->currentProcess;  // src: GUESS (medium)
                if (proc && !proc->processLevel) {
                    char* p = (char*)proc->CreateActorKnowledge(w, killerActor);  // src: GUESS (low)
                    if (p) ActorKnowledge_RequestDetectionState(p, 3);
                }
                proc = w->currentProcess;
                if (proc && !proc->processLevel) {
                    char* p = (char*)proc->CreateActorKnowledge(w, criminal);  // src: GUESS (low)
                    if (p) {
                        DetectionState* q = (DetectionState*)ActorKnowledge_RequestDetectionState(p, 3);  // src: GUESS (low)
                        if (q && q->level > 0) {
                            if (w->HasFactionThatCaresAboutCrime(faction)) alarm = true;
                        }
                    }
                }
                RefRelease((char*)w);
            }
            if (chosen && !factionSet) crime->crimeFaction = chosen;
            RefRelease(ctx.victim);
            RefRelease(ctx.criminal);
            if (witnesses.data) {
                BSScrapArrayAllocator_Deallocate(&witnesses);
                witnesses.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&witnesses.size);
        }
        if (((char*)killer) == Player()) {
            float t = Calendar_GetHour(*(char**)Calendar_pInstance);  // src: GUESS (medium)
            ExtraDataList_AddToPlayerCrimeList((char*)&this->extraList, (char*)crime, t);
        }
        if (alarm) {
            Actor_AddFactionMajorCrime(this, 1);
            Actor_AddCrimeTrackingFactionCrimeGold(this, (char*)crime);
            TESFaction* fac = (TESFaction*)crime->crimeFaction;  // src: GUESS (medium)
            if (fac) {
                TESFaction_SetPCAnEnemy(fac, 1);
                AIProcess_SetEndAlarm(*(char**)(Player() + 0xf8), 0);
                AIProcess_SetArrested(*(char**)(Player() + 0xf8), 0);
                fac->ResetResistArrestTimeStamp();
            }
            *(char**)(Player() + 0xb18) = (char*)crime;
            *(unsigned char*)(Player() + 0xbeb) &= 0xbf;
            this->currentProcess->CallforHelp(this, (Struct_14068fb70*)crime);
        }
        RefRelease((char*)criminal);
        RefRelease((char*)victimRef);
    }
    TESActorBase* base = (TESActorBase*)(this->data.objectReference);  // src: GUESS (medium)
    if ((base->actorData.actorBaseFlags >> 0x14) & 1) return 0;
    unsigned rank = 0;  // src: GUESS (medium)
    if (killerActor) rank = ((unsigned*)BGSRelationship_iNumericValueForRelationShip)[BGSRelationship_GetRelationshipLevel_a4e00(killerActor->data.objectReference, base)];
    unsigned flag = (alarm ? 1u : 0u) + 1;  // src: GUESS (low)
    BGSLocation* currentLocation = this->GetCurrentLocation();  // src: GUESS (low)
    alignas(8) char ev[0x68];  // src: GUESS (medium)
    BGSKillActorEvent_ctor(ev, this, (char*)killer, currentLocation, flag, rank);
    BGSStoryEventManager* src = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    src->AddEvent_Impl(*(unsigned*)BGSKillActorEvent_uiIndex, ev);
    return 0;
}

// sub_14068be80  name: Actor::HasObjects  // src: LE_MAP (?HasObjects@Actor@@QAE_NPAVTESBoundObject@@W4PACKAGE_OBJECT_TYPE@@HIAAW43@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14068be80 -- forwarding thunk: r = sub_140164c20(this+0x70); if (r) return sub_140234560(r, a, b, c, e, d, this).
unsigned char Actor::HasObjects(TESKey* key /* src: GUESS (low) */, unsigned reqCount /* src: GUESS (low) */, unsigned flagsB /* src: GUESS (low) */, unsigned slot /* src: GUESS (low) */, void* extra__p) {
    SKD_FN(14068be80);
    Opaque_14068be80_extra* extra /* src: GUESS (low) */ = (Opaque_14068be80_extra*)extra__p;
    // Resolve the owner/subobject at this+0x70; the call is skipped when it is null.
    InventoryChanges* subobject = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (low) (pointer returned from this+0x70)
    if (subobject) return InventoryChanges_ContainerHasObjects(subobject, key, reqCount, flagsB, extra, slot, this);
    return 0;
}

// sub_1406a6490  name: Actor::BuildRequest  // src: FO4_PDB (order: between 1406a6050 and 1406a6980; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 292, here 276)
void Actor::BuildRequest(void* a__p, void* b, TESForm* form /* src: GUESS (medium) */, float f, void* d__p) {
    SKD_FN(1406a6490);
    TESObjectREFR* self = this;
    Struct_1406a6490_a* a = (Struct_1406a6490_a*)a__p;
    Opaque_1406a6490_d* d = (Opaque_1406a6490_d*)d__p;
    TagScope tag(0x4e);
    TESObjectCELL* cell = 0;  // src: GUESS (medium) [retyped cell -> TESObjectCELL: GUESS (confidence: medium), read off the code]
    TESForm* worldOrRef = 0;  // src: GUESS (medium)
    if (form == 0) {
        cell = self->parentCell;
        worldOrRef = self->GetWorldSpace();
    } else {
        // FormType 0x3C = CELL, 0x47 = REFR
        unsigned char formType = form->formType;  // src: GUESS (medium)
        if (formType == 0x3c)
            cell = (TESObjectCELL*)form;
        else if (formType == 0x47)
            worldOrRef = form;
    }
    RefP28 controllingActor;  // src: GUESS (medium) (callee is Actor::GetControllingActor)
    Actor_GetControllingActor(self, &controllingActor.p);
    Actor_BuildRequest_a6330(controllingActor.p, a, b, cell, worldOrRef, f, d);
}

// sub_1406a7100  name: Actor::FindClosestReachableLocation  // src: FO4_PDB (?FindClosestReachableLocation@Actor@@QEBAIAEBV?$BSScrapArray@VBSPathingLocation@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 8.8 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
int Actor::FindClosestReachableLocation(void* pathData__p) {
    SKD_FN(1406a7100);
    Struct_1406a7100_pathData* pathData /* src: GUESS (low) */ = (Struct_1406a7100_pathData*)pathData__p;
    unsigned count = pathData->count;  // src: GUESS (medium)
    u64 idx = 0;  // src: GUESS (medium)
    unsigned bestBits = 0x7F7FFFFF;  // FLT_MAX bit pattern (src: GUESS (low))
    float bestDist = *(float*)&bestBits;  // src: GUESS (medium)
    int bestIndex = -1;  // src: GUESS (medium)
    if (count > 3) {
        float posX = ((TESObjectREFR*)this)->data.location.x;  // src: GUESS (medium)
        float posY = ((TESObjectREFR*)this)->data.location.y;  // src: GUESS (medium)
        float posZ = ((TESObjectREFR*)this)->data.location.z;  // src: GUESS (medium)
        float* recA = (float*)&pathData->locations->unk08;  // src: GUESS (low)
        float* recB = (float*)&pathData->locations->unk38;  // src: GUESS (low)
        // Unrolled 4-wide scan over 0x30-byte records.
        do {
            int i = idx;
            float distanceA = (recA[-1] - posY) * (recA[-1] - posY) + (recA[-2] - posX) * (recA[-2] - posX) + (*recA - posZ) * (*recA - posZ);
            int indexA = i;
            if (!(bestDist > distanceA)) {
                distanceA = bestDist;
                indexA = bestIndex;
            }
            float distanceB = (recB[-1] - posY) * (recB[-1] - posY) + (recA[10] - posX) * (recA[10] - posX) + (*recB - posZ) * (*recB - posZ);
            bestDist = distanceB;
            if (!(distanceA > distanceB)) bestDist = distanceA;
            float distanceC = (recB[0xb] - posY) * (recB[0xb] - posY) + (((NiAVObject*)recA)->local.rotate.entry[1][1] - posX) * (((NiAVObject*)recA)->local.rotate.entry[1][1] - posX) + (recB[0xc] - posZ) * (recB[0xc] - posZ);
            int indexB = i + 1;
            if (!(distanceA > distanceB)) indexB = indexA;
            float minDistance = bestDist;
            if (distanceC <= bestDist) minDistance = distanceC;
            int indexC = i + 2;
            if (!(bestDist > distanceC)) indexC = indexB;
            bestDist = (recB[0x17] - posY) * (recB[0x17] - posY) + (((NiAVObject*)recA)->world.rotate.entry[1][0] - posX) * (((NiAVObject*)recA)->world.rotate.entry[1][0] - posX) + (recB[0x18] - posZ) * (recB[0x18] - posZ);
            bestIndex = i + 3;
            if (!(minDistance > bestDist)) {
                bestIndex = indexC;
                bestDist = minDistance;
            }
            recA += 0x30;
            recB += 0x30;
            idx = (unsigned)(i + 4);
        } while ((unsigned)idx < count - 3);
    }
    if ((unsigned)idx < count) {
        // Tail: remaining records one at a time.
        float* rec = (float*)&((float(*)[12])pathData->locations)[idx];  // src: GUESS (medium)
        int prevIndex = bestIndex;  // src: GUESS (medium)
        do {
            float dy = rec[1] - ((TESObjectREFR*)this)->data.location.y;
            float dx = rec[0] - ((TESObjectREFR*)this)->data.location.x;
            float dz = rec[2] - ((TESObjectREFR*)this)->data.location.z;
            float d = dy * dy + dx * dx + dz * dz;
            bestIndex = idx;
            if (!(bestDist > d)) {
                bestIndex = prevIndex;
                d = bestDist;
            }
            bestDist = d;
            rec += 12;
            idx = (unsigned)idx + 1;
            prevIndex = bestIndex;
        } while ((unsigned)idx < count);
    }
    return bestIndex;  // src: GUESS (low)
}

// sub_1406ab990  name: Actor::IsValidCombatTarget  // src: GUESS (confidence: medium) (called from StartCombat; checks mounted-by owner, excludeRef, and a race flag bit before returning)
unsigned char Actor::IsValidCombatTarget_1406ab990(void* excludeRef /* src: GUESS (low) */) {
    SKD_FN(1406ab990);
    unsigned char result = 0;  // src: GUESS (medium)
    Struct_1406ab990_mgr* mgr = (Struct_1406ab990_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    BGSKeyword* mgrForm;  // src: GUESS (low)
    if (mgr->isInitialized)
        mgrForm = (BGSKeyword*)mgr->mgrForm;
    else
        mgrForm = 0;  // src: GUESS (low)
    // vtbl slot 0x240/8 = 0x48, HasKeywordHelper(this, keyword) per Actor_vtbl
    char isHandled = ((TESObjectREFR*)this)->HasKeywordHelper(mgrForm);  // src: GUESS (low)
    if (isHandled == 0 && this->race != nullptr) {
        RefP28 holder;  // src: GUESS (low)
        this->GetMountedBy(&holder.p);
        Opaque_1406ab990_owner* owner = (Opaque_1406ab990_owner*)holder.p;  // src: GUESS (low)
        if (owner == 0 ||
            (owner != excludeRef && (owner != (*(void**)&TESObjectREFR_pPlayerRefr) || (GetGlobal_5dc60(g_pPlayer) == 0 && PlayerCharacter_TestAiControlledFromPos_56bf0(g_pPlayer) == 0))))
            result = (*(unsigned*)((char*)(((char*)this->race)) + 0x164) >> 4) & 1;
    }
    return result;
}

// sub_1406ad340  name: Actor::NotifyActorLoaded  // src: FO4_PDB (Actor::NotifyActorLoaded, obj order: same position between paired neighbours, sim 1.00)
void Actor::NotifyActorLoaded(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1406ad340);
    if (this->currentProcess) {
        NiAVObject* r = this->Get3D2();  // src: GUESS (medium)
        if (r) {
            if (((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1) & 1) == 0)
                this->currentProcess->UpdateDetection(this, apActor);
        }
    }
}

// sub_1406adf80  name: Actor::GetTweenerTimeRemaining  // src: FO4_PDB (order: between 1406ad970 and 1406ae9c0; position, no other candidate close, 1 direct neighbour paired; FO4 size 101, here 138)
void Actor::QueryMovementController() {
    SKD_FN(1406adf80);
    G8 guard(((void**)this->movementController));  // src: GUESS (medium)
    void** controller = guard.p;  // src: GUESS (medium)
    if (controller) {
        void** result = (*(void** (**)(void*, void*))((char*)*controller + 0x18))(controller, desc_143350a38);  // src: GUESS (low)
        if (result) (*(void (**)(void*))((char*)*result + 0x18))(result);
    }
}

// sub_1406ae740  name: Actor::GetOverrideOrBaseData  // src: GUESS (confidence: low) (tries sub_1406ae5c0 first, else resolves a form record and copies a 44-byte block)
// sub_1406ae740: populates a 44-byte output block from sub_1406ae5c0 (Actor::TryGetHandleData) or a fallback lookup.
bool Actor::GetOverrideOrBaseData(void* out__p) {
    SKD_FN(1406ae740);
    Struct_1406ae740_out* out /* src: GUESS (medium) */ = (Struct_1406ae740_out*)out__p;
    LocalData loc;  // src: GUESS (low)
    size_t count = 5;  // src: GUESS (medium)
    bool ok = Actor_ComputeCurrentMovementType((char*)this, (unsigned*)&loc.str);  // src: GUESS (medium)
    if (ok) {
        // primary path: copy the 44-byte block from the loaded local data
        uint32_t* dst = (uint32_t*)out + 1;  // src: GUESS (medium)
        ptrdiff_t off0 = (char*)&loc.vals[0] - (char*)dst;  // src: GUESS (low)
        ptrdiff_t off1 = (char*)&loc.vals[1] - (char*)dst;  // src: GUESS (low)
        do {
            dst[-1] = *(uint32_t*)((char*)dst + off0);
            dst[0] = *(uint32_t*)((char*)dst + off1);
            dst += 2;
            --count;
        } while (count);
        out->unk28 = _mm_cvtss_f32(loc.vec);
    } else {
        // fallback: resolve the record by form id (formId from Actor::GetCurrentMovementType)
        int formId = Actor_GetCurrentMovementType(this);  // src: GUESS (medium)
        TESRace* lookupMgr = this->race;  // src: GUESS (medium)
        Struct_1406ae740_record* record = nullptr;  // src: GUESS (medium)
        if (!lookupMgr || (record = (Struct_1406ae740_record*)TESRace_GetBaseMovementType((char*)lookupMgr, (char*)(uintptr_t)(uint32_t)formId)) == nullptr) {
            record = (Struct_1406ae740_record*)BGSMovementType_GetDefaultMovementForm(formId);
        }
        ok = (record != nullptr);
        if (record) {
            uint32_t* dst = (uint32_t*)out + 1;  // src: GUESS (medium)
            ptrdiff_t off = (char*)&record->unk28 - (char*)out;  // src: GUESS (low)
            do {
                dst[-1] = *(uint32_t*)((char*)dst + off - 4);
                dst[0] = *(uint32_t*)((char*)dst + off);
                dst += 2;
                --count;
            } while (count);
            *(uint32_t*)&out->unk28 = record->unk50;
        }
    }
    return ok;
}

// sub_1406ae9c0  name: Actor::SetFlyState  // src: LE_MAP (?SetFlyState@Actor@@QAE_NW4FLY_STATE@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406ae9c0 - set a reference's ownership/occupancy state (param_1+0xc8 bits
// 0x1c0000) to param_2 and propagate: push the collision/AI flag to the 3D
// (+0xf8 -> sub_140722110), notify the owning cell's handler (vfunc 0x88), and
// add/remove the ref from the cell's object list (sub_140311510 / sub_140311270)
// based on the new state, plus the furniture marker refresh (sub_1402f0c30).
long long Actor::SetFlyState(unsigned newState /* src: GUESS (high) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */) {
    SKD_FN(1406ae9c0);
    Struct_1406ae9c0_self* self /* src: GUESS (high) */ = (Struct_1406ae9c0_self*)this;
    unsigned flags = self->flags;  // src: GUESS (medium) ActorState1 word at +0xc8
    unsigned oldState = flags >> 0x12 & 7;  // src: GUESS (medium) occupancy state in bits 0x1c0000
    if (newState == oldState)
        return 1;

    flags = (newState << 0x12 ^ flags) & 0x1c0000 ^ flags;
    self->flags = flags;
    flags &= 0x1c0000;
    int collisionFlag, flag3D;  // src: GUESS (medium) 3D collision/AI flag pair
    if (flags == 0 || flags == 0x140000) {
        collisionFlag = 0;
        flag3D = 0;
    } else {
        collisionFlag = 1;
        flag3D = 4;
    }
    Struct_1406ae9c0_cur* cur;  // src: GUESS (medium) 3D object pointer
    if (self->currentProcess != 0 && (cur = (Struct_1406ae9c0_cur*)AIProcess_GetCharController(self->currentProcess), cur != 0)) {
        cur->currentState = flag3D;
        cur->wantState = flag3D;
    }
    {
        Struct_1406ae9c0_movementController* movementController = self->movementController;  // src: GUESS (medium) MovementControllerNPC
        ((VF)(*(const MovementControllerNPC_vtbl**)((long long)movementController))->SetFlying)((long long)movementController, collisionFlag, arg3, arg4);  // class: RECORDED (receiver seen in the original game)
    }
    cur = (Struct_1406ae9c0_cur*)((TESObjectREFR*)self)->GetWorldSpace();
    if (cur != 0) {
        unsigned char isInterior = 0;  // src: GUESS (low) bit 0x2000 of parent cell formFlags
        if (self->parentCell != 0)
            isInterior = (unsigned char)(self->parentCell->unk10 >> 0xd) & 1;
        if ((self->flags & 0x1c0000) == 0) {
            if (isInterior != 0) {
                TESWorldSpace_RemoveFromSky((long long)cur, (long long)self);
                Struct_1406ae9c0_mounter* mounter = 0;  // src: GUESS (medium) out-param of Actor::GetMountedBy
                char gotMounter = Actor_GetMountedBy((long long)self, (long long*)&mounter);  // src: GUESS (low)
                if (gotMounter != '\0' && (long long)mounter != ((long long)g_pPlayer))
                    TESWorldSpace_RemoveFromSky((long long)cur, (long long)mounter);
                if (mounter != 0) {
                    int refCountOld = _InterlockedExchangeAdd((long*)&((Struct_VATS_target*)mounter)->unk28[0], -1);  // src: GUESS (medium) release ref
                    if (((unsigned)(refCountOld - 1) & 0x3ff) == 0)
                        ((VF)(*(const NiRefObject_vtbl**)((long long)&mounter->handleRefObject))->DeleteThis)((long long)&mounter->handleRefObject);
                }
            }
        } else if (isInterior == 0) {
            TESWorldSpace_AddToSky((long long)cur, (long long)self);
            Struct_1406ae9c0_mounter* mounter = 0;  // src: GUESS (medium) out-param of Actor::GetMountedBy
            char gotMounter = Actor_GetMountedBy((long long)self, (long long*)&mounter);  // src: GUESS (low)
            if (gotMounter != '\0' && (long long)mounter != ((long long)g_pPlayer))
                TESWorldSpace_AddToSky((long long)cur, (long long)mounter);
            if (mounter != 0) {
                int refCountOld = _InterlockedExchangeAdd((long*)&((Struct_VATS_target*)mounter)->unk28[0], -1);  // src: GUESS (medium) release ref
                if (((unsigned)(refCountOld - 1) & 0x3ff) == 0)
                    ((VF)(*(const NiRefObject_vtbl**)((long long)&mounter->handleRefObject))->DeleteThis)((long long)&mounter->handleRefObject);
            }
        }
    }
    if ((self->flags & 0x1c0000) == 0x40000 && self->currentProcess != 0 &&
        (cur = (Struct_1406ae9c0_cur*)AIProcess_GetCharController(self->currentProcess), cur != 0)) {
        // furniture marker: refresh the reference's marker against the 3D node
        unsigned markerId = cur->markerId;  // src: GUESS (medium)
        unsigned markerZero = 0;  // src: GUESS (low)
        unsigned markerExtra = self->markerExtra;  // src: GUESS (low)
        unsigned furnitureMarker[3] = {markerId, markerZero, markerExtra};  // src: GUESS (medium)
        TESObjectREFR_SetAngle((long long)self, furnitureMarker);
    }
    if (newState == 0) {
        if (oldState == 0)
            return 1;
    } else if (oldState == 0) {
        Actor_StartDeferredKill((long long)self, 0);
        return 1;
    }
    if (newState == 0 && oldState != 4)
        Actor_EndDeferredKill((long long)self, 0);
    return 1;
}

// sub_1406aec10  name: Actor::SetGraphVariableBool  // src: GUESS (confidence: medium) (forwards a bool to the anim graph holder via FixedStrings)
void Actor::SetGraphVariableBool_1406aec10(bool set /* src: GUESS (medium) */) {
    SKD_FN(1406aec10);
    // sub_1401544f0 = FixedStrings::GetSingleton; 0x358 is the variable-name entry passed on
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings singleton, offset 0x358 is a fixed string entry)
    // sub_140553560 = IAnimationGraphManagerHolder::SetGraphVariableBool, called on the holder subobject
    IAnimationGraphManagerHolder_SetGraphVariableBool(&(((Struct_1406aec10_a0*)this)->graphManagerHolder), &fixedStrings->iSyncSprintState, set);
}

// sub_1406af1d0  name: Actor::GetMiddleHighProcessAngle  // src: GUESS (confidence: low) (walks currentProcess->middleHigh, returns float at +0xB0 as radians, 0 on null)
// sub_1406af1d0: float at (*(a1+0xF8))->+8 ->+0xB0, 0.0f when either link is null (radians; sub_1407c6b70 converts).
float Actor::GetMiddleHighProcessAngle() {
    SKD_FN(1406af1d0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process) return 0.0f;
    MiddleHighProcessData* middleHigh = process->middleHigh;  // src: GUESS (medium)
    if (!middleHigh) return 0.0f;
    return middleHigh->rotation.x;  // +0xB0 field of MiddleHighProcessData, not yet named
}

// sub_1406af440  name: Actor::ClearTweenerData  // src: FO4_PDB (order: between 1406aeff0 and 1406b00b0; same size, bytes alike, no other candidate close; FO4 size 53, here 53)
void Actor::ClearTweenerData() {
    SKD_FN(1406af440);
    void** controller = ((void**)this->movementController);  // src: GUESS (medium) movement controller object
    if (controller) {
        // vtable slot 3 (+0x18) returns a sub-object, which is released via slot 2 (+0x10) if non-null
        void** handle = (*(void** (**)(void*, void*))((char*)*controller + 0x18))(controller, desc_143350a38);  // src: GUESS (low) returned sub-object
        if (handle) (*(void (**)(void*))((char*)*handle + 0x10))(handle);
    }
}

// sub_1406c6ec0  name: Actor::ForwardIfMagnitudeAboveEpsilon  // src: GUESS (confidence: low) (null-checks obj, tail-calls vfunc +0x650 only when |a4| exceeds 0.0001 threshold)
// sub_1406c6ec0: callback thunk (registered by address in sub_1400a2560 / sub_1406c5680): when the object is set and
// |a4| > 0.0001 (DAT_1417ed698), tail-call its vfunc +0x650 with the arguments unchanged. A leaf without unwind data
// (not in functions_all.csv); written from the retail bytes (2026-11-17):
//   test rcx,rcx; je ret; andps xmm3,[1417ed6c0]; comiss xmm3,[1417ed698]; jbe ret; mov rax,[rcx]; jmp [rax+0x650]
// (retail passes the masked |a4| on in xmm3, as here).
void Actor::ForwardIfMagnitudeAboveEpsilon(void* arg2__p, void* arg3__p, float magnitude /* src: GUESS (low) */) {
    SKD_FN(1406c6ec0);
    BaseFormComponent* self /* src: GUESS (medium) */ = this;
    Opaque_1406c6ec0_arg2* arg2 /* src: GUESS (low) */ = (Opaque_1406c6ec0_arg2*)arg2__p;
    Opaque_1406c6ec0_arg3* arg3 /* src: GUESS (low) */ = (Opaque_1406c6ec0_arg3*)arg3__p;
    if (!self)
        return;
    float absArg = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(magnitude), kMask_AllA));  // src: GUESS (high) (andps with sign mask)
    if (!(absArg > kFloat_0p0001))
        return;
    (*(void (**)(void*, void*, void*, float))(*(char**)self + 0x650))(self, arg2, arg3, absArg);
}

// sub_1406c6f80  name: Actor::OnActorValueChangedFlag  // src: GUESS (confidence: low) (sets bit 0x200 at actor+0xCC when value leaves 0 and clears it when value drops to 0 or below; callb)
// sub_1406c6f80: actor-value change callback (registered by address in sub_1400a2560 -> DAT_143243bd8; signature
// (actor, av, float old, float delta) as its neighbours). Old == 0 and delta > 0 sets bit 9 (0x200) of the dword at
// actor+0xcc; old > 0 and old + delta <= 0 clears it. No null check on the actor. A leaf without unwind data (not in
// functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   xorps xmm0,xmm0; ucomiss xmm2,xmm0; jne L1; comiss xmm3,xmm0; jbe L1; or dword [rcx+0xcc],0x200; ret
//   L1: comiss xmm2,xmm0; jbe ret; addss xmm2,xmm3; comiss xmm2,xmm0; ja ret; and dword [rcx+0xcc],0xfffffdff; ret
void Actor::OnActorValueChangedFlag(void* av /* src: GUESS (low) */, float oldValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(1406c6f80);
    (void)av;
    // actorState2 (+0xCC) is the dword holding the this-value change flag bits.
    if (oldValue == 0.0f && delta > 0.0f) {
        *(uint32_t*)&this->actorState2 |= 0x200u;
        return;
    }
    if (oldValue > 0.0f && !(oldValue + delta > 0.0f))
        *(uint32_t*)&this->actorState2 &= 0xfffffdffu;
}

// sub_1406c9130  name: Actor::CalculateCombatStrength  // src: LE_MAP (?CalculateCombatStrength@Actor@@QAEMM@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406c9130 -- scaled rate: x (default sub_14068c020 when negative) / (1 - clamp(0.01*k*DAT_1420a7d78 + virtual +0x738,
// max DAT_1417ff7d0)) * stat(0x18) where stats come from the table at +0xb8 (vtable slot 1).
float Actor::CalculateCombatStrength(float value /* src: GUESS (low) */) {
    SKD_FN(1406c9130);
    if (value < 0.0f) value = Actor_GetCachedDPS(this);
    // stat table at +0xb8 is a separate sub-object; slot 1 reads stat by id
    float baseRate = static_cast<ActorValueOwner&>(*this).GetActorValue(0x18);  // src: GUESS (medium)
    float scaledStat = static_cast<ActorValueOwner&>(*this).GetActorValue(0x27);  // src: GUESS (medium)
    scaledStat = fArmorScalingFactor * scaledStat;
    float armorFactorSum = this->GetArmorBaseFactorSum();  // src: GUESS (medium)
    float penalty = scaledStat * kFloat_0p01_copy3 + armorFactorSum;  // src: GUESS (low)
    if (penalty >= kFloat_0p99) penalty = kFloat_0p99;
    return (value / (kFloat_1_copy10 - penalty)) * baseRate;
}

// sub_1406c9ec0  name: Actor::HandleCombatProcessLevelChange  // src: FO4_PDB (Actor::HandleCombatProcessLevelChange, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.741), agrees with candidate rank 1)
// sub_1406c9ec0 -- if the global's flags (+0x340) bit1 is clear or bit3 is set, forward (this->+0x160, a2, a3) to sub_140560bf0.
void Actor::HandleCombatProcessLevelChange(unsigned int value2 /* src: GUESS (low) */, unsigned int value3 /* src: GUESS (low) */) {
    SKD_FN(1406c9ec0);
    uint32_t globalFlags = pSaveLoadGame->globalFlags;  // src: GUESS (medium) (flags word of the global)
    if (!(globalFlags & 2) || (globalFlags & 8)) {
        CombatController* controller = this->combatController;  // src: GUESS (low)
        if (controller) CombatController_ChangeProcessLevel((char*)controller, value2, value3);  // callee takes a raw char*
    }
}

// sub_1406cb940  name: Actor::IsAttacking  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::IsAttacking: true for the attack states of the melee swings and of the bow; the melee item asks it or IsBlocking of the target)
// Checks if the upper 4 bits of the dword at +0xC8 are in {1, 2, 3, 6, 8, 9, 10, 11, 12}.
bool Actor::IsInActiveState() {
    SKD_FN(1406cb940);
    uint32_t stateBits = *(const uint32_t*)&this->actorState1 >> 28;  // src: GUESS (medium)
    bool inState = false;  // src: GUESS (medium)
    switch (stateBits) {
    case 1:
    case 2:
    case 3:
    case 6:
        return true;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        inState = true;
        break;
    default:
        break;
    }
    return inState;  // src: GUESS (low)
}

// sub_1406cc680  name: Actor::WouldKill  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::WouldKill: true if the actor's health minus the damage is not above 0; the check of the kill camera's target asks it)
bool Actor::WouldKill(float x /* src: GUESS (low) */) {
    SKD_FN(1406cc680);
    ActorValueOwner* avOwner = (ActorValueOwner*)&(((Struct_VATS_target*)this)->unkB8);  // src: GUESS (medium) ActorValueOwner subobject at 0xB8
    float cur = avOwner->GetActorValue(0x18);  // src: GUESS (low)
    return !(cur - x > 0.0f);
}

// sub_1406cc740  name: Actor::StartKillMove  // src: LE_MAP (?StartKillMove@Actor@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Actor::StartKillMove(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(1406cc740);
    if ((int)this->Actor::GetProcessLevel() == 0 || (int)this->Actor::GetProcessLevel() == 1) {
        sub_1407286d0(this->currentProcess);
        if (this->currentProcess) AIProcess_StartDeferredKill(this->currentProcess, 0);
        this->boolFlags |= 0x4000;
        unsigned killerHandle;  // src: GUESS (medium)
        if (obj) {
            // obj is a reference; its handle becomes the killer
            char buf[16];  // src: GUESS (high)
            killerHandle = *obj->GetHandle((unsigned*)buf);
        } else {
            killerHandle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
        }
        this->myKiller = killerHandle;
        if (((char*)this) == (*(void**)&TESObjectREFR_pPlayerRefr) && obj != 0 &&
            ((void*)PlayerCamera_pInstance->currentState) != ((void*)PlayerCamera_pInstance->cameraStates[2])) {
            TESCameraState* thirdPersonState = PlayerCamera_pInstance->cameraStates[2];  // src: GUESS (low)
            int foundIdx = -1;  // src: GUESS (medium)
            unsigned idx = 0;  // src: GUESS (medium)
            if (*(unsigned*)((char*)PlayerCamera_pInstance + 0xb0) != 0) {
                do {
                    if (foundIdx != -1) return;
                    unsigned curIdx = idx;  // src: GUESS (medium)
                    char* slots = (char*)((Struct_1406cc740_DAT_1431a5478*)PlayerCamera_pInstance)->stateStack;  // src: GUESS (low)
                    if (*(int*)((char*)PlayerCamera_pInstance + 0x40) >= 0) slots = *(char**)((char*)PlayerCamera_pInstance + 0x48);
                    idx++;
                    foundIdx = curIdx;
                    if (((void**)slots)[curIdx] != thirdPersonState) foundIdx = -1;
                } while (idx < *(unsigned*)((char*)PlayerCamera_pInstance + 0xb0));
                if (foundIdx != -1) return;
            }
            // no matching state already present: force third person (sub_1408f8f40 = PlayerCamera::ForceThirdPerson)
            PlayerCamera_pInstance->ForceThirdPerson();
        }
    }
}

// sub_1406cc930  name: Actor::AddDeferredKill  // src: FO4_PDB (?AddDeferredKill@Actor@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.1 above the next one)
// sub_1406cc930: advances the non-zero counter at +0x2f8 of the high process data ([actor +0xf8] +8); retail tail-jumps to the
// process part (0x1407285f0, a chunk of this function). Written from the retail asm (reached in a retail combat scene).
void Actor::AddDeferredKill() {
    SKD_FN(1406cc930);
    AIProcess* process = this->currentProcess;
    if (!process)
        return;
    MiddleHighProcessData* high = process->middleHigh;
    if (!high)
        return;
    int count = high->deferredKill;
    if (count)
        high->deferredKill = count + 1;
}

// sub_1406cf240  name: Actor::UpdateBleedout  // src: LE_MAP (?UpdateBleedout@Actor@@IAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 8.1)
void Actor::UpdateBleedout(float x /* src: GUESS (low) */) {
    SKD_FN(1406cf240);
    if ((this->actorState1.lifeState & 0x1e00000) == 0x1000000 && ((this->boolFlags >> 5) & 1) == 0) {
        float processValue;  // src: GUESS (low)
        AIProcess* process;  // src: GUESS (medium)
        if (this->currentProcess == 0) {
            processValue = 0.0f;
            process = 0;
        } else {
            processValue = sub_140727e10(this->currentProcess);
            process = this->currentProcess;
        }
        if (process == 0 || (AIProcess_SetMiddleHigh_ExplosionKnockStateExplodeDownTime(process, processValue - x), this->currentProcess == 0) ||
            (processValue = sub_140727e10(this->currentProcess), processValue <= 0.0f)) {
            // no live process or value exhausted: clear it and reset life state
            if (this->currentProcess) AIProcess_SetMiddleHigh_ExplosionKnockStateExplodeDownTime(this->currentProcess, 0.0f);
            if (this->combatController) CombatDialogueManager_StartDialogue_16f90(pCombatDialogueManager, this->combatController, 3, 0x1f, false);
            this->SetLifeState(0);
        }
    }
}

// sub_1406d5ab0  name: Actor::CheckCastWhenStrikesEnchantment  // src: LE_MAP (?CheckCastWhenStrikesEnchantment@Actor@@QAEXPAVItemChange@@_NPAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.1)
// sub_1406d5ab0 -- PARTIAL: resolve the actor's active handle via sub_14022a290, optionally run
// sub_14038cff0 + sub_1406d6c50 for a new handle, pick a slot with sub_1405d51c0 and apply the
// threshold check against vtbl[1](param_1+0x17, slot). The fallback branch uses vtbl[0x2e0/8] +
// sub_1405cab50; finally sub_140228cf0 releases the second handle. Helper argument marshalling for
// the Ghidra stack placeholders is approximate; not byte-matched.
void Actor::CheckCastWhenStrikesEnchantment(InventoryEntryData* handle /* src: GUESS (medium) */, unsigned char forceFlag /* src: GUESS (low) */, Actor* targetRef /* src: GUESS (low) */) {
    SKD_FN(1406d5ab0);
    if (handle == nullptr) return;
    TESObjectWEAP* handleTarget = (TESObjectWEAP*)handle->object;  // src: GUESS (low)
    char inProgress = Actor_IsAttackState6((long long*)this);  // src: GUESS (low)
    if (inProgress == 0 && targetRef != nullptr) {
        long long newHandle = 0;  // src: GUESS (medium)
        BGSEntryPoint_HandleEntryPoint(0x33, this, handleTarget, targetRef, &newHandle);
        if (newHandle != 0) Actor_ApplySpell(targetRef, newHandle, this, handleTarget);
    }
    MagicItem* activeHandle = handle->GetEnchantment();  // src: GUESS (high)
    if (activeHandle != nullptr) {
        int slot = MagicUtilities_GetAssociatedResource(activeHandle, forceFlag ^ 1);  // src: GUESS (medium)
        if (slot != -1) {
            float rawValue = activeHandle->CalculateTotalGoldValue(this);  // src: GUESS (medium)
            float floorValue = (float)(int)rawValue;  // src: GUESS (medium)
            if (rawValue - floorValue < 0.0f) floorValue = floorValue - 1.0f;
            rawValue = static_cast<ActorValueOwner&>(*this).GetActorValue(slot);
            if (rawValue < floorValue) {
                if ((char*)this == *(char**)TESObjectREFR_pPlayerRefr) PlayerCharacter_ShowInsufficientChargeMessage(g_pPlayer, forceFlag);
                goto release;
            }
        }
        MagicCaster* magicCaster = (MagicCaster*)((void* (*)(void*, int))(*(const Actor_vtbl**)this)->GetMagicCaster)(this, forceFlag ^ 1);  // src: GUESS (medium)
        MagicCaster_ProcessQuickRelease(magicCaster, (long long)activeHandle, targetRef, handleTarget, 0);
    }
release: {
    long long secondHandle = InventoryEntryData_GetPoison(handle);  // src: GUESS (medium)
    if (secondHandle != 0) {
        MagicCaster* magicCaster = (MagicCaster*)((void* (*)(void*, int))(*(const Actor_vtbl**)this)->GetMagicCaster)(this, 3);  // src: GUESS (medium)
        MagicCaster_ProcessQuickRelease(magicCaster, secondHandle, targetRef, handleTarget, 0);
        sub_140228cf0(handle);
    }
}
}

// sub_1406d5d50  name: Actor::VisitMagicTargetEffects  // src: GUESS (confidence: low) (forwards effects to MagicTarget::VisitEffects at +0xA0)
// body: MUDCRAB (skyrim_shared/actors/Character_6d5d50.cpp)
char Actor::VisitMagicTargetEffects(TESObjectARMO* a, BaseExtraList* b) {
    SKD_FN(1406d5d50);
    bool ok = true;  // cleared by the visitor
    MagicItem* holder = (MagicItem*)TESEnchantableForm_GetFormEnchanting(a, b);  // src: GUESS (low)
    if (holder && (int)holder->GetCastingType() == 0 && MagicItem_HasEffect(holder, 0x40000)) {
        for (unsigned i = 0; i < holder->effects.size && ok; ++i) {
            void** effects = (void**)holder->effects.data;
            void* effect = effects[i];  // src: GUESS (medium)
            if (effect) {
                V visitor(effect);  // src: GUESS (medium)
                MagicTarget_VisitEffects(&static_cast<MagicTarget&>(*this), &visitor);
                ok = visitor.ok;
            }
        }
    }
    return ok;
}

// sub_1406d7770  name: Actor::HandleCastingAudioVisuals  // src: FO4_PDB (Actor::HandleCastingAudioVisuals, loose hash (mnemonics + operand kinds), unique on both sides)
void Actor::HandleCastingAudioVisuals(int idx /* src: GUESS (medium) */, unsigned char equip /* src: GUESS (low) */, unsigned char withAVEffect /* src: GUESS (low) */) {
    SKD_FN(1406d7770);
    TESObjectREFR* self = this;
    // vtbl slot 0x070 = Get3D2
    NiAVObject* node3D = self->Get3D2();  // src: GUESS (medium)
    if (node3D && self->parentCell) {
        MagicCaster* caster = (MagicCaster*)(((char* (*)(void*, int))(*(const Actor_vtbl**)self)->GetMagicCaster)(self, idx));  // src: GUESS (medium)
        if (caster) {
            if (equip) {
                MagicItem* spell = (MagicItem*)F_(void*, (void**)self, (long long)idx * 8 + 0x1c8);  // src: GUESS (medium)
                if (spell) {
                    if (withAVEffect) {
                        // MagicItem::GetAVEffect (sub_140150aa0)
                        TESForm* avEffect = spell->GetAVEffect();  // src: GUESS (low)
                        if (avEffect) {
                            TESForm* avEffectRefetch = spell->GetAVEffect();  // src: GUESS (low)
                            ActorMagicCaster_AttachCastingArt_c08b0(caster, ((Struct_1406d7770_avEffectRefetch*)avEffectRefetch)->castingArt);
                        }
                        MagicCaster_PlaySound(caster, 0);
                    } else {
                        ActorMagicCaster_AttachCastingArt_c08e0(caster);
                    }
                }
            } else {
                ActorMagicCaster_DetachCastingArt(caster, true);
                // BSSoundHandle::Stop (sub_140cc96a0)
                BSSoundHandle_Stop(caster->sounds.data);
            }
        }
    }
}

// sub_1406d9400  name: Actor::RefreshChargeExtra  // src: LE_MAP (?RefreshChargeExtra@Actor@@QAE_NPAVTESBoundObject@@PAVExtraDataList@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.1, gap 6.0)
// sub_1406d9400 -- (this, a, b): look up a slot via sub_1401e1fd0(a,b); resolve a stat index with
// sub_1405d51c0(slot, !sub_140164630(b,0,1)); compare the stat value (vtbl slot 8 of this+0xb8) against
// the u16 sub_1401e2040(a,b): below -> sub_140160960(b, value), else under b's lock+0x18 run sub_140157020(b, 0x28).
bool Actor::RefreshChargeExtra(TESObjectWEAP* owner /* src: GUESS (low) */, BaseExtraList* extraList /* src: GUESS (medium) (passed to ExtraDataList::SetCurrentCharge) */) {
    SKD_FN(1406d9400);
    if (owner != 0 && extraList != 0) {
        MagicItem* slot = (MagicItem*)TESEnchantableForm_GetFormEnchanting(owner, extraList);  // src: GUESS (low)
        char flag = ((ExtraDataList*)extraList)->IsWorn(0, true);  // src: GUESS (low)
        int statIndex = MagicUtilities_GetAssociatedResource(slot, flag == 0);  // src: GUESS (medium)
        if (slot != 0 && statIndex != -1) {
            unsigned short threshold = TESEnchantableForm_GetFormBaseCharge(owner, extraList);  // src: GUESS (medium)
            ActorValueOwner* valueOwner = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base at +0xB8)
            float statValue = valueOwner->GetActorValue(statIndex);  // src: GUESS (medium)
            if (statValue < (float)threshold) {
                ExtraDataList_SetCurrentCharge(extraList, statValue);
                return true;
            }
            {
                // lock the extra list while the 0x28 entry is removed
                LockG g((char*)&((ExtraDataList*)extraList)->_lock);
                extraList->RemoveExtra(0x28);
            }
            return true;
        }
    }
    return false;
}

// sub_1406ea020  name: AIProcess::SetAlert  // src: FO4_PDB (AIProcess::SetAlert, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.67; callees same 0, other 0)
void Actor::SetPackageInterruptFlag(char on) {
    SKD_FN(1406ea020);
    unsigned char flags = *((unsigned char*)((Struct_1406ea020_self*)this)->processFlags);  // src: GUESS (medium)
    *((unsigned char*)((Struct_1406ea020_self*)this)->processFlags) = on ? (unsigned char)(flags | 8) : (unsigned char)(flags & ~8);
}

// sub_1406ea920  name: AIProcess::SetTargetActivated  // src: GUESS (confidence: medium) (sets bit 0 of lowProcessFlags, the flag kTargetActivated; called with currentProcess when an NPC activates something)
void Actor::SetAIStateFlag(char on) {
    SKD_FN(1406ea920);
    unsigned char flags = *((unsigned char*)((Struct_1406ea920_self*)this)->processFlags);  // src: GUESS (medium) flag byte at +0x136
    *((unsigned char*)((Struct_1406ea920_self*)this)->processFlags) = on ? (unsigned char)(flags | 1) : (unsigned char)(flags & ~1);
}

// sub_1406f6f30  name: AIProcess::SetDetectionModifier  // src: FO4_PDB (order: between 1406f6c10 and 1406f9370; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 39, here 38)
// sub_1406f6f30 -- when this->+0x10 is set: store float DAT_1420a05b0 to +0x3a4 and the float arg to +0x3a0.
void Actor::SetMovementSpeedOverride(float value /* src: GUESS (medium) */) {
    SKD_FN(1406f6f30);
    Struct_14014b780* subObject = (Struct_14014b780*)*(char**)&this->formFlags;  // src: GUESS (low)
    if (subObject) {
        subObject->unk3A4 = *(float*)fDetectionActionTimer;
        ((Struct_Actor_boolBits*)(*(char**)&this->formFlags))->unk3A0 = value;
    }
}

namespace {
// a single float returned by value; the default value is zero
struct StampFloat_1406f71d0 {
    float value;
    StampFloat_1406f71d0() : value(0.0f) {}
};
}

// sub_1406f71d0  name: Actor::GetProcessFloat3B0  // src: GUESS (confidence: low) (reads self+0x10 pointer, returns float at +0x3b0 or 0 when null)
// body: MUDCRAB (skyrim/ai/ActorProcess_6e84a0.cpp)
float* Actor::GetProcessFloat3B0(float* out /* src: GUESS (medium) */) {
    SKD_FN(1406f71d0);
    Struct_14014b780* inner = (Struct_14014b780*)*(char**)&this->formFlags;  // src: GUESS (low)
    // the stamp is copied from the member in place; the empty case uses the default value
    StampFloat_1406f71d0 stamp = inner ? *(StampFloat_1406f71d0*)&inner->unk3B0 : StampFloat_1406f71d0();
    *out = stamp.value;
    return out;
}

// sub_140755c20  name: PlayerCharacter::GetBumpedActor  // src: FO4_PDB (?GetBumpedActor@PlayerCharacter@@QEAAPEAVActor@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 3.9 above the next one)
// sub_140755c20: looks up a node via a chain of calls, bumps its refcount, and returns it if its type byte is 0x3E (releases the ref on exit).
TESForm* Actor::FindActorFor3D() {
    SKD_FN(140755c20);
    TESForm* self /* src: GUESS (low) */ = this;
    TESForm* result = 0;  // src: GUESS (medium) [retyped result -> TESForm: GUESS (confidence: medium), read off the code]
    RefGuard g;  // src: GUESS (low)
    g.p = 0;
    bhkCharacterController* handle = (bhkCharacterController*)((char* (*)(char*))Actor_GetCharController)((char*)self);  // src: GUESS (low)
    if (handle) {
        Actor* owner = (Actor*)sub_141066240(handle);  // src: GUESS (low)
        if (owner) {
            Opaque_140755c20_root* root = (Opaque_140755c20_root*)((void* (*)(void*))(*(const NiObject_vtbl**)owner)->AsParticlesGeom)(owner);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            NiAVObject* node = bhkWorldObject_GetAVObject(root, 0);  // src: GUESS (medium)
            TESForm* form = (TESForm*)TESObjectREFR_FindReferenceFor3D(node);  // src: GUESS (medium)
            if (form) {
                // Hold a reference while the form is checked and returned.
                _InterlockedIncrement((volatile long*)&static_cast<TESObjectREFR*>(form)->_refCount);
                if (form->formType == FormType::kActorCharacter)
                    result = form;
                g.p = (char*)form;
            }
        }
    }
    return result;
}
