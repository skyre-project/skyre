// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/TESPackage.h"
#include "types/bhkCharacterState.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/HighProcessData.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "spin_guard_recursive_lock_call.h"
#include "types/MiddleHighProcessData.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/FixedStrings.h"
#include "types/Struct_14067f1d0.h"
#include "types/BGSBodyPartData.h"
#include "types/bhkCharacterController.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "types/BGSEquipType.h"
#include "types/InventoryEntryData.h"
#include "types/BGSEquipSlot.h"
#include <windows.h>
#include <stdint.h>
#include "ref_handle.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"

namespace {
// Struct_140721400_handleRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140721400_handleRef {
    unsigned char _pad_0[0x8];
    void* rootNode;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140723b60_g_pPlayer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140723b60_g_pPlayer {
    unsigned char _pad_0[0x8D8];
    unsigned int grabbedObject;  // 8D8  src: GUESS (low) (field of PlayerCharacter)
};
}
extern "C" void AIProcess_AddToProcedureIndexRunning(AIProcess*, Actor*, int);  // 1406e9b70
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" NiNode* BSUtilities_GetObjectByName(void*, void*, bool);  // 140fddac0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_1431df300;
namespace {
// Struct_140723b60_pathObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140723b60_pathObj {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140723b60_pathObj) == 0x128, "Struct_140723b60_pathObj layout");
}
namespace {
// Struct_140723b60_vtblPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140723b60_vtblPtr {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140723b60_vtblPtr) == 0x18, "Struct_140723b60_vtblPtr layout");
}
// Opaque_140723b60_world: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140723b60_world;
namespace {
// Struct_140723b60_proxy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140723b60_proxy {
    void* unk00;  // 00
    unsigned char _pad_8[0x1D8];
    unsigned char context[0x18];         // 1E0  src: GUESS (low) (field of bhkCharacterController)
    void* world;                       // 1F8  src: GUESS (low)
    unsigned char _pad_200[0x18];
    unsigned int flags;                // 218  src: GUESS (low) (field of bhkCharacterController)
    unsigned int wantState;                // 21C  src: GUESS (low) (field of bhkCharacterController)
    unsigned char _pad_220[0x20];
    float fallStartHeight;                       // 240  src: GUESS (low) (field of bhkCharacterController)
    unsigned int fallTime;                // 244  src: GUESS (low) (field of bhkCharacterController)
};
static_assert(sizeof(Struct_140723b60_proxy) == 0x248, "Struct_140723b60_proxy layout");
}
extern "C" void IAnimationGraphManagerHolder_HasRagdoll(void* self, void* arg);  // 1406b7c40
extern "C" char Actor_IsRagdollAtRest(Actor* self);  // 14069e080
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueGetUpFromKnock(char* self, char* a2);  // 140668380
extern "C" void DoGetUp(Actor* actor, unsigned char doAction);  // 140735c20
extern "C" char* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" unsigned long long Actor_GetObjectByName(char* self, void* a2, void* str);  // 140736190
extern "C" bool sub_14106b620(bhkNiCollisionObject* self, const char* name);
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" void IAnimationGraphManagerHolder_InitRagdoll(void* self, void* arg);  // 1406b8190
extern "C" void ExtraDataList_SetRagDollData(char* list, void* src);  // 140161fb0
extern "C" char* Actor_GetBodyPartData(Actor* obj);  // 140671af0
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" void bhkCharacterController_SwitchState(char* a);  // 141065f00
extern "C" unsigned hkpCharacterContext_getState(char* a);  // 140b97880
extern "C" char* hkpCharacterStateManager_getState(char* a, unsigned b);  // 140b98550
extern "C" char DAT_143230778[];
extern "C" char DAT_143242650[];
extern "C" char DAT_143275608[];
extern "C" char DAT_1420a9c38[];
struct Actor;
struct TESBoundObject;
namespace {
// Struct_1407265c0_handle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407265c0_handle {
    unsigned char _pad_0[0xD0];
    char* equipType;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407265c0_handle) == 0xD8, "Struct_1407265c0_handle layout");
}
extern "C" unsigned char ExtraDataList_GetCanNotWear(void* s);  // 1401647c0
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" long long sub_14068ac40(Actor* self);
extern "C" bool Actor_CalculateDarkEnoughForTorch(Actor* self);  // 140691050
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, Actor* actor, TESBoundObject* form, void* filterRef, unsigned int param_5, long long handler, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* self, Actor* actor, long long item, long long list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" void* DAT_1431a42f8;
using refhandle::ReferencePointer;
namespace {

constexpr uint8_t kActorCharacter = 0x3E;  // TESForm::formType
constexpr uint32_t kIsDeleted = 0x20;  // TESForm::formFlags
constexpr uint32_t kMustReachLocation = 4;  // PACKAGE_DATA::packFlags
constexpr uint8_t kPackageUnk9 = 9;  // PACKAGE_DATA::packType
constexpr uint8_t kPackageUnk1C = 0x1C;

// ActorState::actorState1
constexpr unsigned kSitSleepStateShift = 14;
constexpr unsigned kSitSleepStateMask = 0xF;
enum SitSleepState : unsigned { kNormal = 0,
                                kIsSitting = 3,
                                kIsSleeping = 7 };

// ObjectstoAcquire
struct ObjectToAcquire {
    unsigned reference;                 // 00
    TESBoundObject* object;             // 08
    char unk10[0x18];
};
static_assert(sizeof(ObjectToAcquire) == 0x28, "ObjectstoAcquire layout");

enum class Step { kReturnFalse,
                  kReturnTrue,
                  kGoOn };

}
extern "C" float DAT_1420a0280;
extern "C" void* DAT_1421a05d0;
extern "C" TESBoundObject* DAT_1431df268;
extern "C" TESBoundObject* DAT_1431df270;
extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned formId);  // 1401e5860
extern "C" bool TESObjectREFR_GetMarkerUsed(TESObjectREFR* furniture, unsigned marker, bool unk);  // 1402ff030
extern "C" bool TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* reference);  // 1402ffa40
extern "C" const void* TESObjectREFR_GetTeleport(TESObjectREFR* reference);  // 140301090
extern "C" const clib::NiPoint3* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* reference);  // 1403010a0
extern "C" float Calendar_GetHour(const void* self);  // 140645fe0
extern "C" int Actor_GetCurrentProcessType(Actor* actor);  // 140675520
extern "C" int Actor_GetDesiredProcessLevel(Actor* actor);  // 140688e40
extern "C" bool Actor_IsPathingComplete(Actor* actor);  // 1406a6940
extern "C" bool Actor_DidPathingFail(Actor* actor);  // 1406a69e0
extern "C" unsigned AIProcess_ClearTarget(AIProcess* process);  // 1406e97b0
extern "C" void AIProcess_SetTargetActivated(AIProcess* process, bool unk);  // 1406ea920
extern "C" bool AIProcess_SetupPathFinding(AIProcess* process, Actor* actor, const clib::NiPoint3* position, TESObjectCELL* cell, TESWorldSpace* world);  // 1406eb870
extern "C" void AIProcess_SetActionHeadtrackTarget(AIProcess* process, TESObjectREFR* furniture);  // 1406fe6b0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* process, Actor* actor, void* unk, const unsigned* furniture, int marker);  // 1407246a0
extern "C" bool AIProcess_CalculateFurnitureEntryPointandAnimation(AIProcess* process, Actor* actor);  // 140725400
extern "C" void AIProcess_SetFurniture(AIProcess* process, Actor* actor, const uint32_t* furniture);  // 140726fe0
extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c
static __forceinline bool IsSittingOrSleeping(unsigned state) { return state == kIsSitting || state == kIsSleeping; }
static __forceinline bool IsAtTarget(TESPackage* package, Actor* actor) { return package->IsActorAtRefTarget(actor, 0); }
// The virtual function has a parameter that its other callers leave out.
static __forceinline bool IsTargetAtLocation(TESPackage* package, Actor* actor, int distance) {
    using Function = bool (*)(TESPackage* self, Actor* actor, int distance);
    constexpr int kSlot = 0x3E;
    return ((bool (*)(TESPackage*, Actor*, int))(*(const TESPackage_vtbl**)package)->IsTargetAtLocation)(package, actor, distance);  // class: GUESS (confidence: medium) (read, not recorded)
}
static __forceinline bool IsNearDoorTarget(TESObjectREFR* door, const Actor* actor) {
    const clib::NiPoint3* position = TESObjectREFR_GetLinkedDoorTeleportPosition(door);
    const float x = position->x - actor->data.location.x;
    const float y = position->y - actor->data.location.y;
    const float z = position->z - actor->data.location.z;
    return !(x * x + y * y + z * z > fAIDistanceRadiusMinLocation * fAIDistanceRadiusMinLocation);
}
// Gives up the furniture, whose place is taken.
static __forceinline Step GiveUpFurniture(AIProcess* self, Actor* actor) {
    self->ClearFurniture(actor);
    AIProcess_ClearTarget(self);
    return Step::kReturnFalse;
}
static __forceinline bool WalkTo(AIProcess* self, Actor* actor, TESObjectREFR* target, const clib::NiPoint3* position) {
    TESObjectCELL* cell = target->parentCell;
    return AIProcess_SetupPathFinding(self, actor, position, cell, target->GetWorldSpace());
}
static __forceinline Step StartWalking(AIProcess* self, Actor* actor, TESObjectREFR* target) {
    bool walks;
    if (!TESObjectREFR_GetTeleport(target)) {
        walks = WalkTo(self, actor, target, &target->data.location);
    } else if (!TESObjectREFR_IsFurniture_ffa40(target)) {
        TESObjectCELL* cell = target->parentCell;
        TESWorldSpace* world = target->GetWorldSpace();
        walks = AIProcess_SetupPathFinding(self, actor, TESObjectREFR_GetLinkedDoorTeleportPosition(target), cell, world);
    } else {
        const uint32_t furniture = self->target;
        AIProcess_SetFurniture(self, actor, &furniture);
        if (!AIProcess_CalculateFurnitureEntryPointandAnimation(self, actor)) {
            const unsigned none = BSUntypedPointerHandle_16_10_hNull;
            SitSleepIdleHandlerHelper_SetActorSitSleepState(self, actor, nullptr, &none, -1);
            return GiveUpFurniture(self, actor);
        }
        const clib::NiPoint3& place = self->middleHigh->furniturePathPoint;
        if (NiPoint3_ZERO.x == place.x && NiPoint3_ZERO.y == place.y && NiPoint3_ZERO.z == place.z)
            return Step::kGoOn;
        TESObjectCELL* cell = target->parentCell;
        TESWorldSpace* world = target->GetWorldSpace();
        walks = AIProcess_SetupPathFinding(self, actor, &self->middleHigh->furniturePathPoint, cell, world);
    }
    return walks ? Step::kGoOn : Step::kReturnFalse;
}
// The actor is not there yet. If there is no way to the target, the package goes on as if the actor were.
static __forceinline Step Approach(AIProcess* self, Actor* actor, TESPackage* package, TESObjectREFR* target, unsigned sitSleepState) {
    constexpr unsigned kUnkForm = 0x3A;
    if (!Actor_DidPathingFail(actor)) {
        if (IsSittingOrSleeping(sitSleepState)) {
            actor->InitiateGetUpPackage();
            return Step::kReturnTrue;
        }
        if (Actor_IsPathingComplete(actor)) {
            const Step step = StartWalking(self, actor, target);
            if (step != Step::kGoOn)
                return step;
        }
        if (!Actor_IsPathingComplete(actor)) {
            TESForm_GetFormByNumericID(kUnkForm);  // retail does nothing with these two
            Calendar_GetHour(Calendar_pInstance);
            if (Actor_GetCurrentProcessType(actor) != 1 || Actor_GetDesiredProcessLevel(actor) != 1)
                return Step::kReturnFalse;
            if (IsAtTarget(package, actor))
                return Step::kGoOn;
        }
    }
    return Actor_DidPathingFail(actor) ? Step::kGoOn : Step::kReturnFalse;
}
static __forceinline Step GoToTarget(AIProcess* self, Actor* actor, TESPackage* package, TESObjectREFR* target, unsigned sitSleepState) {
    bool isThere;
    if (TESObjectREFR_GetTeleport(target)) {
        isThere = IsNearDoorTarget(target, actor);
    } else {
        if (TESObjectREFR_IsFurniture_ffa40(target) && sitSleepState != kNormal)
            return Step::kGoOn;
        if (TESObjectREFR_IsFurniture_ffa40(target) && sitSleepState == kNormal) {
            if (TESObjectREFR_GetMarkerUsed(target, self->middleHigh->currentFurnitureMarkerID, true) && !Actor_IsPathingComplete(actor))
                return GiveUpFurniture(self, actor);
        }
        isThere = IsAtTarget(package, actor);
    }
    return isThere ? Step::kGoOn : Approach(self, actor, package, target, sitSleepState);
}
// True if the actor is busy with the furniture now.
static __forceinline bool UseFurniture(AIProcess* self, Actor* actor, unsigned sitSleepState, bool advances) {
    if (IsSittingOrSleeping(sitSleepState)) {
        if (advances)
            self->AddToProcedureIndexRunning(actor, 1);
        AIProcess_SetTargetActivated(self, true);
        return true;
    }
    uint16_t& hasStarted = *(uint16_t*)&self->middleHigh->animActionSuccess;
    if (!hasStarted) {
        self->AddToProcedureIndexRunning(actor, 1);
        self->arrestTarget = 0;
        hasStarted = 1;
        return true;
    }
    self->AlignToFurnitureAndAddPostAnimSitSleep(actor);
    return false;
}
static __forceinline void Activate(AIProcess* self, Actor* actor, const TESPackage* package, TESObjectREFR* target, bool advances) {
    const auto* wanted = (const ObjectToAcquire*)self->acquireObject;
    if (!advances) {
        target->ActivateRef((char*)actor, false, (long long)(wanted ? wanted->object : nullptr), 1, false);
    } else if (wanted) {
        target->ActivateRef((char*)actor, true, (long long)wanted->object, 1, false);
    } else if (target->formType != kActorCharacter) {
        if (!target->ActivateRef((char*)actor, true, (long long)nullptr, 1, false) && (package->packData.packFlags & kMustReachLocation))
            self->AddToProcedureIndexRunning(actor, -1);
    }
}

// sub_1406edb00  name: AIProcess::ProcessUseItem_Low_Generic  // src: FO4_PDB (AIProcess::ProcessUseItem_Low_Generic, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.890), agrees with candidate rank 1)
char AIProcess::ProcessUseItem_Low_Generic(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1406edb00);
    TESPackage* pkg = this->currentPackage.package;  // src: GUESS (medium)
    int addMode;  // src: GUESS (low) -1 = forced add, 1 = flag-based add
    if (pkg != 0) {
        // package vfunc 0x1d8 returning 0 means it wants a forced add
        if (((char (*)(void*, void*, int, float, char))(*(const TESPackage_vtbl**)pkg)->IsActorAtLocation)(pkg, apActor, 0, -1.0f, 0) == 0) {  // class: GUESS (confidence: medium) (read, not recorded)
            addMode = -1;
            goto call;
        }
    }
    if (((this->currentPackage.package->packData.packFlags >> 2) & 1) == 0) return 0;
    addMode = 1;
call:
    AIProcess_AddToProcedureIndexRunning(this, apActor, addMode);
    return 0;
}

// sub_1406f3ad0  name: AIProcess::ClearHolderArray  // src: GUESS (confidence: low) (locks the holder at self+0x10 spin lock, clears its array at +0x30 and zeroes count at +0x40)
// sub_1406f3ad0 -- if this->+0x10 is set, under that object's spin lock (+0x48): when its array at +0x30 is
// non-empty (pointer set) clear it with sub_140ce0ed0 and zero the count at +0x40.
void AIProcess::ClearHolderArray() {
    SKD_FN(1406f3ad0);
    if (this->high != nullptr) {
        SpinG33 lk(((char*)&this->high->lastSpokenToLock));  // lock the holder's spin lock for the whole clear
        HighProcessData* holder = this->high;  // src: GUESS (medium)
        if (holder->lastSpokenToArray.data != 0) {
            BSTArrayHeapAllocator_Deallocate(&holder->lastSpokenToArray);
            holder->lastSpokenToArray.size = 0;
        }
    }
}

// sub_140721400  name: AIProcess::GetWeaponBone  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::GetWeaponBone: gives the node "WEAPON" of a given biped, or the weapon bone of the middle-high data without one; used by the fire node, the enchantment effects and arrows)
// sub_140721400 -- if no owner (+8) -> 0; if arg->handle is null -> owner->+0x148; else lookup via sub_140fddac0.
NiNode* AIProcess::GetAttachmentNode(void** handleRef /* src: GUESS (low) */) {
    SKD_FN(140721400);
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium) owner taken from +0x08 field
    if (owner) {
        if ((*handleRef) == nullptr) return (NiNode*)owner->weaponNode;
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
        return BSUtilities_GetObjectByName(((Struct_140721400_handleRef*)(*(char**)handleRef))->rootNode, &fixedStrings->weapon, true);
    }
    return nullptr;
}

// sub_1406f6e40  name: AIProcess::ActivateLastDoor  // src: FO4_PDB (order: between 1406f6c10 and 1406f9370; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 239, here 219)
char AIProcess::ActivateLastDoor(Actor* target /* src: GUESS (low) */) {
    SKD_FN(1406f6e40);
    char activated = 0;  // src: GUESS (medium)
    // this+0x10 is the owner pointer; its handle lives at +0xd8
    if (this->high) {
        TESObjectREFR* ref = 0;  // src: GUESS (medium) (the last exterior door, resolved from its handle)
        BSPointerHandleManagerInterface_GetSmartPointer(&this->high->lastExtDoorActivated, &ref);
        RefGuard g((char*)ref);
        if (ref) {
            this->high->lastExtDoorActivated = BSUntypedPointerHandle_16_10_hNull;
            // Skip activation when the target is the global DAT_1431df300
            if (((void*)target) != TESObjectREFR_pPlayerRefr) {
                ref->ActivateRef((char*)target, 0, 0, 1, activated);  // src: GUESS (low)
                activated = 1;
                this->high->doorActivated = 0;
            }
        }
    }
    return activated;  // src: GUESS (low)
}

// sub_140723b60  name: AIProcess::UpdateKnockState  // src: LE_MAP (?UpdateKnockState@AIProcess@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140723b60 -- per-frame state step for the actor-state record a1 (a1+8 -> process data) and actor a2:
// the state is (a2+0xc8 >> 25) & 7.
//   1 / 3 (3 returns when (flags & 0x1e00000) == 0xe00000): if the actor is busy (vfn 0x4c8, sign bit of +0xe8,
//     current-ref id compare, or sub_14069e080 false while the +0x2b0 timer is positive) the timer
//     DAT_143275608 is subtracted; else the pending action (sub_140668380 / sub_140735c20) runs and the timer is 0.
//   2 / 4: unless the looked-up form is still valid, reset (vfn 0x278), arm the timer from DAT_1420a9c38, set
//     state 1 (3 for state 4), and re-seat the physics proxy (sub_140675310 ...).
//   5: (when the flag byte is clear) look up the two references, compute the direction vector between
//     them (negated when sub_14106b620 says so), face the actor along it (sub_1406740b0) and enter state 3;
//     then vfn 0x58(a2, 4) and clear the extra-data list.
void AIProcess::UpdateKnockState(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140723b60);
    if (!this->middleHigh) return;
    int state = (actor->actorState1.lifeState >> 0x19) & 7;  // src: GUESS (medium)
    if (!state) return;
    unsigned char flagByte = 0;  // src: GUESS (medium)
    IAnimationGraphManagerHolder_HasRagdoll(&static_cast<IAnimationGraphManagerHolder&>(*actor), &flagByte);
    unsigned char flagValue = flagByte;  // src: GUESS (low)
    float dir[4];  // src: GUESS (medium)
    unsigned long long handle[2];  // src: GUESS (low)
    switch (state) {
    case 1:
        goto LABEL_26;
    case 2:
        goto LABEL_34;
    case 3:
        if ((actor->actorState1.lifeState & 0x1e00000) == 0xe00000) return;
    LABEL_26: {
        if (actor->IsDead(0) ||
            *(int*)&actor->boolBits < 0) goto sub_timer;
        unsigned playerHandle = ((Struct_140723b60_g_pPlayer*)(*(char**)g_pPlayer))->grabbedObject;  // src: GUESS (confidence: medium)
        if (*actor->GetHandle((unsigned*)handle) == playerHandle) goto sub_timer;
        if (!Actor_IsRagdollAtRest(actor) && ((MiddleHighProcessData*)this->middleHigh)->explosionKnockStateExplodeDownTime > 0.0f) goto sub_timer;
        if (TaskQueueInterface_ShouldUseTaskQueue())
            TaskQueueInterface_QueueGetUpFromKnock(*(char**)TaskQueueInterface_pInstance, (char*)actor);
        else
            DoGetUp(actor, flagValue);
        ((MiddleHighProcessData*)this->middleHigh)->explosionKnockStateExplodeDownTime = 0.0f;
        return;
    sub_timer:
        ((MiddleHighProcessData*)this->middleHigh)->explosionKnockStateExplodeDownTime =
            ((MiddleHighProcessData*)this->middleHigh)->explosionKnockStateExplodeDownTime - *(float*)appTimer_2;
        return;
    }
    }
    if (state != 4) {
        if (state == 5) {
            if (!flagByte) {
                NiAVObject* refA = (NiAVObject*)TESObjectREFR_Get3D2(actor);  // src: GUESS (medium)
                NiObjectNET* tmp = (NiObjectNET*)((char* (*)())FixedStrings_GetSingleton)();
                Struct_140723b60_pathObj* pathObj = (Struct_140723b60_pathObj*)Actor_GetObjectByName((char*)actor, refA, *(void**)tmp);  // src: GUESS (low)
                if (pathObj) {
                    bhkCharacterController* navData = 0;  // src: GUESS (low)
                    float* origin = pathObj->childCount ? *(float**)pathObj->children : nullptr;  // src: GUESS (low)
                    tmp = (NiObjectNET*)((char* (*)())FixedStrings_GetSingleton)();
                    float* target = (float*)Actor_GetObjectByName((char*)actor, origin, tmp->name.data);  // src: GUESS (low)
                    if (target ||
                        (target = (float*)((unsigned long long (*)(void* obj, void* key, unsigned char fallback))BSUtilities_GetObjectByName)(origin, ((char*(*)())FixedStrings_GetSingleton)() + 0x238, 1)) != nullptr ||
                        (target = (float*)((unsigned long long (*)(void* obj, void* key, unsigned char fallback))BSUtilities_GetObjectByName)(origin, ((char*(*)())FixedStrings_GetSingleton)() + 0x28, 1)) != nullptr) {
                        float dy = target[0x29] - origin[0x29];  // src: GUESS (low)
                        dir[0] = target[0x28] - origin[0x28];
                        float dz = target[0x2a] - origin[0x2a];  // src: GUESS (low)
                        MiddleHighProcessData* mh = this->middleHigh;  // src: GUESS (low)
                        dir[1] = dy;
                        dir[2] = dz;
                        if (mh) navData = mh->charController;
                        if ((*(unsigned char*)&navData->flags & 1) == 0) {
                            tmp = (NiObjectNET*)((char* (*)())FixedStrings_GetSingleton)();
                            bhkNiCollisionObject* refB = (bhkNiCollisionObject*)Actor_GetObjectByName((char*)actor, refA, tmp->extra);  // src: GUESS (low)
                            if (refB && sub_14106b620(refB, 0)) {
                                dir[0] = dir[0] * -1.0f;
                                dir[1] = dir[1] * -1.0f;
                                dir[2] = dir[2] * -1.0f;
                            }
                        }
                        float dist = NiPoint3_GetZAngleFromVector(dir);  // src: GUESS (medium)
                        actor->actorState1.lifeState &= 0xF1FFFFFFu;
                        actor->SetHeading(dist);
                    }
                }
                refA->UpdateRigidConstraints(0, 0, 1);
                *(unsigned char*)handle = 0;
                IAnimationGraphManagerHolder_InitRagdoll(&static_cast<IAnimationGraphManagerHolder&>(*actor), handle);
                actor->actorState1.lifeState = (actor->actorState1.lifeState & 0xF1FFFFFFu) | 0xC000000u;
            }
            ((void (*)(char*, long long))(*(const Actor_vtbl**)(actor))->RemoveChange)((char*)actor, 4);
            ExtraDataList_SetRagDollData((char*)&actor->extraList, 0);
        }
        return;
    }
LABEL_34: {
    BGSBodyPartData* node;  // src: GUESS (low)
    Struct_14067f1d0* key;  // src: GUESS (low)
    if (flagByte || (node = (BGSBodyPartData*)Actor_GetBodyPartData(actor)) == 0 || (key = (Struct_14067f1d0*)node->GetBodyPart(0), !key->nodeName) ||
        !((unsigned long long (*)(void* obj, void* key, unsigned char fallback))BSUtilities_GetObjectByName)(actor->Get3D2(), key, 1)) {
        actor->StopCurrentDialogue();
        int newState = 1;  // src: GUESS (medium)
        *(unsigned*)&((MiddleHighProcessData*)this->middleHigh)->explosionKnockStateExplodeDownTime = *(unsigned*)fExplosionKnockStateExplodeDownTime;
        if (state == 4) newState = 3;
        actor->actorState1.lifeState = (actor->actorState1.lifeState & 0xF1FFFFFFu) | ((unsigned)newState << 0x19);
        BSFaceGenAnimationData* animData = actor->GetFaceGenAnimationData();  // src: GUESS (medium)
        if (animData) animData->ToggleCompositeEffect(1, 0);
        Struct_140723b60_proxy* proxy = (Struct_140723b60_proxy*)Actor_GetCharController((char*)actor);  // src: GUESS (medium)
        if (proxy) {
            proxy->wantState = 2;
            bhkCharacterController_SwitchState((char*)proxy);
            Struct_140723b60_vtblPtr* vtblPtr = (Struct_140723b60_vtblPtr*)proxy->unk00;  // src: GUESS (low)
            proxy->flags &= ~0x100u;
            proxy->fallTime = 0;
            ((void (*)(char*, float*, long long))(*(const bhkCharacterController_vtbl**)((char*)proxy))->GetPositionImpl)((char*)proxy, dir, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            Opaque_140723b60_world* world = (Opaque_140723b60_world*)proxy->world;  // src: GUESS (low)
            proxy->fallStartHeight = dir[2] * 69.991249f;
            unsigned idx = hkpCharacterContext_getState((char*)&proxy->context);  // src: GUESS (low)
            char* obj = hkpCharacterStateManager_getState((char*)world, idx);  // src: GUESS (low)
            ((void (*)(char*, char*))(*(const bhkCharacterState_vtbl**)obj)->Update_8)(obj, (char*)proxy);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}
}

// sub_1407265c0  name: AIProcess::ComputeShouldUseTorch  // src: LE_MAP (?ComputeShouldUseTorch@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Dispatch on actor/object state; conditionally invokes the handler paths (dc310 / dcb00).
void AIProcess::ComputeShouldUseTorch(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407265c0);
    MiddleHighProcessData* owner;  // src: GUESS (low)
    MiddleHighProcessData* ownerData;  // src: GUESS (low)
    MiddleHighProcessData* ownerCheck;  // src: GUESS (low)
    MiddleHighProcessData* target;  // src: GUESS (low)
    MiddleHighProcessData* target2;  // src: GUESS (low)
    Struct_1407265c0_handle* handle;  // src: GUESS (low)
    TESBoundObject* handle2;  // src: GUESS (low)
    TESBoundObject* handle3;  // src: GUESS (low)
    InventoryEntryData* activeEntry;  // src: GUESS (low)
    InventoryEntryData* activeEntry2;  // src: GUESS (low)
    InventoryEntryData* activeEntry3;  // src: GUESS (low)
    float cooldown;  // src: GUESS (low)
    bool canEquip;  // src: GUESS (low)

    if (Actor_IsInSittingSleepingState(actor, 0))
        goto L31;
    owner = this->middleHigh;
    if (!owner)
        return;
    if (owner->furnitureIdle)
        goto L31;
    if (actor->IsInCombat() || Actor_IsInSittingSleepingState(actor, 0))
        return;
    ownerData = this->middleHigh;
    if (ownerData) {
        activeEntry = ownerData->leftHand;
        if (activeEntry) {
            if (!activeEntry->object || activeEntry->object->formType != 0x1f)
                activeEntry = nullptr;
            if (activeEntry && ExtraDataList_GetCanNotWear(*(char**)activeEntry->extraLists))
                return;
        }
    }
    ownerCheck = this->middleHigh;
    if (!ownerCheck)
        return;
    // cooldown counts down each tick; equip logic runs only once it has expired
    cooldown = ownerCheck->torchEvaluationTimer;
    if (cooldown >= 0.0f) {
        ownerCheck->torchEvaluationTimer = cooldown - *(float*)appTimer_2;
        return;
    }
    canEquip = Actor_CalculateDarkEnoughForTorch(actor);
    target = this->middleHigh;
    activeEntry2 = nullptr;
    if (target) {
        activeEntry2 = target->leftHand;
        if (activeEntry2) {
            if (!activeEntry2->object || activeEntry2->object->formType != 0x1f)
                activeEntry2 = nullptr;
        }
    }
    if (!canEquip) {
        if (!activeEntry2)
            return;
        handle3 = activeEntry2->object;
        goto LABEL_39;
    }
    if (activeEntry2)
        return;
    if ((actor->actorState2.weaponState & 0xe0u) >= 0x60 && (handle = (Struct_1407265c0_handle*)sub_14068ac40(actor)) != nullptr) {
        handle2 = (TESBoundObject*)handle;
        BGSEquipSlot* key = (BGSEquipSlot*)(((BGSEquipType*)&handle->equipType)->GetEquipSlot());  // class: GUESS (confidence: medium) (read, not recorded)
        if (this->GetEquippedItem(key))
            return;
    } else {
        handle2 = (TESBoundObject*)sub_14068ac40(actor);
        if (!handle2)
            return;
    }
    ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, actor, handle2, 0, 1, 0, 1, 0, 1, 0);
    return;

L31:
    target2 = this->middleHigh;
    if (!target2)
        return;
    activeEntry3 = target2->leftHand;
    if (!activeEntry3)
        return;
    if (!activeEntry3->object || activeEntry3->object->formType != 0x1f)
        activeEntry3 = nullptr;
    if (!activeEntry3 || ExtraDataList_GetCanNotWear(*(char**)activeEntry3->extraLists))
        return;
    handle3 = activeEntry3->object;

LABEL_39:
    ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, actor, (long long)handle3, 0, 1, 0, 0, 0, 1, 0, 0);
}

// sub_14072f420  name: AIProcess::ProcessActivate_MiddleHigh  // src: LE_MAP (?ProcessActivate_MiddleHigh@AIProcess@@AAE_NPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The step of an actor's package that goes to an object and uses it: walks there, sits down if it is a piece of furniture, else
// activates it. True if the step is done or the actor is busy with it, false if there is more to do.
bool AIProcess::ProcessActivate_MiddleHigh(Actor* actor, bool advances) {
    SKD_FN(14072f420);
    TESPackage* package = this->GetPackageThatIsRunning();
    ReferencePointer pointer;
    ((bool (*)(uint32_t* handle, TESObjectREFR** reference))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &pointer.object);
    const unsigned sitSleepState = *(const uint32_t*)&actor->actorState1 >> kSitSleepStateShift & kSitSleepStateMask;
    if (!pointer.object || (pointer.object->formFlags & kIsDeleted)) {
        this->SetTargetForPackage(actor);
        ((bool (*)(uint32_t* handle, TESObjectREFR** reference))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &pointer.object);
    }
    TESObjectREFR* target = pointer.object;
    if (!target) {
        this->AddToProcedureIndexRunning(actor, 1);
        return false;
    }

    TESObjectREFR* location = (TESObjectREFR*)package->GetLocationReference(actor);
    if (location && TESObjectREFR_IsFurniture_ffa40(location)) {
        const TESBoundObject* base = target->data.objectReference;
        if (base == pXMarkerHeading || base == pXMarker) {
            AIProcess_SetActionHeadtrackTarget(this, location);
            return true;
        }
    }
    if (package->packData.packType == kPackageUnk9 && !IsTargetAtLocation(package, actor, 300))
        this->AddToProcedureIndexRunning(actor, -1);

    const Step step = GoToTarget(this, actor, package, target, sitSleepState);
    if (step != Step::kGoOn)
        return step == Step::kReturnTrue;

    Actor_IsPathingComplete(actor);  // retail does nothing with it
    if (this->currentPackage.package->packData.packType == kPackageUnk1C && Actor_DidPathingFail(actor)) {
        actor->EndDialogue();
        return false;
    }
    bool hasFailed = Actor_DidPathingFail(actor);
    if (advances) {
        if (!hasFailed && !(package->packData.packFlags & kMustReachLocation))
            this->AddToProcedureIndexRunning(actor, 1);
        hasFailed = Actor_DidPathingFail(actor);
    }
    if (!hasFailed) {
        if (!TESObjectREFR_IsFurniture_ffa40(target))
            Activate(this, actor, package, target, advances);
        else if (UseFurniture(this, actor, sitSleepState, advances))
            return true;
    }

    if (this->acquireObject)
        operator_delete_sized(this->acquireObject, sizeof(ObjectToAcquire));
    this->acquireObject = nullptr;
    AIProcess_ClearTarget(this);
    return !Actor_DidPathingFail(actor);
}
