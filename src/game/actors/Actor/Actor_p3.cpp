// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "module_tls.h"
#include "types/TESRace.h"
#include "types/TESActorBase.h"
#include "types/TESAIForm.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/TESObjectCELL.h"
#include "types/ProcessLists.h"
#include "types/BGSListForm.h"
#include "types/TESNPC.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/ExtraAliasInstanceArray.h"
#include "types/SpellItem.h"
#include "types/MovementControllerNPC.h"
#include "bs_spin_lock.h"
#include "crt_static_once.h"
#include "ref_handle.h"
#include "types/BGSSaveLoadGame.h"
#include "types/bhkCharacterController.h"
#include "types/PackageProcedureNodeState.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/NiNode.h"
#include "types/BSAudioManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_TagGuard_TlsBlk: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TagGuard_TlsBlk {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
}
extern "C" char vtbl_14191c1e0[];
extern "C" void PackageList_VisitPackages(void*, void*);  // 1404a2ff0
extern "C" void* TESNPC_GetDefaultPackList(void*);  // 1403bf540
extern "C" TESPackage* AIProcess_GetPackageThatIsRunning(AIProcess* self);  // 1406e9a80
extern "C" TESPackage* TESNPC_ComputeEnterCombatOverrideInteruptPackage(TESNPC*, Actor*);  // 1403bea80
extern "C" void TESPackage_InitializeChosenPackage(void*, Actor*);  // 14049db00
namespace {
struct Q {
    void* vtbl;
    void* a;
    void* res;
};
}
extern "C" unsigned DAT_14369a278;
extern "C" ProcessLists* DAT_14219e570;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" int DAT_14219e55c;
extern "C" float DAT_141b5be28;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void Actor_RemoveFarSkinObject(Actor* self);  // 140676030
extern "C" unsigned* Actor_GetActorHandle(TESObjectREFR* obj, unsigned* out);  // 140687400
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(Actor* actor, bool value);  // 14069cf00
extern "C" void Actor_SetLastSeenTime(Actor* s);  // 1406a0ee0
extern "C" void Actor_ApplyActorValueDelta(Actor* self, int idx, float t);  // 1406c47f0
extern "C" void Actor_HandleCombatProcessLevelChange(Actor* self, unsigned idx, int kind);  // 1406c9ec0
extern "C" void Actor_ClearMagicCasters(Actor* self);  // 1406d4c80
extern "C" void Actor_DispelPermanentMagic(Actor* self, bool fromBase, bool fromAdded, bool extra, bool refresh);  // 1406d61e0
extern "C" void Actor_UnloadPermanentMagic(Actor* self);  // 1406d6520
extern "C" bool AIProcess_CheckforNewPackage(long long* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" void AIProcess_MoveToLow(AIProcess* a);  // 1406f0750
extern "C" void AIProcess_FinishDying(AIProcess* a, char* b);  // 1406f5ec0
extern "C" bool PlayerCharacter_IsActorFollowingEscortingPlayer(Actor* self, Actor* actor);  // 140749bd0
extern "C" long long ProcessLists_RemoveMoveToEntry(ProcessLists* self, unsigned int* keyPtr);  // 14077e4e0
extern "C" void RefrInteraction_Desync(Actor* self);  // 14078d010
extern "C" float Calendar_GetHour(void* a);  // 140645fe0
extern "C" void AIProcess_ReleaseHighProcessRefObject(AIProcess* a);  // 1407022e0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* a, Actor* b, int c, int* d, int e);  // 1407246a0
extern "C" void TESForm_SetHavokDeath(TESForm* self, unsigned char flag);  // 1401e5f50
extern "C" void Actor_Repath(Actor* self);  // 1406b6a90
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_99700(void);  // 141799700
static __forceinline char* TlsBlk() {
    return (char*)((void**)__readgsqword(0x58))[g_tls_index];
}
namespace {
struct TagGuard {
    int saved;
    TagGuard() {
        ModuleTls* tb = (ModuleTls*)TlsBlk();
        saved = tb->memContext;
        tb->memContext = 0x72;
    }
    ~TagGuard() {
        ((Struct_TagGuard_TlsBlk*)(TlsBlk()))->memContext = saved;
    }
};
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float* sub_1406f66f0(AIProcess*, unsigned char);
extern "C" float* Actor_GetWeaponPosition(Actor*, unsigned char);  // 1406c9fa0
extern "C" void NiPoint3_Unitize(void*);  // 1402b6540
extern "C" {
extern char desc_1420db9f8[];
extern char desc_1420dba18[];
extern char vtbl_14191df18[];
void* ExtraDataList_GetExtraAliasInstanceArray(void*);
void* BGSDefaultObjectManager_GetDefaultObject(unsigned);
void MagicCaster_CastAbility(void*, void*, bool);
extern "C" long long PermanentMagicFunctor_func(void*, void*);  // 1405cfde0
void* RTDynamicCast_a97da(void*, long, void*, void*, int);
}
namespace {
struct Ctx {
    void* spellSrc;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    unsigned short tag;  // src: GUESS (low)
    unsigned char flags;  // src: GUESS (low)
};
struct Visitor {
    void* vtbl;
    Ctx* ctx;
};
// TESSpellList::SpellData: spells +0, levelled spells +8, shouts +0x10, numSpells +0x18 (retail reads [p+0x18])
struct ArrHdr {
    void** data;
    void* lev;
    void* shouts;
    unsigned size;
};
static_assert(offsetof(ArrHdr, size) == 0x18, "retail layout");
__forceinline void walk(Ctx* c /* src: GUESS (low) */, ArrHdr** pa /* src: GUESS (low) */) {
    ArrHdr* a = *pa;  // src: GUESS (low)
    if (!a) return;
    unsigned n = a->size;  // src: GUESS (medium)
    for (unsigned i = 0; i < n; i++) {  // src: GUESS (medium)
        if (PermanentMagicFunctor_func(c, (*pa)->data[i]) != 1) i = n;
    }
}
}
extern "C" float sub_140421400(int);
extern "C" float AIProcess_GetBreathTimer(AIProcess*);  // 1406f5220
extern "C" bhkCharacterController* AIProcess_GetCharController(void*);  // 140722110
extern "C" float bhkCharacterController_GetFallDistance(bhkCharacterController*);  // 141064a70
extern "C" float CalcFallingDamage(TESObjectREFR*, float, float);  // 1406bd530
// Opaque_14067de40_taskQueue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067de40_taskQueue;
extern "C" void* DAT_1431df300;
extern "C" void* DAT_143242650;
extern "C" char TaskQueueInterface_ShouldUseTaskQueue(void*);  // 1406e49e0
extern "C" void TaskQueueInterface_PostAddRefMessage(void*, Actor*);  // 140668de0
extern "C" char TESAIForm_TestAiDataBit20(void*);  // 1401dede0
extern "C" unsigned TESAIForm_GetAggroRadius(void*, unsigned);  // 1401dee20
extern "C" char AIProcess_GetCommandState(void*);  // 1406f5120
extern "C" char* AIProcess_GetActorPackage(AIProcess*);  // 1407220d0
namespace {
// Struct_1406a1cb0_soundHandle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406a1cb0_soundHandle {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
};
static_assert(sizeof(Struct_1406a1cb0_soundHandle) == 0x5, "Struct_1406a1cb0_soundHandle layout");
}
struct BGSSoundDescriptorForm;
struct NiAVObject;
// Opaque_1406a1cb0_canPlay: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a1cb0_canPlay;
// Opaque_1406a1cb0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a1cb0_unused;
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a70(const void*);  // 140559a70
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" bool BSSoundHandle_SetPosition_c99c0(void*, float, float, float);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(void*, NiAVObject*);  // 140cc9bb0
extern "C" bool BSSoundHandle_Play(void*);  // 140cc95d0

// sub_140670880  name: Actor::GetPackage  // src: LE_MAP (?GetPackage@Actor@@QAEPAVTESPackage@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESPackage* Actor::GetPackage() {
    SKD_FN(140670880);
    TESNPC* refr = (TESNPC*)this->data.objectReference;  // src: GUESS (medium)
    TESAIForm* subObj = (TESAIForm*)(refr ? (char*)&static_cast<TESAIForm&>(*refr) : 0);  // src: GUESS (low)
    TESPackage* result = 0;  // src: GUESS (medium)
    if (subObj) {
        // first try: virtual lookup at vtbl+0x248 on this
        result = this->CheckForCurrentAliasPackage();
        if (!result) {
            Q query;  // src: GUESS (low)
            query.vtbl = vtbl_14191c1e0;
            query.a = this;
            query.res = 0;
            PackageList_VisitPackages(&subObj->aiPackages, &query);
            result = (TESPackage*)query.res;
            if (!result) {
                BGSListForm* cached = (BGSListForm*)TESNPC_GetDefaultPackList(refr);  // src: GUESS (low)
                result = (TESPackage*)refr->ComputePackage(this, cached);
                if (!result) {
                    result = 0;
                    if (this->currentProcess) result = this->currentProcess->GetPackageThatIsRunning();
                }
            }
        }
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        // combat override: only when the process/combat state calls for it
        if (process && this->combatController != nullptr && (result == 0 || ((result->packData.packFlags >> 0x14) & 1) == 0) &&
            ((char)process->processLevel != 0 || this->Get3D2() != nullptr)) {
            TESPackage* altResult = TESNPC_ComputeEnterCombatOverrideInteruptPackage(refr, this);  // src: GUESS (low)
            if (altResult) result = altResult;
        }
        if (result) TESPackage_InitializeChosenPackage(result, this);
    }
    return result;
}

struct TESDataHandler;
extern "C" clib::BSSpinLock DAT_143242780;  // held while an actor changes its process level
extern "C" int DAT_1432432b8;  // guard of the static string
extern "C" clib::BSFixedString DAT_1432432b0;  // "iIsInSneak"
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_1421a05d0;

extern "C" bool TESDataHandler_GetClearingData(TESDataHandler* data);  // 1401c2280: is clearing its data
extern "C" bool TESObjectREFR_GetQuestObject(Actor* actor);  // 1402e5a50
extern "C" bool TESPackage_IsInterruptPackage(TESPackage* package);  // 14049c4d0: TESPackage::IsInterruptPackage
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableInt(IAnimationGraphManagerHolder* holder, const clib::BSFixedString* name, int value);  // 140553580: SetGraphVariableInt
extern "C" void MagicTarget_Dispel_d1390(MagicTarget* target, bool value);  // 1405d1390: dispels all effects
extern "C" void ExtraDataList_RemoveSayToInfoExtra(clib::ExtraDataList* extraList);  // 14016edb0: stops the sound it carries
extern "C" void Actor_EndDeferredKill(Actor* actor, Actor* target);  // 1406cc950
extern "C" bool ActorState_DoClearMoveModeBits(ActorState* state, unsigned int movementFlags);  // 1406e14d0: clears them
extern "C" unsigned int* AIProcess_GetTarget(AIProcess* process, unsigned int* result);  // 1406e9700: the target's handle
extern "C" bool AIProcess_QTalkingtoPC(AIProcess* process);  // 1406f5180
extern "C" char AIProcess_ActivateLastDoor(AIProcess* process, Actor* actor);  // 1406f6e40
extern "C" bool AIProcess_ContinuingPackageforPC(AIProcess* process);  // 1406f7190: has to choose a package anew
extern "C" bool AIProcess_GetArrested(AIProcess* process);  // 1406fdd80
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* process, unsigned int* result);  // 140725300: furniture in use
extern "C" void AIProcess_CheckCachedValueFlags(AIProcess* process, Actor* actor);  // 140727b20
extern "C" void sub_140728730(AIProcess* process);
extern "C" void ProcessLists_AddReferenceUnique(ProcessLists* lists, unsigned int* handle, int level);  // 14077a790
extern "C" void ProcessLists_AddReference(ProcessLists* lists, unsigned int* handle, int level);  // 14077a890
extern "C" void ProcessLists_RemoveReference(ProcessLists* lists, unsigned int* handle, int level);  // 14077a940

namespace {
enum ProcessLevel { kHigh = 0,
                    kMiddleHigh = 1,
                    kMiddleLow = 2,
                    kLow = 3 };
enum PackageType : uint8_t { kPackage15 = 0x15,
                             kPackage17 = 0x17,
                             kPackage1C = 0x1C };  // PACKAGE_DATA::packType
const int kNoLevel = -1;
const unsigned int kLifeStateMask = 0x1E00000;  // ActorState1
const unsigned int kDying = 0x200000;
const unsigned int kEssentialDown = 0xE00000;
const unsigned int kAttackStateMask = 0xF0000000;
const unsigned int kSneaking = 0x200;
const unsigned int kGuard = 0x40000000;  // Actor::boolBits
const unsigned int kBoolBit13 = 0x2000;
const int kHealth = 24;
const int kDamage = 2;

__forceinline bool RunsPackage(const AIProcess* process, PackageType type) {
    const TESPackage* package = process ? process->currentPackage.package : nullptr;
    return package && package->packData.packType == type;
}

// Two setters in the vtable of the actor's ActorState part.
__forceinline void SetActorState(ActorState* state, int slot, unsigned int value) {
    using Setter = void (*)(ActorState* state, unsigned int value);
    (*reinterpret_cast<Setter**>(state))[slot](state, value);
}
const int kSetSitSleepState = 0x14;
const int kActorStateSlot15 = 0x15;

__forceinline void LeaveHighProcess(Actor* actor) {
    actor->StopCurrentDialogue();
    Actor_SetLastSeenTime(actor);
    Actor_RemoveFarSkinObject(actor);
    AIProcess_ReleaseHighProcessRefObject(actor->currentProcess);
    if (AIProcess_GetArrested(actor->currentProcess))
        ProcessLists_pInstance->StopCombatAndAlarmOnActor(actor, false);
    ExtraDataList_RemoveSayToInfoExtra(&actor->extraList);
    actor->boolFlags &= ~0x10u;
}

__forceinline void StopSneaking(Actor* actor) {
    InitStaticOnce(&Actor_SetSneaking_guard, [] {
        BSFixedString_ctor_b0f90((char**)&g_striIsInSneak, "iIsInSneak");
        crt_atexit(BSFixedString_Release_On_99700);
    });
    IAnimationGraphManagerHolder_SetGraphVariableInt(actor, &g_striIsInSneak, 0);
    ActorState_DoClearMoveModeBits(actor, kSneaking);
}

// A bleeding essential actor stands up again, with a little health.
__forceinline void RecoverFromBleedout(Actor* actor) {
    actor->SetLifeState(0);
    if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        const float damage = actor->GetActorValueModifier(kDamage, kHealth);
        if (damage < 0.0f)
            Actor_ApplyActorValueDelta(actor, kHealth, kFloat_1_copy10 - damage);
    }
    actor->boolFlags &= ~0x40u;
}

__forceinline bool IsTargetNotPlayer(AIProcess* process) {
    unsigned int handle;
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetTarget(process, &handle), (char**)&target);
    return target.object != g_pPlayer;
}

__forceinline bool IsPlayerOutdoors() {
    const TESObjectCELL* cell = g_pPlayer->parentCell;
    return !cell || !(reinterpret_cast<const uint8_t&>(cell->cellFlags) & 1);
}

// Once the game runs (nothing is being cleared or loaded), the actor is registered for what happens at low level.
__forceinline void SettleAtLowLevel(Actor* actor, int oldLevel, bool isInCombat, bool mustChoosePackage) {
    if (mustChoosePackage)
        AIProcess_CheckforNewPackage((long long*)actor->currentProcess, actor, false);
    Actor_HandleCombatProcessLevelChange(actor, oldLevel, kLow);
    if (!isInCombat && ((TESObjectREFR_GetQuestObject(actor) && (actor->boolBits & kBoolBit13)) || PlayerCharacter_IsActorFollowingEscortingPlayer(g_pPlayer, actor))) {
        actor->currentProcess->hourLastProcessed = Calendar_GetHour(Calendar_pInstance) - kFloat_1_copy10;
        ProcessLists* lists = ProcessLists_pInstance;
        unsigned int handle;
        ProcessLists_AddReferenceUnique(lists, Actor_GetActorHandle(actor, &handle), kLow);
    }
    actor->boolBits |= kBoolBit13;
}

__forceinline void MoveToLowLevel(Actor* actor) {
    if (actor->currentProcess && actor->currentProcess->processLevel == kHigh)
        LeaveHighProcess(actor);
    if (actor->voiceTimer > 0.0f)
        actor->UpdateVoiceTimer(1);
    StopSneaking(actor);
    if (actor->boolFlags & 0x800)
        Actor_ClearCachedFactionFightReaction_9cf00(g_pPlayer, true);
    actor->boolFlags &= ~0x800u;
    if (actor->currentProcess) {
        AIProcess_ActivateLastDoor(actor->currentProcess, actor);
        const TESPackage* package = AIProcess_GetPackageThatIsRunning(actor->currentProcess);
        if (package && ((package->packData.packType == kPackage1C && AIProcess_QTalkingtoPC(actor->currentProcess)) ||
                        package->packData.packType == kPackage17))
            actor->EndInterruptPackage(false);
    }
    unsigned int handle = refhandle::Of(actor, BSUntypedPointerHandle_16_10_hNull);
    ProcessLists_RemoveMoveToEntry(ProcessLists_pInstance, &handle);
    if ((actor->actorState1.lifeState & kLifeStateMask) == kEssentialDown)
        RecoverFromBleedout(actor);

    if (RunsPackage(actor->currentProcess, kPackage1C) && IsTargetNotPlayer(actor->currentProcess))
        actor->EndInterruptPackage(false);
    if (RunsPackage(actor->currentProcess, kPackage15) && !(actor->boolBits & kGuard) && IsPlayerOutdoors())
        actor->EndInterruptPackage(false);
    actor->InterruptCast(false);

    const int oldLevel = actor->currentProcess ? actor->currentProcess->processLevel : kNoLevel;
    const bool wasNear = oldLevel == kHigh || oldLevel == kMiddleHigh;
    Actor_DispelPermanentMagic(actor, true, true, true, true);
    if (wasNear) {
        Actor_UnloadPermanentMagic(actor);
        int noFurniture = BSUntypedPointerHandle_16_10_hNull;
        SitSleepIdleHandlerHelper_SetActorSitSleepState(actor->currentProcess, actor, 0, &noFurniture, -1);
    } else {
        SetActorState(actor, kSetSitSleepState, 0);
        actor->boolFlags |= 0x100;
    }
    MagicTarget_Dispel_d1390(actor, false);
    if ((actor->actorState1.lifeState & kLifeStateMask) == kDying) {
        actor->DoDeathStuff();
        AIProcess_FinishDying(actor->currentProcess, (char*)actor);
    } else if (actor->IsDead(false) && actor->currentProcess && actor->currentProcess->processLevel == kHigh) {
        TESForm_SetHavokDeath(actor, true);
    }

    handle = refhandle::Of(actor, BSUntypedPointerHandle_16_10_hNull);
    ProcessLists_RemoveReference(ProcessLists_pInstance, &handle, oldLevel);
    const bool mustChoosePackage = actor->currentProcess && AIProcess_ContinuingPackageforPC(actor->currentProcess);
    const bool isInCombat = actor->IsInCombat();
    TESPackage* package = actor->currentProcess->currentPackage.package;
    if (package && TESPackage_IsInterruptPackage(package) && !isInCombat && !RunsPackage(actor->currentProcess, kPackage15))
        actor->EndInterruptPackage(false);
    unsigned int furniture;
    if (*AIProcess_GetOccupiedFurniture(actor->currentProcess, &furniture))
        actor->currentProcess->ClearFurniture(actor);
    actor->boolFlags &= ~8u;
    if (actor->currentProcess && actor->currentProcess->processLevel <= kMiddleHigh)
        sub_140728730(actor->currentProcess);
    Actor_EndDeferredKill(actor, nullptr);
    RefrInteraction_Desync(actor);
    AIProcess_MoveToLow(actor->currentProcess);

    handle = refhandle::Of(actor, BSUntypedPointerHandle_16_10_hNull);
    ProcessLists_AddReference(ProcessLists_pInstance, &handle, kLow);
    if (!isInCombat && mustChoosePackage)
        AIProcess_CheckforNewPackage((long long*)actor->currentProcess, actor, false);
    const unsigned int kLoading = 2;
    if (g_pTESDataHandler && !TESDataHandler_GetClearingData(g_pTESDataHandler) && !(pSaveLoadGame->globalFlags & kLoading))
        SettleAtLowLevel(actor, oldLevel, isInCombat, mustChoosePackage);

    AIProcess_CheckCachedValueFlags(actor->currentProcess, actor);
    actor->RemoveChange(0x100000);
    if (actor->movementController) {
        reinterpret_cast<IMovementMotionDrivenControl*>(&actor->movementController->__vftable_IMovementMotionDrivenControl_)->OnMoveToNotHigh();
        reinterpret_cast<IMovementMotionDrivenControl*>(&actor->movementController->__vftable_IMovementMotionDrivenControl_)->SetMotionDriven();
    }
    const TESObjectCELL* cell = actor->parentCell;
    if (oldLevel <= kMiddleHigh && cell && (cell->formFlags & 0x2000))
        Actor_Repath(actor);
    actor->actorState1.lifeState &= ~kAttackStateMask;
    SetActorState(actor, kActorStateSlot15, 0);
    actor->boolFlags &= ~0x4000u;
    Actor_ClearMagicCasters(actor);
}
}  // namespace

// sub_1406951a0  name: Actor::MovetoLow  // src: COMMONLIB (vtable slot 0xf2: virtual bool MovetoLow())
// The actor is far away now: ends everything that needs it near the player (dialogue, sneaking, casting, furniture,
// temporary packages, effects) and moves it to the list of actors that are processed least often.
unsigned int Actor::MovetoLow() {
    SKD_FN(1406951a0);
    TagGuard tag;
    spinlock::Lock(&g_Actor_pSpinLock);
    if (!currentProcess || currentProcess->processLevel != kLow)
        MoveToLowLevel(this);
    spinlock::Unlock(&g_Actor_pSpinLock);
    return true;
}

// sub_1406ca060  name: Actor::GetWeaponMovement  // src: LE_MAP (?GetWeaponMovement@Actor@@QAE_N_NAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool Actor::GetWeaponMovement(unsigned char mode /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1406ca060);
    out[0] = NiPoint3_ZERO;
    out[1] = g_HighProcessData_ctor_float;
    out[2] = g_HighProcessData_ctor_float_2;
    // slot 0x6F = Get3D1; called with firstPerson = false
    NiAVObject* obj3D = this->Get3D1(false);  // src: GUESS (medium)
    if (obj3D && this->currentProcess) {
        float* procVec = sub_1406f66f0(this->currentProcess, mode);  // src: GUESS (low)
        float* actorVec = Actor_GetWeaponPosition(this, mode);  // src: GUESS (low)
        float actorY = actorVec[1];  // src: GUESS (low)
        float actorZ = actorVec[2];  // src: GUESS (low)
        float actorX = actorVec[0];  // src: GUESS (low)
        out[0] = actorX - procVec[0];
        out[1] = actorY - procVec[1];
        out[2] = actorZ - procVec[2];
        NiPoint3_Unitize(out);
        return true;
    }
    return false;
}

// sub_1406d6020  name: Actor::CastPermanentMagic  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d6020 -- gather alias-cast spells for an actor: either run the "full" path
// (a2) or visit two form-lists (a3: +0x40 data, a4: +0x1f8 data) through a filter context,
// then run the CastAliasSpellVisitor over the +0x70 container; optionally (a5) look up
// a default SpellItem via dynamic cast and apply it.
SpellItem* Actor::CastPermanentMagic(bool full /* src: GUESS (medium) */, bool lists1 /* src: GUESS (medium) */, bool lists2 /* src: GUESS (medium) */, bool apply /* src: GUESS (medium) */) {
    SKD_FN(1406d6020);
    TESForm* spell = (TESForm*)((void* (*)(void*, int))(*(const Actor_vtbl**)(this))->GetMagicCaster)(this, 3);  // src: GUESS (medium)
    TESForm* result = spell;  // src: GUESS (low)
    if (full) {
        this->CastWornEnchantments();
    } else if (spell) {
        Ctx ctx;  // src: GUESS (medium)
        ctx.spellSrc = spell;
        ctx.owner = this;
        ctx.tag = 0xaff;
        ctx.flags = (ctx.flags & 0xf8) | 1;
        if (lists1) {
            char* p = (char*)this->data.objectReference;  // src: GUESS (low)
            if (p && ((TESActorBase*)p)->actorEffects) walk(&ctx, (ArrHdr**)(p + 0xa8));
        }
        if (lists2) {
            char* p = (char*)this->race;  // src: GUESS (low)
            if (p && ((TESRace*)p)->actorEffects) walk(&ctx, (ArrHdr**)(p + 0x48));
        }
        ExtraAliasInstanceArray* cont = (ExtraAliasInstanceArray*)ExtraDataList_GetExtraAliasInstanceArray(&this->extraList);  // src: GUESS (medium)
        if (cont) {
            Visitor v;  // src: GUESS (medium)
            v.vtbl = vtbl_14191df18;
            v.ctx = &ctx;
            cont->ForEachAlias((long long*)&v);
        }
    }
    if (apply) {
        result = (TESForm*)BGSDefaultObjectManager_GetDefaultObject(0x18);
        if (result && spell) {
            result = (TESForm*)RTDynamicCast_a97da(result, 0, desc_1420db9f8, desc_1420dba18, 0);
            if (result) {
                MagicCaster_CastAbility(spell, result, true);
                return (SpellItem*)(result);
            }
        }
    }
    return (SpellItem*)(result);
}

// sub_140673a50  name: Actor::CheckBreathTimer  // src: FO4_PDB (?CheckBreathTimer@Actor@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 7.5)
bool Actor::CheckBreathTimer() {
    SKD_FN(140673a50);
    bool result = true;  // src: GUESS (medium)
    float threshold = sub_140421400(0x32);  // src: GUESS (low)
    if (this->currentProcess) {
        float value = AIProcess_GetBreathTimer(this->currentProcess);  // src: GUESS (low)
        if (threshold > value) result = false;
    }
    return result;
}

// sub_140679990  name: Actor::TakeRagdollFallDamage  // src: FO4_PDB (order: between 1406797c0 and 140679d50; position, no other candidate close, 1 direct neighbour paired; FO4 size 116, here 94)
void Actor::TakeRagdollFallDamage() {
    SKD_FN(140679990);
    if (this->currentProcess) {
        bhkCharacterController* processData = AIProcess_GetCharController(this->currentProcess);  // src: GUESS (low)
        if (processData) {
            float remainingTime = bhkCharacterController_GetFallDistance(processData);  // bhkCharacterState::GetRemainingTime  // src: GUESS (medium)
            float scaled = CalcFallingDamage(this, remainingTime, 0.25f);  // Actor::ComputeExcessScaledValue  // src: GUESS (low)
            if (scaled > 0.0f) this->DoDamage(scaled, 0, 0);  // Actor::DoDamage
        }
    }
}

// sub_14067de40  name: Actor::QueueDeferredUpdate  // src: GUESS (confidence: low) (fetches a task queue via vtable+0x380, checks ShouldUseTaskQueue, then queues the object)
void Actor::QueueDeferredUpdate() {
    SKD_FN(14067de40);
    // Skip when obj is the sentinel global.
    if (((void**)this) != TESObjectREFR_pPlayerRefr) {
        Opaque_14067de40_taskQueue* taskQueue = (Opaque_14067de40_taskQueue*)this->Get3D2();  // src: GUESS (low)
        if (taskQueue) {
            // TaskQueueInterface::ShouldUseTaskQueue gates the queued call.
            // Queued via TaskQueueInterface::PostAddRefMessage.
            if (TaskQueueInterface_ShouldUseTaskQueue(taskQueue)) TaskQueueInterface_PostAddRefMessage(TaskQueueInterface_pInstance, this);
        }
    }
}

// sub_1406a41c0  name: Actor::IsTargetInAggroRadius  // src: FO4_PDB (order: between 1406a4030 and 1406a4530; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 317, here 298)
bool Actor::IsTargetInAggroRadius(TESObjectREFR* other /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */) {
    SKD_FN(1406a41c0);
    if (TESAIForm_TestAiDataBit20(((char*)this->data.objectReference) + 0xb0)) {
        if (this->currentProcess == nullptr || AIProcess_GetCommandState(this->currentProcess) == 0) {
            AIProcess* process = this->currentProcess;  // src: GUESS (medium)
            PackageProcedureNodeState* x = 0;  // src: GUESS (low)
            if (process) {
                x = (PackageProcedureNodeState*)&process->currentPackage;
                if (process->currentPackage.package == nullptr) x = 0;
                if (((unsigned char*)&this->boolFlags)[2] & 1) x = (PackageProcedureNodeState*)AIProcess_GetActorPackage(process);
                if (x && ((*(unsigned char*)&x->procedureFlags >> 6) & 1) == 0) return false;
            }
            unsigned radius = 0;  // src: GUESS (medium)
            if (slot == 3) {
                // slot 3 takes the largest radius across the three sub-slots
                unsigned i = 0;
                do {
                    unsigned sample = TESAIForm_GetAggroRadius(((char*)this->data.objectReference) + 0xb0, i);  // src: GUESS (low)
                    if (sample < radius) sample = radius;
                    radius = sample;
                    i++;
                } while (i < 3);
            } else {
                radius = TESAIForm_GetAggroRadius(((char*)this->data.objectReference) + 0xb0, slot);
            }
            if (radius != 0) {
                // squared-distance test against the squared radius, avoiding a sqrt
                float fz = this->data.location.z - other->data.location.z;
                float fy = this->data.location.y - other->data.location.y;
                float fx = this->data.location.x - other->data.location.x;
                unsigned radiusSq = radius * radius;  // src: GUESS (medium)
                if (fy * fy + fx * fx + fz * fz < (float)radiusSq) return true;
            }
        }
    }
    return false;
}

// sub_1406a1cb0  name: Actor::PlaySoundByEditorName  // src: LE_MAP (?PlaySoundByEditorName@Actor@@QAE?AVBSSoundHandle@@PBD_NI1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* Actor::PlaySoundByEditorName(unsigned* soundHandle /* src: GUESS (medium) */, Struct_1401bb0c0* node /* src: GUESS (low) */, void* unused__p, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1406a1cb0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    Opaque_1406a1cb0_unused* unused /* src: GUESS (low) */ = (Opaque_1406a1cb0_unused*)unused__p;
    soundHandle[0] = 0xffffffff;
    ((Struct_1406a1cb0_soundHandle*)soundHandle)->unk04 = 0;
    soundHandle[2] = 0;
    BGSSoundDescriptorForm* audioNode = BGSAudio_GetSoundDescriptor_59a70(node);  // src: GUESS (medium) (result is offset +0x20 into the handle setup)
    if (audioNode) {
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager::GetSingleton)
        audioManager->GetSoundHandle((int*)soundHandle, &static_cast<BSISoundDescriptor&>(*audioNode), flags);  // src: GUESS (low)
        Opaque_1406a1cb0_canPlay* canPlay = (Opaque_1406a1cb0_canPlay*)self->Get3D1(false);  // src: GUESS (low)
        if (canPlay && (flags & 2) == 0) {
            BSSoundHandle_SetPosition_c99c0(soundHandle, self->data.location.x, self->data.location.y, self->data.location.z);  // src: GUESS (low)
            NiNode* followTarget = (NiNode*)(self->Get3D2());  // src: GUESS (medium)
            BSSoundHandle_SetObjectToFollow(soundHandle, followTarget);  // src: GUESS (low)
        }
        BSSoundHandle_Play(soundHandle);  // src: GUESS (low)
    }
    return soundHandle;  // src: GUESS (low)
}
