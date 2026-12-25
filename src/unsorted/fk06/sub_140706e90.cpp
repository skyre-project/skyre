// name: AIProcess::UpdateHigh  // src: FO4_PDB (order: between 1407025a0 and 140707c70; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 3164, here 3535)
// Lets an actor in high process carry on with its AI package. A package is a list of procedures (travel, sit, follow, ..);
// those that are done at once are followed by the next one in the same update. When the last one is over, the package is
// finished: its targets and the objects it wanted are forgotten, and a new package will be chosen.
#include "bs_simple_list.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/HighProcessData.h"
#include "types/NiNode.h"
#include "types/PackageLocation.h"
#include "types/TESObjectCELL.h"
#include "types/TESPackage.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include <math.h>
#include "global_names.h"  // global names

struct Opaque_1406eff50_arg;
struct Opaque_1406a57e0_e;
struct LN;  // a list node of the objects to acquire

namespace {

constexpr unsigned int kProcessTag = 0x70;  // allocations are counted under this
constexpr float kKeepBodyTime = 0.0005f;  // in real time; the time scale makes hours of the game out of it
constexpr int kFirstProcedure = 0;
constexpr unsigned int kDefaultRange = 400;  // for a target without a radius of its own
constexpr int kNearLocation = 3;  // PackageLocation's type: near the place the actor was put by the editor
constexpr float kNoRadiusBonus = -1.0f;
constexpr unsigned int kDeletedOrDisabled = 0x20 | 0x800;  // TESForm::formFlags
constexpr size_t kAcquireObjectSize = 0x28;

enum SitSleepState { kSitting = 3,
                     kSleeping = 7 };
constexpr unsigned int kDying = 1;  // life state

// What the entries of the procedure table mean: each package type has a list of these, kPackageDone is the last one. The
// names of the ones that only call a function come from that function's name.
enum Procedure {
    kTravel = 0,
    kPathToPoint = 1,
    kActivateTarget = 2,
    kChooseProcedure = 3,
    kSleep = 4,
    kSit = 5,
    kFollowOnce = 6,
    kInteract = 7,
    kStandUp = 8,
    kReachTarget = 12,
    kTakeTarget = 13,
    kPursue = 14,
    kUpdateTargets = 16,
    kStandUpNow = 21,
    kFollow = 26,
    kMoveToTarget = 28,
    kCombatCover = 29,
    kSurface = 30,
    kRefreshWornObject = 34,
    kCombatMovement = 38,
    kUpdateTarget = 51,
    kRunProcedure = 52,
    kDialogue = 53,  // a guess
    kPackageDone = 54,
};

enum Outcome {
    kNextProcedure,  // go on with the list at once
    kWait,  // the rest has to wait for the next update
    kLeave,  // the update of the process is over, too
};

}  // namespace

extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" int* DAT_1420b7dc0[];  // for each package type the list of its procedures
extern "C" int DAT_14209fdd0;  // how many may be on their way to the player
extern "C" char* DAT_1421a05d0;  // the calendar
extern "C" void* DAT_1431df270;  // the base object of a heading marker
extern "C" char* DAT_143230778;  // the player

extern "C" void ExtraDataList_SetRagDollData(char* extraList, char* ragdollSource);  // 140161fb0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(const unsigned* handle, TESObjectREFR** result);  // 14017ebe0: finds the object of a handle
extern "C" void BSSimpleList_Clear_7f6b0(long long* node, void (*destroyItem)(void*, void*), void* context);  // 14017f6b0: ~BSSimpleList
extern "C" void TESForm_SetHavokDeath(TESForm* form, bool changed);  // 1401e5f50
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* ref);  // 1402e4ac0
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0: Get3D2
extern "C" bool TESPackage_GetOncePerDay(TESPackage* package);  // 140497320
extern "C" bool TESPackage_GetIsCreated(TESPackage* package);  // 140497360
extern "C" int PackageLocation_GetLocType(const PackageLocation* location);  // 1404a3480: its type
extern "C" int Calendar_GetDay(char* calendar);  // 140645fc0: the day
extern "C" float Calendar_GetHour(const char* calendar);  // 140645fe0: the hour
extern "C" float Calendar_GetTimeScale(char* calendar);  // 140646160: the time scale
extern "C" int Actor_GetCurrentProcessType(Actor* actor);  // 140675520: process level
extern "C" void Actor_SetRunOnceExtraPackage(Actor* actor, TESPackage* package, unsigned long long day);  // 14069fe70: remembers the package as done
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* actor);  // 1406a15c0: its current package
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(Actor* actor, float* position, TESObjectCELL* cell, TESWorldSpace* world, float priority, Opaque_1406a57e0_e*);
extern "C" bool Actor_IsPathingComplete(Actor* actor);  // 1406a6940
extern "C" bool Actor_DidPathingFail(Actor* actor);  // 1406a69e0: DidPathingFail
extern "C" void Actor_RemoveExtraArrows3D(Actor* actor);  // 1406aca00
extern "C" bool AIProcess_CheckforNewPackage(AIProcess* process, Actor* actor, bool force);  // 1406e8240: is the package a new one?
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(AIProcess* process);  // 1406e8370
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* process, bool isComplete);  // 1406e96b0: marks the current action as complete or not
extern "C" unsigned int AIProcess_ClearTarget(AIProcess* process);  // 1406e97b0
extern "C" void AIProcess_ClearCurrentPackage(AIProcess* process, Actor* actor);  // 1406e99e0
extern "C" TESPackage* AIProcess_GetPackageThatIsRunning(AIProcess* process);  // 1406e9a80: GetCurrentPackage: the run-once package goes first
extern "C" bool AIProcess_CanProcessPackage(AIProcess* process, Actor* actor, TESPackage* package);  // 1406eb500: can it run?
extern "C" void AIProcess_ResetTarget(AIProcess* process, Actor* actor);  // 1406ebf20
extern "C" void AIProcess_ProcessLand_Low(AIProcess* process, Actor* actor);  // 1406ed630
extern "C" void AIProcess_ProcessCustom(AIProcess* process, Actor* actor, bool isNew, bool noAdvance, float seconds);  // 1406ee580
extern "C" void ClearIntrusiveListNodes(LN* node, void (*destroyItem)(LN*, void*), Opaque_1406eff50_arg* context);  // ~BSSimpleList
extern "C" bool AIProcess_ProcessActivateOneHour(AIProcess* process, Actor* actor);  // 1406f13b0: ProcessActivateTarget
extern "C" void AIProcess_ProcessCannibal(AIProcess* process, Actor* actor);  // 1406f1fd0
extern "C" bool AIProcess_ProcessEscortOneHour_High(AIProcess* process, Actor* actor);  // 140712de0
extern "C" void AIProcess_ProcessAvoidArea_High(AIProcess* process, Actor* actor);  // 140715850
extern "C" void AIProcess_ProcessRemoveWorn(AIProcess* process, Actor* actor, bool);  // 1407202f0
extern "C" TESPackage* AIProcess_GetRunOncePackage(AIProcess* process);  // 140721f50: the run-once package
extern "C" void sub_14074c2f0(char* player);
extern "C" int PlayerCharacter_GetNumberOfFollowers(char* player);  // 1407553e0: how many are on their way to the player
extern "C" bool bhkWorld_IsActive(NiNode* node, bool, bool);  // 14104ce70

namespace {

// What the thread allocates during the scope is counted under this tag.
struct AllocationTag {
    unsigned int previous;
    __forceinline explicit AllocationTag(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~AllocationTag() { core1_tlsAllocTag = previous; }
};

__forceinline unsigned int SitSleepStateOf(const Actor* actor) { return actor->actorState1.lifeState >> 14 & 0xF; }
__forceinline unsigned int LifeStateOf(const Actor* actor) { return actor->actorState1.lifeState >> 21 & 0xF; }

__forceinline bool IsAtLocation(TESPackage* package, Actor* actor) {
    return (bool)(unsigned char)package->IsActorAtLocation(actor, false, kNoRadiusBonus, false);
}

__forceinline Procedure CurrentProcedure(AIProcess* process, const TESPackage* package) {
    const long long type = (int)package->procedureType;
    return (Procedure)Procedure_Action[type][(int)process->AIProcess::GetProcedureIndexRunning()];
}

// Goes on with the next procedure, or with the third or last of the list.
__forceinline void Advance(AIProcess* process, Actor* actor, int by = 1) { process->AddToProcedureIndexRunning(actor, by); }

__forceinline void RememberDay(Actor* actor, TESPackage* package) {
    if (TESPackage_GetOncePerDay(package))
        Actor_SetRunOnceExtraPackage(actor, package, (unsigned char)Calendar_GetDay(Calendar_pInstance));
}

// Has it been long since the process was last updated?
__forceinline bool IsBodyOld(const AIProcess* process) {
    const float last = process->hourLastProcessed;
    const float now = Calendar_GetHour(Calendar_pInstance);
    const float hours = now < last ? last + 23.0f - now : now - last;  // retail: 23, and not now + 24 - last
    return !(Calendar_GetTimeScale(Calendar_pInstance) * kKeepBodyTime > hours);
}

__forceinline void FinishDying(AIProcess* process, Actor* actor) {
    actor->DoDeathStuff();
    if (!process->high)
        return;
    if (bhkWorld_IsActive(TESObjectREFR_Get3D2(actor), true, false) && !IsBodyOld(process))
        return;
    actor->DoDeathStuff();
    actor->DetachHavok();
    TESForm_SetHavokDeath(actor, true);
    ExtraDataList_SetRagDollData((char*)&actor->extraList, (char*)actor);
}

__forceinline void StandUpIfNeeded(AIProcess* process, Actor* actor, bool isSittingOrAsleep) {
    if (isSittingOrAsleep)
        process->ProcessGetUpOneHour(actor);
}

// The actor has arrived, or its way there failed: it turns as the marker says, or as it stood at first.
__forceinline void TakeHeading(TESPackage* package, Actor* actor, const TESObjectREFR* marker, bool hasArrived) {
    const bool isHeadingMarker = marker && marker->data.objectReference == pXMarkerHeading;
    if (!isHeadingMarker && (!package->packLoc || PackageLocation_GetLocType(package->packLoc) != kNearLocation))
        return;
    if (!(hasArrived && isHeadingMarker) && Actor_DidPathingFail(actor))
        return;
    if (marker) {
        actor->SetHeading(marker->data.angle.z);
    } else {
        float angle[3];
        actor->SetHeading(((const float*)actor->GetStartingAngle(angle))[2]);
    }
}

__forceinline void Travel(AIProcess* process, Actor* actor, TESPackage* package, TESObjectREFR* marker, bool isSittingOrAsleep) {
    if (IsAtLocation(package, actor)) {
        Advance(process, actor);
        TakeHeading(package, actor, marker, true);
        return;
    }
    if (!Actor_IsPathingComplete(actor))
        return;
    TESObjectREFR* goal = marker;
    if (package->packLoc)
        goal = (TESObjectREFR*)package->packLoc->GetLocReference();
    if (marker && !AIProcess_GetRunOncePackage(process))
        goal = marker;
    if (isSittingOrAsleep && !IsAtLocation(Actor_GetCurrentPackage_a15c0(actor), actor))
        process->ProcessGetUpOneHour(actor);

    const float priority = package->GetPackageRadiusActorToLocation(actor, 0);
    TESWorldSpace* world = package->GetLocationWorld(actor, (long long)nullptr, 0);
    TESObjectCELL* cell = package->GetLocationCell(actor, (long long)nullptr, 0);
    float position[3];
    Actor_SetPathfindingGoal_a57e0(actor, (float*)package->GetLocationCoord((unsigned*)position, (long long*)actor, nullptr), cell, world, priority, nullptr);
    if ((int)actor->GetProcessLevel() == 0 && IsAtLocation(package, actor)) {
        Advance(process, actor);
        TakeHeading(package, actor, goal, false);
    }
}

// Sits or sleeps until the package's place is elsewhere. Returns false if the list starts anew.
__forceinline bool StayInFurniture(AIProcess* process, Actor* actor, SitSleepState state) {
    TESPackage* package = process->GetPackageThatIsRunning();
    if (!package)
        return true;
    if (IsAtLocation(package, actor) || SitSleepStateOf(actor) == state) {
        AIProcess_SetCurrentActionComplete(process, true);
        return true;
    }
    process->SetProcedureIndexRunning(kFirstProcedure);
    return false;
}

// The package's target. If it has none yet, one is looked for.
__forceinline void FindTarget(AIProcess* process, Actor* actor, refhandle::ReferencePointer* target) {
    BSPointerHandleManagerInterface_GetSmartPointer(&process->target, &target->object);
    if (target->object)
        return;
    process->SetTargetForPackage(actor);
    BSPointerHandleManagerInterface_GetSmartPointer(&process->target, &target->object);
}

__forceinline Outcome ReachTarget(AIProcess* process, Actor* actor, TESPackage* package) {
    refhandle::ReferencePointer pointer;
    FindTarget(process, actor, &pointer);
    TESObjectREFR* target = pointer.object;
    if (target && package->packData.packType == 1) {
        const int allowed = iNumberActorsAllowedToFollowPlayer;
        if (PlayerCharacter_GetNumberOfFollowers(g_pPlayer) >= allowed)
            return kWait;
    } else if (target) {
        if (target->formFlags & kDeletedOrDisabled) {
            if (target->formFlags & 0x20)
                package->SetNeverRun((long long)target, true);
            Advance(process, actor);
            return kLeave;
        }
        if (target->IsDead(true)) {
            package->SetNeverRun((long long)target, true);
            return kLeave;
        }
        const int range = (int)package->TESPackage::GetLocationRadius(actor) == 0 ? kDefaultRange : 0;
        if (!package->IsActorAtRefTarget(actor, range))
            return kWait;
    }
    Advance(process, actor);
    return kNextProcedure;
}

__forceinline void TakeTarget(AIProcess* process, Actor* actor) {
    refhandle::ReferencePointer target;
    FindTarget(process, actor, &target);
    if (!target.object) {
        Advance(process, actor);
        Actor_IsPathingComplete(actor);
    }
    AIProcess_ProcessActivateOneHour(process, actor);
}

__forceinline Outcome RunProcedure(AIProcess* process, Actor* actor, TESPackage* package, TESObjectREFR* marker, bool isSittingOrAsleep,
                                   bool isNewPackage, float seconds) {
    switch (CurrentProcedure(process, package)) {
    case kTravel:
        Travel(process, actor, package, marker, isSittingOrAsleep);
        return kWait;
    case kPathToPoint:
        process->ProcessWanderOneHour_High(actor);
        return kWait;
    case kActivateTarget:
        return AIProcess_ProcessActivateOneHour(process, actor) ? kNextProcedure : kWait;
    case kChooseProcedure:
        StandUpIfNeeded(process, actor, isSittingOrAsleep);
        process->ProcessAcquire_Low(actor);
        return kWait;
    case kSleep:
        StayInFurniture(process, actor, kSleeping);
        return kWait;
    case kSit:
        return StayInFurniture(process, actor, kSitting) ? kWait : kNextProcedure;
    case kFollowOnce:
        StandUpIfNeeded(process, actor, isSittingOrAsleep);
        return process->ProcessFollowOneHour_High(actor, true) ? kNextProcedure : kWait;
    case kInteract:
        StandUpIfNeeded(process, actor, isSittingOrAsleep);
        return AIProcess_ProcessEscortOneHour_High(process, actor) ? kNextProcedure : kWait;
    case kStandUp:
        StandUpIfNeeded(process, actor, isSittingOrAsleep);
        return kWait;
    case kReachTarget:
        return ReachTarget(process, actor, package);
    case kTakeTarget:
        TakeTarget(process, actor);
        return kWait;
    case kPursue:
        process->ProcessPursue_Low(actor, 0x41);
        return kWait;
    case kUpdateTargets:
        process->ProcessCreateFollow_High(actor);
        return kWait;
    case kStandUpNow:
        process->ProcessGetUpOneHour(actor);
        Advance(process, actor);
        return kNextProcedure;
    case kFollow:
        process->ProcessFollowOneHour_High(actor, true);
        return kWait;
    case kMoveToTarget:
        process->ProcessSandman(actor);
        return kWait;
    case kCombatCover:
        process->ProcessAmbushWait_High(actor);
        return kWait;
    case kSurface:
        process->ProcessSurfaceOneHour_High(actor);
        return kNextProcedure;
    case kRefreshWornObject:
        AIProcess_ProcessRemoveWorn(process, actor, true);
        return kWait;
    case kCombatMovement:
        AIProcess_ProcessAvoidArea_High(process, actor);
        return kWait;
    case kUpdateTarget:
        AIProcess_ProcessCannibal(process, actor);
        return kWait;
    case kDialogue:
        AIProcess_ProcessLand_Low(process, actor);
        return kWait;
    case kRunProcedure:
        AIProcess_ProcessCustom(process, actor, isNewPackage, false, seconds);
        return kWait;
    case kPackageDone:
        AIProcess_ProcessCustom(process, actor, isNewPackage, true, seconds);
        return kWait;
    default:
        return kWait;
    }
}

// Returns false if the update of the process ends here.
__forceinline bool RunPackage(AIProcess* process, Actor* actor, TESPackage* oldPackage, bool isSittingOrAsleep, float seconds) {
    const float& timeLimit = (float&)process->high->packageTimeLimit;  // in hundredths of an hour; 0: none
    if (timeLimit != 0.0f) {
        const float spent = fabsf(Calendar_GetHour(Calendar_pInstance) - process->currentPackage.packageStartTime) * 100.0f;
        if (spent >= timeLimit) {
            process->high->evaluatePackageTimer = 0.0f;
            Advance(process, actor, 3);
            if (oldPackage)
                RememberDay(actor, oldPackage);
        }
    }
    const bool isNewPackage = AIProcess_CheckforNewPackage(process, actor, true);
    AIProcess_ResetTarget(process, actor);
    TESPackage* package = process->GetPackageThatIsRunning();
    if (!package)
        return true;
    if (isNewPackage)
        process->numberItemsActivate = package->GetInitialTargetCount();
    if ((int)package->procedureType == -1 || !AIProcess_CanProcessPackage(process, actor, package))
        return true;

    refhandle::ReferencePointer marker;
    BSPointerHandleManagerInterface_GetSmartPointer(&process->arrestTarget, &marker.object);
    while (TESPackage* current = process->GetPackageThatIsRunning()) {
        const Outcome outcome = RunProcedure(process, actor, current, marker.object, isSittingOrAsleep, isNewPackage, seconds);
        if (outcome != kNextProcedure)
            return outcome != kLeave;
    }
    return true;
}

__forceinline void ForgetObjects(AIProcess* process) {
    if (process->acquireObject)
        operator_delete_sized(process->acquireObject, kAcquireObjectSize);
    process->acquireObject = nullptr;
    process->itemBeingUsed = nullptr;

    auto* objects = (bslist::List<void*>*)&process->objects;
    while (objects->next || objects->item) {
        void* object = objects->item;
        if (!object)
            continue;  // retail hangs here, too; the list holds no null
        operator_delete_sized(object, kAcquireObjectSize);
        bslist::Remove(objects, object, [](bslist::List<void*>* node) {
            ClearIntrusiveListNodes((LN*)node, nullptr, nullptr);
            operator_delete_sized(node, sizeof(*node));
        });
    }
    process->high->detectListTimer = 0.0f;
    process->arrestTarget = 0;

    auto* locations = (bslist::List<void*>*)&process->genericLocations;
    while (bslist::List<void*>* node = locations->next) {
        bslist::List<void*>* next = node->next;
        node->next = nullptr;
        BSSimpleList_Clear_7f6b0((long long*)node, nullptr, nullptr);
        operator_delete_sized(node, sizeof(*node));
        locations->next = next;
    }
    locations->item = nullptr;
}

// Ends the package, or lets it begin anew. Returns false if the update of the process ends here.
__forceinline bool FinishPackage(AIProcess* process, Actor* actor, TESPackage* package) {
    if (!AIProcess_GetRunOncePackage(process))
        (float&)process->high->packageTimeLimit = 0.0f;
    const int type = (int)package->procedureType;
    const unsigned char packType = package->packData.packType;
    const bool isOver = type == 0 ? IsAtLocation(package, actor) : type != 3 && packType != 3 && packType != 4;
    if (!isOver) {
        Advance(process, actor, -1);
        return false;
    }
    if (process->high->activateAnim) {
        Advance(process, actor, -1);
        AIProcess_SetCurrentActionComplete(process, false);
        return false;
    }
    RememberDay(actor, package);
    if (package->packSched.psData.duration != 0)
        return true;

    AIProcess_ClearTarget(process);
    if (AIProcess_GetRunOncePackage(process) && (!process->high || !process->high->activateAnim)) {
        process->ClearRunOncePackage(actor);
    } else if (TESPackage_GetIsCreated(process->currentPackage.package)) {
        if (process->currentPackage.package->IsInterruptPackage())
            process->LoadPackageFromExtraData(actor);
        else
            AIProcess_ClearCurrentPackage(process, actor);
        Actor_IsPathingComplete(actor);
    }
    TESPackage* next = process->currentPackage.package;
    if (next && (TESPackage_GetOncePerDay(next) || process->currentPackage.package->packData.packFlags & 6))
        process->high->evaluatePackageTimer = 0.0f;
    ForgetObjects(process);
    return true;
}

}  // namespace

extern "C" void sub_140706e90(AIProcess* process, Actor* actor, float seconds) {
    AllocationTag tag(kProcessTag);
    const bool isSittingOrAsleep = SitSleepStateOf(actor) != 0;
    process->high->greetingTimer = 0.0f;
    process->high->dyingTimer = 0.0f;
    (float&)process->high->unk2C0 = 0.0f;
    TESPackage* oldPackage = AIProcess_GetPackageThatIsRunning(process);
    if (LifeStateOf(actor) == kDying)
        FinishDying(process, actor);
    else if (process->high)
        process->high->greetingTimer = 0.0f;

    sub_14074c2f0(g_pPlayer);
    process->high->ValidateTrackTargetHandles();
    if (TESObjectREFR_GetRefPersists(actor) && !RunPackage(process, actor, oldPackage, isSittingOrAsleep, seconds))
        return;
    if (Actor_GetCurrentProcessType(actor) == 0) {
        TESPackage* package = process->GetPackageThatIsRunning();
        if (package && AIProcess_CanProcessPackage(process, actor, package) && CurrentProcedure(process, package) == kPackageDone &&
            !FinishPackage(process, actor, package))
            return;
    }
    AIProcess_ComputeLastTimeProcessed(actor->currentProcess);
    Actor_RemoveExtraArrows3D(actor);
}
