// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/AnimationFileManagerSingleton.h"
#include "types/TESWaterSystem.h"
#include <float.h>
#include <intrin.h>
#include <windows.h>
#include "game_memory.h"
#include "ref_handle.h"
#include "types/AIProcess.h"
#include "types/BGSLocation.h"
#include "types/BGSSaveLoadGame.h"
#include "types/BGSStoryTeller.h"
#include "types/IOManager.h"
#include "types/NiAVObject.h"
#include "types/PlayerCharacter.h"
#include "types/ProcessLists.h"
#include "types/Sky.h"
#include "types/TES.h"
#include "types/TESFaction.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"
#include "types/TESTrapListener.h"
#include "types/NiRefObject.h"
#include "types/NiCamera.h"
#include "types/TESBoundObject.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/BSSceneGraph.h"
#include <xmmintrin.h>
#include <stddef.h>
#include "types/Actor.h"
#include "skd_ints.h"

namespace {
// Struct_ReleaseRef_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140743090_UpdateWorld_listener: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140743090_UpdateWorld_listener {
    unsigned char _pad_0[0x38];
    signed char unk38;  // 38
};
static_assert(sizeof(Struct_140743090_UpdateWorld_listener) == 0x39, "Struct_140743090_UpdateWorld_listener layout");
}

using refhandle::ReferencePointer;
struct AnimationFileManagerSingleton;
struct BGSSaveLoadManager;
struct TESWaterSystem;
namespace {

constexpr unsigned kTagOfThis = 0x69;

// PlayerCharacter::playerFlags as bytes of flags
struct PlayerFlagBytes {
    uint8_t unk0;                       // BE8
    uint8_t unk1;                       // BE9
    uint8_t unk2[2];
    uint8_t requests;  // BEC
};
constexpr uint8_t kUnk0Arrived = 0x80;
constexpr uint8_t kUnk1Set = 0x10;
constexpr uint8_t kUnk1Cleared = 0x04;
constexpr uint8_t kIsBeingMoved = 0x01;  // requests
constexpr uint8_t kGoesToJail = 0x40;
constexpr uint8_t kUpdatesWorld = 0x80;

// ActorState::actorState1
constexpr uint32_t kFlyStateMask = 7 << 18;
constexpr uint32_t kNotFlying = 0 << 18;
constexpr uint32_t kPerching = 5 << 18;

constexpr uint16_t kIsInterior = 1;  // TESObjectCELL::cellFlags
constexpr uint32_t kUnkGlobalFlag = 2;  // BGSSaveLoadGame::globalFlags
constexpr uint32_t kUnkSkyFlag = 0x100;  // Sky::flags
constexpr float kNearDistance = 4096.0f;  // the width of a cell
constexpr int kCellShift = 12;

// PositionPlayerEvent: what the listeners are told
enum MoveEvent : int { kBefore = 0,
                       kAfter = 3,
                       kFinished = 4 };

using ArrivalFunction = void (*)(int64_t data);

}
extern "C" const char* DAT_1420ac500;
extern "C" bool DAT_1420b7508;
extern "C" bool DAT_1420bc7c0;
extern "C" float DAT_1420d1780;
extern "C" bool DAT_1420d663c;
extern "C" bool DAT_1420d663d;
extern "C" int DAT_1433d3c84;
extern "C" unsigned DAT_14219e55c;
extern "C" ProcessLists* DAT_14219e570;
extern "C" bool DAT_14219e5f7;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" AnimationFileManagerSingleton* DAT_1431e0b30;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" TES* DAT_1432303b8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" IOManager* DAT_14331f570;
extern "C" void ExtraDataList_RemoveTrespassPackage(void* extraList);  // 14016ea60
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(uint32_t* handle, TESObjectREFR** reference);  // 14017ebe0
extern "C" uint64_t TES_ShowLoadingMenu(bool show, BGSLocation* location, bool unk, bool unk2);  // 1401a6540
extern "C" bool Actor_IsOnHorse(Actor* actor);  // 140285a30
extern "C" int TESObjectCELL_GetDataX(const TESObjectCELL* cell);  // 1402bc620
extern "C" int TESObjectCELL_GetDataY(const TESObjectCELL* cell);  // 1402bc640
extern "C" bool TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* reference);  // 1402ffa40
extern "C" TESObjectREFR* TESObjectREFR_GetLinkedRef(TESObjectREFR* reference, void* keyword);  // 140302050
extern "C" bool TESWorldSpace_IsCoordValidForFixedWorld(TESWorldSpace* world, const clib::NiPoint3* position);  // 14030da20
extern "C" TESObjectCELL* TESWorldSpace_GetCellFromWorldCoord(TESWorldSpace* world, const clib::NiPoint3* position);  // 14030e8d0
extern "C" long long BGSSaveLoadManager_QueueSaveLoadTask(BGSSaveLoadManager* self, unsigned key);  // 140625850
extern "C" void Main_DoBeforeNewOrLoad();  // 14065c000
extern "C" bool Actor_PutActorInChairBedQuick(Actor* actor, TESObjectREFR* furniture, unsigned marker);  // 140678b10
extern "C" bool Actor_IsOnFlyingMount(Actor* actor);  // 1406abb10
extern "C" bool AIProcess_CalculateFurnitureEntryPointandAnimation(AIProcess* process, Actor* actor);  // 140725400
extern "C" void AIProcess_SetFurniture(AIProcess* process, Actor* actor, const uint32_t* furniture);  // 140726fe0
extern "C" void PlayerCharacter_BuildPathToTarget(PlayerCharacter* self, TESObjectREFR* target, TeleportPath* path, bool unk);  // 14074b720
extern "C" bool PlayerCharacter_GoToInteriorPrison(PlayerCharacter* self);  // 14075a180
extern "C" void PlayerCharacter_SetPlayerRefPosition(const clib::NiPoint3* position);  // 140762ac0
extern "C" long long PlayerCharacter_SetFlyingMountPatrolLocation(const clib::NiPoint3* position, bool unk);  // 140762b20
extern "C" void BSTEventSource_PositionPlayerEvent_Notify(void* eventSource, const MoveEvent* event);  // 14076d890
extern "C" void ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists* self);  // 14077d7b0
extern "C" bool sub_14077e200(ProcessLists* self);
extern "C" long long ProcessLists_RebuildActorsCloseToPlayer(ProcessLists* self);  // 14077e220
extern "C" void ProcessLists_MoveActorsToJailMarker(ProcessLists* self, TESObjectREFR* reference, TESObjectREFR* reference2, bool unk);  // 140781620
extern "C" void HUDMenu_ShowHUD();  // 140935710
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, const char* sound, bool skipsIfQueued);  // 140991a30
extern "C" void AnimationFileManagerSingleton_DemandAllRequests(AnimationFileManagerSingleton* self);  // 140be7a70
static __forceinline PlayerFlagBytes& FlagsOf(PlayerCharacter* player) { return *(PlayerFlagBytes*)&player->playerFlags; }
static __forceinline void Notify(PlayerCharacter* self, MoveEvent event) {
    BSTEventSource_PositionPlayerEvent_Notify(&self->__vftable_BSTEventSource__390, &event);
}
static __forceinline void MoveToLinkedReference(ReferencePointer* marker) {
    if (TESObjectREFR* linked = TESObjectREFR_GetLinkedRef(marker->object, nullptr))
        marker->Set(linked);
}
static __forceinline bool IsInSameWorld(PlayerCharacter* self, uint32_t handle) {
    ReferencePointer marker;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &marker.object);
    if (!marker.object)
        return false;
    MoveToLinkedReference(&marker);
    TESWorldSpace* world = marker.object->GetWorldSpace();
    return world == self->GetWorldSpace();
}
// The player rides a dragon, and travels on its back.
static __forceinline void FlyToMarker(PlayerCharacter* self) {
    ReferencePointer marker;
    BSPointerHandleManagerInterface_GetSmartPointer(&self->queuedTargetLoc.fastTravelMarker, &marker.object);
    MoveToLinkedReference(&marker);
    ReferencePointer mount;
    g_pPlayer->GetMount((char**)&mount.object);
    Actor* dragon = (Actor*)mount.object;
    const uint32_t flyState = *(const uint32_t*)&dragon->actorState1 & kFlyStateMask;
    if (flyState == kNotFlying || flyState == kPerching) {
        dragon->InitiateGetUpPackage();
    } else {
        dragon->StopCombat();
        PlayerCharacter_SetFlyingMountPatrolLocation(&marker.object->data.location, false);
    }
}
static __forceinline bool AreCellsLoaded(const TESObjectCELL* cell) {
    TESWorldSpace* world = cell->cellFlags & kIsInterior ? nullptr : cell->worldSpace;
    const int y = TESObjectCELL_GetDataY(cell);
    const int x = TESObjectCELL_GetDataX(cell);
    return g_tes->AllCellsInGridLoaded(world, x, y);
}
static __forceinline BGSLocation* PrepareMarker(ReferencePointer* marker, bool isInSameWorld, bool* isLoaded) {
    BGSLocation* location = marker->object->GetCurrentLocation();
    if (TESObjectREFR* linked = TESObjectREFR_GetLinkedRef(marker->object, nullptr)) {
        marker->Set(linked);
        if (!location)
            location = linked->GetCurrentLocation();
    }
    if (isInSameWorld)
        PlayerCharacter_SetPlayerRefPosition(&marker->object->data.location);
    if (const TESObjectCELL* cell = marker->object->parentCell)
        *isLoaded = AreCellsLoaded(cell);
    return location;
}
static __forceinline bool IsNear(PlayerCharacter* self, const clib::PLAYER_TARGET_LOC& target) {
    if (self->GetWorldSpace() != target.world)
        return false;
    const float x = self->data.location.x - target.location.x;
    const float y = self->data.location.y - target.location.y;
    const float distance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y)));
    return !(distance > kNearDistance);
}
static __forceinline BGSLocation* PreparePosition(PlayerCharacter* self, bool isInSameWorld, bool* isLoaded, bool* isNear) {
    clib::PLAYER_TARGET_LOC& target = self->queuedTargetLoc;
    if (!TESWorldSpace_IsCoordValidForFixedWorld(target.world, &target.location)) {
        const auto* center = (const int16_t*)&target.world->fixedCenter;
        target.location.x = center[0] << kCellShift;
        target.location.y = center[1] << kCellShift;
    }
    if (IsNear(self, target)) {
        *isNear = true;
        TES_bLoadingMenuDisabled = true;
        return nullptr;
    }
    BGSLocation* location = (BGSLocation*)target.world->GetLocationForWorldCoord((float*)&target.location);
    if (const TESObjectCELL* cell = TESWorldSpace_GetCellFromWorldCoord(target.world, &target.location))
        *isLoaded = AreCellsLoaded(cell);
    if (isInSameWorld)
        PlayerCharacter_SetPlayerRefPosition(&target.location);
    TES_ShowLoadingMenu(true, location, *isLoaded, true);
    return location;
}
static __forceinline BGSLocation* PrepareInterior(PlayerCharacter* self, bool* isNear) {
    TESObjectCELL* interior = self->queuedTargetLoc.interior;
    if (!interior)
        return nullptr;
    if (self->parentCell == interior) {
        *isNear = true;
        TES_bLoadingMenuDisabled = true;
        return nullptr;
    }
    BGSLocation* location = interior->GetLocation();
    TES_ShowLoadingMenu(true, location, true, true);
    return location;
}
static __forceinline void SetTarget(clib::PLAYER_TARGET_LOC* target, TESObjectREFR* marker) {
    target->world = marker->GetWorldSpace();
    target->location = marker->data.location;
    target->angle = marker->data.angle;
    target->resetWeather = true;
}
// Moves the player, and returns the location there; leaves it as it is if there is no target.
static __forceinline bool MoveToTarget(PlayerCharacter* self, BGSLocation** location) {
    clib::PLAYER_TARGET_LOC& target = self->queuedTargetLoc;
    if (!target.world && !target.interior)
        return false;
    const clib::NiPoint3 angle = target.angle;
    const clib::NiPoint3 position = target.location;
    if (target.world) {
        self->PositionPlayerExterior((float*)&position, (float*)&angle, target.world, target.resetWeather);
        *location = (BGSLocation*)target.world->GetLocationForWorldCoord((float*)&target.location);
    } else {
        self->PositionPlayer((float*)&position, (float*)&angle, target.interior, target.resetWeather);
        *location = target.interior->GetLocation();
    }
    if (target.arrivalFunc)
        ((ArrivalFunction)target.arrivalFunc)(target.arrivalFuncData);
    return true;
}
static __forceinline void UseFurniture(PlayerCharacter* self) {
    ReferencePointer furniture;
    BSPointerHandleManagerInterface_GetSmartPointer(&self->queuedTargetLoc.furnitureRef, &furniture.object);
    if (!furniture.object || !TESObjectREFR_IsFurniture_ffa40(furniture.object))
        return;
    const uint32_t handle = self->queuedTargetLoc.furnitureRef;
    AIProcess_SetFurniture(self->currentProcess, self, &handle);
    if (AIProcess_CalculateFurnitureEntryPointandAnimation(self->currentProcess, self))
        Actor_PutActorInChairBedQuick(self, furniture.object, self->currentProcess->GetCurrentFurnitureMarkerID_1407253c0());
}
static __forceinline void WaitForLoading(PlayerCharacter* self) {
    constexpr int kAllPriorities = 5;
    self->currentProcess->ClearQueueofGreetings();
    ProcessLists_pInstance->ChangeProcessLevelTempList();
    BGSStoryTeller_pInstance->RefreshQuests();
    while (sub_14077e200(ProcessLists_pInstance)) {
        ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists_pInstance);
        Sleep(10);
    }
    FlagsOf(self).requests &= ~kIsBeingMoved;
    Notify(self, kAfter);
    if (g_pAnimationFileManagerSingleton)
        AnimationFileManagerSingleton_DemandAllRequests(g_pAnimationFileManagerSingleton);
    pIOManager->LoadQueuedPriority(kAllPriorities);
    if (g_pAnimationFileManagerSingleton)
        g_pAnimationFileManagerSingleton->FlushPendingRequests();
    BGSStoryTeller_pInstance->UpdateRunningQuests(nullptr);
    Notify(self, kFinished);
}
static __forceinline void UpdateWorld(PlayerCharacter* self) {
    constexpr unsigned kCacheKey = 0xF0000040;
    if (!(FlagsOf(self).requests & kUpdatesWorld))
        return;
    if (Struct_140743090_UpdateWorld_listener* listener = (Struct_140743090_UpdateWorld_listener*)TESTrapListener::GetListener(self))
        listener->unk38 = 1;
    g_tes->UpdateCellAnimations(fMaxTime_HAVOK);
    BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, kCacheKey);
    FlagsOf(self).requests &= ~kUpdatesWorld;
}
static __forceinline void ClearTarget(clib::PLAYER_TARGET_LOC* target) {
    target->world = nullptr;
    target->interior = nullptr;
    target->location = NiPoint3_ZERO;
    target->angle = NiPoint3_ZERO;
    target->arrivalFunc = nullptr;
    target->arrivalFuncData = 0;
    target->furnitureRef = BSUntypedPointerHandle_16_10_hNull;
    target->fastTravelMarker = BSUntypedPointerHandle_16_10_hNull;
    target->resetWeather = false;
    target->allowAutoSave = true;
    target->isValid = false;
}
static __forceinline bool HandleRequest(PlayerCharacter* self) {
    clib::PLAYER_TARGET_LOC& target = self->queuedTargetLoc;
    const uint32_t markerHandle = target.fastTravelMarker;
    bool isInSameWorld = false;
    if (Actor_IsOnFlyingMount(self)) {
        isInSameWorld = IsInSameWorld(self, markerHandle);
        if (isInSameWorld && bFlyingMountFastTravelCruiseEnabled_GENERAL) {
            FlyToMarker(self);
            return false;
        }
    }
    FlagsOf(self).requests |= kIsBeingMoved;
    Main_DoBeforeNewOrLoad();
    HUDMenu_ShowHUD();
    if (!Actor_IsOnHorse(g_pPlayer))
        g_pPlayer->StopInteractingQuick(1);

    bool isNear = false;
    bool isLoaded = false;
    ReferencePointer marker;
    BSPointerHandleManagerInterface_GetSmartPointer(&target.fastTravelMarker, &marker.object);
    BGSLocation* location;
    if (marker.object) {
        location = PrepareMarker(&marker, isInSameWorld, &isLoaded);
    } else if (target.world) {
        location = PreparePosition(self, isInSameWorld, &isLoaded, &isNear);
    } else {
        location = PrepareInterior(self, &isNear);
    }

    BGSStoryTeller_pInstance->RunStartUpQuests();
    Notify(self, kBefore);
    BSFadeNode_bFadeEnabled = false;
    BSFadeNode_iFadeEnableCounter = 0;
    BSFadeNode_bDrawFadingEnabled = true;
    if (NiAVObject* targeted = self->targeted3D) {
        self->targeted3D = nullptr;
        refs::Release(targeted);
    }

    bool isMoved = false;
    if (marker.object && g_pPlayer->Get3D2()) {
        g_pPlayer->FastTravel(marker.object, target.allowAutoSave);
        isMoved = true;
    } else {
        if (marker.object) {
            SetTarget(&target, marker.object);
            TES_ShowLoadingMenu(true, location, isLoaded, true);
        }
        isMoved = MoveToTarget(self, &location);
        UseFurniture(self);
    }

    WaitForLoading(self);
    UpdateWorld(self);
    if (isNear)
        TES_bLoadingMenuDisabled = false;
    TES_ShowLoadingMenu(false, location, false, true);
    g_tes->UpdateFadeNodesForAttachedCells();
    if (marker.object && target.allowAutoSave && bSaveOnTravel)
        SendHUDMessage_ShowHUDMessage(sAutoSaving, nullptr, true);
    ClearTarget(&target);
    g_tes->sky->flags |= kUnkSkyFlag;
    ExtraDataList_RemoveTrespassPackage(&self->extraList);
    return isMoved;
}
static __forceinline void AfterMove(PlayerCharacter* self) {
    constexpr float kNoHeight = FLT_MAX;
    if (!(pSaveLoadGame->globalFlags & kUnkGlobalFlag)) {
        self->sleepSeconds = 0;
        FlagsOf(self).unk1 = (FlagsOf(self).unk1 & ~kUnk1Cleared) | kUnk1Set;
        ProcessLists_RebuildActorsCloseToPlayer(ProcessLists_pInstance);
    }
    TESWaterSystem_pInstance->SetUnderwaterVariables(false, kNoHeight);

    PlayerCharacter* player = g_pPlayer;
    ReferencePointer mapMarker;
    BSPointerHandleManagerInterface_GetSmartPointer(&player->playerMapMarker, &mapMarker.object);
    if (mapMarker.object)
        PlayerCharacter_BuildPathToTarget(player, mapMarker.object, player->playerMarkerPath, false);
    FlagsOf(player).unk0 |= kUnk0Arrived;
}
struct Actor;
struct SpecificItemCollector;
struct SceneGraph;
extern "C" bool NodeInFrustum(char* a, char* b);  // 140224640
extern "C" bool NiCamera_BoundInFrustum(float* pos, char* b);  // 140224660
extern "C" SpecificItemCollector* SpecificItemCollector_ctor(SpecificItemCollector* s, int cat, Actor* filter);  // 140404230
extern "C" char* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" SceneGraph* DAT_143230740;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_14182d624;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be00;
extern "C" __m128 DAT_1419ba670;
// zero vector
namespace {
struct alignas(16) PickData {  // retail rbp-0x80 .. +0x50, then the collector
    __m128 from;                                // +0x00
    __m128 to;                                  // +0x10
    unsigned char enableShapeCollectionFilter;  // +0x20
    char pad21[3];
    unsigned filterInfo;  // +0x24
    char pad28[8];
    __m128 normal;                      // +0x30
    float hitFraction;                  // +0x40
    unsigned extraInfo;                 // +0x44 (written -1 as a qword with +0x48)
    unsigned pad48;
    unsigned pad4c;
    unsigned shapeKeys[8];              // +0x50
    unsigned shapeKeyIndex;             // +0x70
    char pad74[0xc];
    void* rootCollidable;  // +0x80
    char pad88[8];
    __m128 ray;                         // +0x90
    void* closestCollector;             // +0xa0
    void* allHitsCollector;             // +0xa8
    char padB0[0x10];                   // +0xb0
    unsigned char flagC0;               // +0xc0
    char padC1[0xf];
    char collector[0xc0];  // +0xd0 (retail rbp+0x50)
};
static_assert(offsetof(PickData, rootCollidable) == 0x80, "PickData layout");
static_assert(offsetof(PickData, allHitsCollector) == 0xa8, "PickData layout");
static_assert(offsetof(PickData, collector) == 0xd0, "PickData layout");

__forceinline void ReleaseRef(char* p) {
    long nv = _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseRef_a0_2*)p)->unk28[0], -1) - 1;
    if ((nv & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_ReleaseRef_a0_2*)p)->unk20[0])->DeleteThis();
}
}

// sub_140743090  name: PlayerCharacter::HandlePositionPlayerRequest  // src: LE_MAP (?HandlePositionPlayerRequest@PlayerCharacter@@QAE_NXZ, matched by call graph: the one unmatched caller of a matched callee)
// Takes the player to the place that was asked for since the last frame: a marker for fast travel, a place in a worldspace, or an
// interior cell. Waits for the loading to end. A player who must go to jail is sent off first. True if the player was moved.
bool PlayerCharacter::HandlePositionPlayerRequest() {
    SKD_FN(140743090);
    const game::AllocationTag tag(kTagOfThis);
    TESObjectREFR* jailMarker = nullptr;
    if ((FlagsOf(this).requests & kGoesToJail) && !Actor_IsOnHorse(this)) {
        if (this->jailSentence != 0) {
            PlayerCharacter_GoToInteriorPrison(this);
        } else {
            if (this->currentPrisonFaction)
                jailMarker = this->currentPrisonFaction->crimeData.factionJailMarker;
            this->GoToOutsidePrisonMarker(false);
        }
        FlagsOf(this).requests &= ~kGoesToJail;
        ProcessLists_pInstance->StopCombatAndAlarmOnActor(this, false);
    }

    const bool isMoved = this->queuedTargetLoc.isValid && HandleRequest(this);
    if (jailMarker)
        ProcessLists_MoveActorsToJailMarker(ProcessLists_pInstance, jailMarker, jailMarker, false);
    if (isMoved)
        AfterMove(this);
    return isMoved;
}

// sub_14074bbe0  name: PlayerCharacter::HasLOSToTarget  // src: FO4_PDB (order: between 14074a6f0 and 14074bf70; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1270, here 896)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14074bbe0 -- line of sight from the camera to a reference (a1 = the looking actor, target = the target, isInFrustum = out:
// "in the camera frustum"). *isInFrustum = the target (its 3D through vfunc +0x380 -> +0x18, else its position when target+0x40
// answers vfunc +0x210) is inside the main camera's frustum (sub_140224640 / sub_140224660 with the camera's
// culling data at cam+0x128). If so, up to three Havok rays (TES pick, layer 0x29 with a1's collision group,
// all-hits collector sub_140404230 that ignores the target if it is an actor) go from the camera position to the
// target at 0.75 / 0.5 / 0.25 of its height (vfunc +0x3a0 minus +0x398); the target is visible as soon as a ray
// hits nothing or hits the target itself. If no ray sees it and the target is an actor, sub_1406a2400(a1, target, 3)
// decides. The pick data is NOT reset between rays (retail). Written from the retail asm.
bool PlayerCharacter::HasLOSToTarget(TESObjectREFR* target /* src: GUESS (medium) */, char* isInFrustum /* src: GUESS (medium) */) {
    SKD_FN(14074bbe0);
    *isInFrustum = 0;
    bool seen = false;
    if (!target)
        return seen;
    BSSceneGraph* cam = (BSSceneGraph*)Main_spWorldRoot;
    float* camNode = cam->children.freeIdx ? *(float**)cam->children.data : 0;
    NiCamera* cull = cam->camera;
    bool inFrustum = false;
    bool decided = false;
    if (target->Get3D2()) {
        NiAVObject* holder = target->Get3D2();
        NiNode* obj = holder->AsNode();
        if (obj) {
            inFrustum = NodeInFrustum((char*)obj, (char*)cull);
            decided = true;
        }
    }
    if (!decided) {
        TESBoundObject* baseObject = target->data.objectReference;
        if (!baseObject || !baseObject->IsMarker())
            return seen;
        float pos[4];
        pos[0] = target->data.location.x;
        pos[1] = target->data.location.y;
        pos[2] = target->data.location.z;
        pos[3] = 1.0f;
        inFrustum = NiCamera_BoundInFrustum(pos, (char*)cull);
    }
    *isInFrustum = inFrustum;
    if (!*isInFrustum)
        return seen;

    float cx = camNode[0x1b];
    float cy = camNode[0x1c];
    float cz = camNode[0x1d];
    Actor* actor = (Actor*)(target->formType == 0x3e ? (char*)target : 0);
    PickData pick;
    pick.enableShapeCollectionFilter = 0;
    pick.hitFraction = 1.0f;
    *(long long*)&pick.extraInfo = -1;
    pick.shapeKeyIndex = 0;
    pick.shapeKeys[0] = 0xffffffff;
    pick.rootCollidable = 0;
    pick.closestCollector = 0;
    pick.flagC0 = 0;
    SpecificItemCollector_ctor((SpecificItemCollector*)pick.collector, 0x29, actor);
    pick.allHitsCollector = pick.collector;
    _mm_store_si128((__m128i*)pick.padB0, _mm_setzero_si128());
    float s = kFloat_0p0142875;
    cx *= s;
    cy *= s;
    cz *= s;
    pick.from = _mm_setr_ps(cx, cy, cz, 0.0f);
    unsigned group;
    ((Actor*)this)->GetCollisionFilter(&group);
    pick.filterInfo = (group & 0xffff0000) | 0x29;
    float top[3], bottom[3];
    float* t = (float*)target->GetBoundMax(top);
    float* b = target->GetBoundMin(bottom);
    float h = t[2] - b[2];
    float x = target->data.location.x;
    float y = target->data.location.y;
    float z = target->data.location.z;
    float zs[3];
    zs[0] = h * kFloat_0p75 + z;
    zs[1] = h * kFloat_0p5_copy3 + z;
    zs[2] = h * kFloat_0p25 + z;
    for (s64 i = 0;;) {
        if (seen)
            return seen;
        float tx = x * s;
        float ty = y * s;
        float tz = zs[i] * s;
        pick.ray = kVec4_Zero_copy2;
        pick.to = _mm_setr_ps(tx, ty, tz, 0.0f);
        TESObjectREFR* hit = (TESObjectREFR*)g_tes->Pick(&pick);
        TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(hit);  // src: GUESS (confidence: medium) (read off the code: ref -> TESObjectREFR)
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->_refCount);
        seen = !hit || ref == target;
        if (ref)
            ReleaseRef((char*)ref);
        if (++i >= 3)
            break;
    }
    if (!seen && actor)
        seen = ((Actor*)this)->RequestLOS(actor, 3) != 0;
    return seen;
}
