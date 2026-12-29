// BGSProcedureUseIdleMarkerExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseIdleMarkerExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureUseIdleMarkerExecState.cpp.
#include "types/BSHandleRefObject.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/PathingRequest.h"
#include "types/Actor.h"
#include "types/TESWorldSpace.h"
#include "types/BGSProcedureUseIdleMarkerExecState.h"
#include <intrin.h>
extern "C" bool BGSAIOperationsMeter_CheckAndLogPermissionForPathing(void* self);  // 140447930
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MemoryManager;
struct PathingRequest;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSTSmartPointer_PathingRequest_assign(void* self, PathingRequest* n);  // 140467bc0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1431e7768[];
extern "C" char DAT_14209f9e0[];
extern "C" char DAT_1420a0e68[];
extern "C" char DAT_1418121c8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

// sub_14048e260  name: BGSProcedureUseIdleMarkerExecState::StartMoving  // src: LE_MAP (?StartMoving@BGSProcedureUseIdleMarkerExecState@@IAEXAAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14048e260: with the module alloc tag set to 0x4e: takes the actor (**a2); if sub_140679460(actor, 0) is set
// calls its vtable slot 0xde (+0x6f0); otherwise resolves the handle at a1+0xc (sub_14017ebe0), allocates a
// 0x100-byte object (MemoryManager, sub_1404e3260 ctor) into the ref-counted pointer at a1+0x20, passes it to
// sub_1406a6330 together with the resolved object's position (+0x54), parent (+0x60), sub_1402f3e00 result and the
// float at DAT_14209f9e0, sets flags/angle on it (+0x83 bits, +0x48 from +0x50 of the target, +0x54 = DAT_1420a0e68
// * DAT_1418121c8) and hands it to sub_1406a56b0. Releases the handle's object (count at +0x28, vtable slot 1 of
// +0x20). Returns 0 when the precondition sub_140447930(*DAT_1431e7768) fails, else the previous alloc tag.
unsigned BGSProcedureUseIdleMarkerExecState::StartMoving(char*** actorHandle /* src: GUESS (low) */) {
    SKD_FN(14048e260);
    bool precondition = BGSAIOperationsMeter_CheckAndLogPermissionForPathing(*(unsigned**)BGSAIOperationsMeter_pInstance);  // src: GUESS (low)
    if (!precondition)
        return 0;
    unsigned prevAllocTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x4e;
    Actor* actor = (Actor*)(**actorHandle);  // src: GUESS (medium)
    if (Actor_IsInSittingSleepingState(actor, 0)) {
        actor->InitiateGetUpPackage();
    } else {
        TESObjectREFR* resolved = nullptr;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer(&this->targetHandle, &resolved);
        TESObjectREFR* target = resolved;  // src: GUESS (medium)
        if (target) {
            if (*(int*)MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            PathingRequest* allocObj = (PathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, false);  // src: GUESS (low)
            PathingRequest* newObj = nullptr;  // src: GUESS (low)
            if (allocObj)
                newObj = allocObj->Construct_1404e3260();
            BSTSmartPointer_PathingRequest_assign(&this->pathRequest, newObj);
            PathingRequest* pathRef = this->pathRequest;  // src: GUESS (medium)
            if (pathRef) {
                _InterlockedIncrement((volatile long*)&pathRef->_refCount);
                target = resolved;
            }
            float speed = *(float*)fAIMarkerDestinationRadius;  // src: GUESS (low)
            TESObjectCELL* targetParent = target->parentCell;  // src: GUESS (low)
            TESWorldSpace* targetAux = target->GetWorldSpace();  // src: GUESS (low)
            actor->BuildRequest(&pathRef, &target->data.location.x, targetParent, targetAux, speed, nullptr);
            if (pathRef) {
                if (_InterlockedExchangeAdd((volatile long*)&pathRef->_refCount, -1) == 1)
                    ((PolymorphicObject*)pathRef)->DeletingDtor(1);
                target = resolved;
            }
            PathingRequest* pathReq = this->pathRequest;  // src: GUESS (medium)
            pathReq->goal.location.clientData = (char)(((char)pathReq->goal.location.clientData & 0xfd) | 1);
            unsigned targetField50 = *(unsigned int*)&target->data.angle.z;  // src: GUESS (low)
            pathReq = this->pathRequest;
            float angle = *(float*)fIdleMarkerAngleTolerance * *(float*)kFloat_0p01745329;  // src: GUESS (low)
            pathReq->goal.location.clientData = (char)(((char)pathReq->goal.location.clientData & 0xf7) | 4);
            *(unsigned int*)&pathReq->goal.targetPoint.x = targetField50;
            pathReq->goal.targetAngleTolerance = angle;
            PathingRequest* pathRef2 = this->pathRequest;  // src: GUESS (low)
            if (pathRef2) {
                _InterlockedIncrement((volatile long*)&pathRef2->_refCount);
                target = resolved;
            }
            Actor_SetPathfindingGoal_a56b0(actor, &pathRef2);
            if (pathRef2) {
                if (_InterlockedExchangeAdd((volatile long*)&pathRef2->_refCount, -1) == 1)
                    ((PolymorphicObject*)pathRef2)->DeletingDtor(1);
                target = resolved;
            }
            this->currentIdle = nullptr;
        }
        if (target) {
            if ((_InterlockedExchangeAdd((volatile long*)&target->_refCount, -1) - 1 & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*target).DeleteThis();
        }
    }
    core1_tlsAllocTag = prevAllocTag;
    return prevAllocTag;  // src: GUESS (low)
}
