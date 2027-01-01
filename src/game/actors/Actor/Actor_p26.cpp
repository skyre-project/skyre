// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 26: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/TESObjectCELL.h"
#include "types/MovementControllerNPC.h"
#include "types/IMovementSetStaticAvoider.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/TESWorldSpace.h"
#include <stddef.h>
#include "types/ScriptEventSourceHolder.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140677370_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140677370_this {
    unsigned char _pad_0[0x20];
    void* handleRefObject;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0xA0];
    unsigned int lifeState;  // C8  src: GUESS (medium)
};
}
namespace {
// Struct_140677370_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140677370_DAT_143230778 {
    unsigned char _pad_0[0xBE8];
    unsigned char playerFlags;  // BE8  src: GUESS (low)
    unsigned char _pad_BE9[0x3];
    unsigned char otherFlags;  // BEC  src: GUESS (low)
};
static_assert(sizeof(Struct_140677370_DAT_143230778) == 0xBED, "Struct_140677370_DAT_143230778 layout");
}
namespace {
// Struct_140677370_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140677370_ref {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140677370_ref) == 0x2C, "Struct_140677370_ref layout");
}
typedef long long (*VF)(...);
extern "C" long long TESWorldSpace_GetCellFromWorldCoord(long long, long long);  // 14030e8d0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR*, long long);  // 1402f0ef0
extern "C" char Actor_CanInteractionTeleport(Actor*);  // 1406d2f90
extern "C" void ExtraDataList_AddBadPositionExtra(long long*);  // 140169a90
extern "C" void Actor_StopInteractingQuick(Actor*, int);  // 1406d2a40
extern "C" void TaskQueueInterface_QueueActorSetPosition(long long, Actor*, long long, float, int);  // 140668bd0
extern "C" void Actor_ClearPath(Actor*);  // 1406a61f0
extern "C" void AIProcess_ComputeLastTimeProcessed(long long);  // 1406e8370
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void sub_140668f20(long long, Actor*);
extern "C" unsigned AIProcess_CheckforNewPackage(long long, Actor*, int);  // 1406e8240
extern "C" void AIProcess_ClearKnockState(long long, Actor*);  // 140723ff0
extern "C" void BSTEventSource_Notify_fabd0(long long, long long**);  // 1402fabd0
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, long long);  // 140199fa0
extern "C" char TES_IsCellLoaded(long long, long long, int);  // 1401a2200
// 1401a2200
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" long long DAT_1432303b8;
extern "C" long long DAT_143230778;
extern "C" long long DAT_143242650;
extern "C" char DAT_143350b10[];

// sub_140677370  name: Actor::WarpTo  // src: FO4_PDB (order: between 140677330 and 140677920; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 888, here 873)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140677370 - move a reference to a new cell + position/rotation (873 bytes).
// Under the ref's move-lock (+0x284), snapshots the old cell/worldspace, sets the
// new position/rotation/angle (sub_1402f0ef0/e20/d20), resolves the destination
// cell, performs the cell-move (sub_1402f1e50), updates the worldspace cache if
// it changed, fires the moved/attach callbacks, and runs the post-move script
// hook (param_1[0x2a]). Returns the resulting status.
unsigned Actor::WarpTo(ptrdiff_t pos /* src: GUESS (medium) */, float heading /* src: GUESS (medium) */, float pitch /* src: GUESS (low) */, TESObjectCELL* destCell /* src: GUESS (medium) */, TESWorldSpace* destWorldspace /* src: GUESS (medium) */, char interruptPackages /* src: GUESS (low) */) {
    SKD_FN(140677370);  // src: GUESS (confidence: medium) (read off the code: destCell -> TESObjectCELL)
    unsigned long* lockGuard;  // src: GUESS (medium) move-lock guard
    struct {
        long long* ref;
        long long oldLoc;
        long long newLoc;
    } ev;  // ONE object (retail [rsp+0x38]): the sinks read all 3

    BSAutoLock_BSSpinLock_ctor(&lockGuard, (long long)this + 0x284);
    char ok;  // src: GUESS (low)
    if ((((Struct_140677370_this*)((long long*)this))->lifeState & 0x3c000) != 0 && (ok = Actor_CanInteractionTeleport(this), ok == '\0'))
        Actor_StopInteractingQuick(this, 1);
    if ((long long)this->currentProcess != 0)
        AIProcess_ClearKnockState((long long)this->currentProcess, this);

    long long oldWorldspace = (long long)this->GetWorldSpace();
    long long oldLocation = (long long)this->GetCurrentLocation();
    TESObjectREFR_SetLocationOnReference(this, pos);

    long long destCell_;  // src: GUESS (medium) resolved destination cell
    if ((destCell == 0 || (destCell_ = (long long)destCell, (*(unsigned char*)&destCell->cellFlags & 1) == 0)) &&
        (destCell_ = 0, destWorldspace != 0)) {
        if ((long long)this->parentCell == 0 || (this->parentCell->formFlags >> 0xd & 1) == 0)
            destCell_ = TESWorldSpace_GetCellFromWorldCoord((long long)destWorldspace, pos);
        else
            destCell_ = (long long)destWorldspace->GetSkyCell();
    }

    this->SetAngleOnReferenceZ(heading);
    this->SetAngleOnReferenceX(pitch);

    if (((destCell_ == 0 || (ok = TES_IsCellLoaded(g_tes, destCell_, 0), ok == '\0')) ||
         ((((Struct_140677370_DAT_143230778*)g_pPlayer)->otherFlags & 1) != 0 ||
          (((Struct_140677370_DAT_143230778*)g_pPlayer)->playerFlags & 2) != 0)) &&
        (ok = this->IsMountedBy((Actor*)g_pPlayer), ok == '\0'))
        ExtraDataList_AddBadPositionExtra((long long*)this + 0xe);

    this->MoveRefToNewSpace((long long*)destCell, (long long*)destWorldspace);

    long long cellAfter;  // src: GUESS (medium)
    if (oldWorldspace != 0 && (cellAfter = (long long)this->GetWorldSpace(), cellAfter == oldWorldspace) &&
        (oldWorldspace = (long long)this->GetCurrentLocation(), oldLocation != oldWorldspace)) {
        _InterlockedExchangeAdd((long*)&this->_refCount, 1);
        long long newWorldspace = (long long)this->GetCurrentLocation();  // src: GUESS (medium)
        long long lv = (long long)ScriptEventSourceHolder::GetSingleton();
        _InterlockedExchangeAdd((long*)&this->_refCount, 1);
        ev.ref = (long long*)this;
        ev.oldLoc = oldLocation;
        ev.newLoc = newWorldspace;
        BSTEventSource_Notify_fabd0(lv + 0x108, (long long**)&ev);
        if (ev.ref != 0) {
            int o = _InterlockedExchangeAdd((long*)&((Struct_140677370_ref*)ev.ref)->refCount, -1);
            if (((unsigned)(o - 1) & 0x3ff) == 0)
                ((VF)((const IMovementSetStaticAvoider_vtbl*)(ev.ref[4]))->ResetErrorTracker)(ev.ref + 4);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        int o = _InterlockedExchangeAdd((long*)&this->_refCount, -1);
        if (((unsigned)(o - 1) & 0x3ff) == 0)
            ((VF)(*(const Actor_vtbl**)&((Struct_140677370_this*)((long long*)this))->handleRefObject)->InitializeDataComponent)((long long*)this + 4);
    }

    unsigned status = (unsigned char)TES_IsCellLoaded(g_tes, destCell_, 1);  // src: GUESS (medium)
    if ((char)status != '\0') {
        ok = TaskQueueInterface_ShouldUseTaskQueue();
        if (ok == '\0') {
            ((VF)(*(const Actor_vtbl**)((long long*)this))->SetPosition)((long long*)this, (unsigned long long)&this->data.location.x, 1);  // class: RECORDED (receiver seen in the original game)
            this->SetHeading(heading);
            this->ForceUpdateCCPitchAndRollUsingNavmesh();
        } else {
            TaskQueueInterface_QueueActorSetPosition(TaskQueueInterface_pInstance, this, (unsigned long long)&this->data.location.x, heading, 1);
        }
    }

    if (interruptPackages != '\0') {
        long long lv = (long long)this->currentProcess;
        if (lv != 0) {
            Actor_ClearPath(this);
            sub_140668f20(TaskQueueInterface_pInstance, this);
            this->EndInterruptPackage(0);
            AIProcess_ComputeLastTimeProcessed(lv);
            status = AIProcess_CheckforNewPackage(lv, this, 1);  // src: GUESS (low)
        }
        if ((long long*)(long long)this->movementController != 0)
            status = ((VF)(*(const MovementControllerNPC_vtbl**)((long long)this->movementController))->Init)((long long)this->movementController);
    }

    long long* hookObj = (long long*)(long long)this->movementController;  // src: GUESS (medium) post-move script hook
    if (hookObj != 0) {
        hookObj = (long long*)((VF)(*(const IMovementControllerRegisterInterface_vtbl**)hookObj)->GetInterface_3)(hookObj, IMovementSetStaticAvoider_TypeString);  // class: RECORDED (receiver seen in the original game)
        status = 0;
        if (hookObj != 0)
            status = ((VF)(*(const IMovementSetStaticAvoider_vtbl**)hookObj)->ResetErrorTracker)(hookObj);
    }

    if (lockGuard != 0 && (status = GetCurrentThreadId(), (unsigned)*lockGuard == status)) {
        if (lockGuard[1] == 1) {
            *lockGuard = 0;
            status = _InterlockedCompareExchange((long*)(lockGuard + 1), 0, 1);
        } else {
            status = _InterlockedExchangeAdd((long*)(lockGuard + 1), -1);
        }
    }
    return status;  // src: GUESS (low)
}
