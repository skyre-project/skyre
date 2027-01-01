// BGSProcedureUseWeapon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseWeapon.h
#include "types/AutoRegisterCreator.h"
#include "types/BGSProcessContext.h"
#include "types/BGSProcedureUseWeaponExecState.h"
#include "types/IAITarget.h"
#include "ref_handle.h"
#include "types/Struct_1404916f0.h"
#include "types/IAIWorldLocation.h"
#include "types/Struct_140491990.h"
#include "types/NiRefObject.h"
#include "types/BGSProcedureUseWeapon.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/Actor.h"
#include <windows.h>
#include "types/BGSPackageDataList.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140491770_actionData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140491770_actionData {
    unsigned char _pad_0[0x8];
    long long execState;  // 08  src: GUESS (medium)
};
}

// Opaque_140491770_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491770_mgr;

namespace {
// Struct_1404916f0_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404916f0_link {
    unsigned char _pad_0[0x8];
    void* location;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404916f0_link) == 0x10, "Struct_1404916f0_link layout");
}
extern "C" void ExtraDataList_SetForcedTarget(char* self, int* ahRef);  // 1401722f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned int index, BGSPackageDataList* a3);  // 14045c380
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void AIProcess_SetMiddleHigh_AlwaysHit(char* a, char* b);  // 140727d10
extern "C" unsigned int DAT_1421a4280[];
extern "C" __int64 BGSVisitProceduresInitActorLocation_SetInitialLocation(void* a, void* b);  // 1404964b0
typedef uint64_t u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" long long BGSProcedureTravelExecState_Init(void* self, BGSAIWorldLocationRefRadius* apDestination);  // 1404884f0
extern "C" void BGSProcedureTravelExecState_Process(long long self, long long* arContext, unsigned char abRideHorse);  // 140488530
extern "C" void BGSProcedureUseWeapon_ProcessHigh(void* self, long long* procedureContext);  // 140491990
extern "C" u64 DAT_1431ec978;
extern "C" char DAT_1418d2420[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace {

// What a procedure gets: the actor with the package it belongs to, and the procedure's own state.
struct PackageUser {
    Actor* actor;
    void* package;  // src: GUESS (low)
};
struct ProcedureContext {
    struct {
        PackageUser user;
        BGSPackageDataList* packageData;
    }* actorPackage;
    BGSProcedureUseWeaponExecState* state;
};

// The handle of the list's present target for this user.
__forceinline unsigned CurrentTarget(IAITarget* targets, PackageUser* user) {
    unsigned handle;
    return *(unsigned*)targets->GetObjectA(&handle, user);
}

}  // namespace

// sub_1404913a0  name: BGSProcedureUseWeapon::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureUseWeapon@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureUseWeapon)
// Prepares "use a weapon": where to stand and what to shoot at. Of the package's targets the first one that still exists is taken.
// The procedure fails when there is no valid place.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedureUseWeapon::InitExecState(long long** contextData /* src: GUESS (high) */) {
    SKD_FN(1404913a0);
    const unsigned kTargetParameter = 2, kAlwaysHitParameter = 3;
    ProcedureContext* const context = (ProcedureContext*)contextData;
    PackageUser user = context->actorPackage->user;
    AIProcess* const process = user.actor->currentProcess;
    if (!process) return;
    BGSProcedureUseWeaponExecState* const state = context->state;
    IAIWorldLocation*& location = (IAIWorldLocation*&)state->location;
    if (location && location->IsValid()) return;

    BGSPackageDataList* const packageData = context->actorPackage->packageData;
    this->AllocateLocation((BGSProcessContext*)context, 0, (s64*)&location);
    user.package = context->actorPackage->user.package;

    char* const targetParameter = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, kTargetParameter, packageData);
    IAITarget* const targets = targetParameter ? (IAITarget*)(targetParameter - 8) : nullptr;  // the parameter is the second base of the list
    unsigned* const targetHandle = &state->attackTargetHandle;
    *targetHandle = CurrentTarget(targets, &user);
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer(targetHandle, (char**)&target.object);
    while (!target.object && targets->GetHasFurtherTargets()) {
        targets->GetCount();
        *targetHandle = CurrentTarget(targets, &user);
        refhandle::Resolve(BSPointerHandleManager_5_HandleEntries, targetHandle, &target);
    }

    if (target.object) {
        const char* const alwaysHitParameter = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, kAlwaysHitParameter, packageData);
        const bool alwaysHit = (alwaysHitParameter[8] >> 1) & 1;
        if (alwaysHit) {
            const unsigned kChangedForcedTarget = 1u << 31;  // src: GUESS (medium)
            int forcedTarget = *targetHandle;
            ExtraDataList_SetForcedTarget((char*)&user.actor->extraList, &forcedTarget);
            user.actor->AddChange(kChangedForcedTarget);
        }
        AIProcess_SetMiddleHigh_AlwaysHit((char*)process, (char*)(uintptr_t)alwaysHit);
    }
    if (!location || !location->IsValid()) BGSProcessContext_SetNodeFailed((char*)context);
}

namespace {
// Slot 0x12 of a target (the readiness check): true when the target is present and ready.
__forceinline bool TargetReady_1404916f0(void* target) {
    return (*(bool (**)(void*))(*(char**)target + 0x90))(target);
}
}

// sub_1404916f0  name: BGSProcedureUseWeapon::InitActorLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IProcedure; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// Calls the virtual slot while the target is absent or not ready, then forwards a ready target (guess).
// body: MUDCRAB (unmapped/support/Function_4916f0.cpp)
void BGSProcedureUseWeapon::InitActorLocation(Struct_1404916f0* target /* src: GUESS (low) */, void* dest /* src: GUESS (low) */) {
    SKD_FN(1404916f0);
    Struct_1404916f0_link* link = (Struct_1404916f0_link*)target->unk08;  // src: GUESS (low)
    if (!link->location || !TargetReady_1404916f0(link->location))
        ((void (*)(void*, void*))(*(const BGSProcedureUseWeapon_vtbl**)this)->InitExecState)(this, target);
    if (link->location && TargetReady_1404916f0(link->location))
        BGSVisitProceduresInitActorLocation_SetInitialLocation(dest, link->location);
}

// sub_140491770  name: BGSProcedureUseWeapon::Process  // src: LE_MAP (?Process@BGSProcedureUseWeapon@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureUseWeapon)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140491770: process or queue action on object slot +0x08/+0x18
void BGSProcedureUseWeapon::Process(long long* actionData /* src: GUESS (low) */) {
    SKD_FN(140491770);
    Actor* actor = (Actor*)(**(void***)actionData);  // src: GUESS (medium) (actor from first queue slot)
    if (actor->currentProcess == nullptr)
        return;

    int state = actor->GetProcessLevel();  // src: GUESS (low)
    if (state < 0)
        return;
    if (state <= 1) {
        ::BGSProcedureUseWeapon_ProcessHigh(this, actionData);
        return;
    }
    if (state > 3)
        return;

    Actor* actorRef = (Actor*)(**(void***)actionData);  // src: GUESS (medium) (same actor, reloaded)
    if (actorRef->currentProcess == nullptr)
        return;

    Struct_140491990* slot = (Struct_140491990*)((Struct_140491770_actionData*)actionData)->execState;  // src: GUESS (low) (queue slot holding object at +0x08)
    IAIWorldLocation* obj = (IAIWorldLocation*)slot->location;  // src: GUESS (medium) (object stored in queue slot)
    if (!obj || !((bool (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->IsValid)(obj)) {
        ((void (*)(void*, long long*))(*(const BGSProcedureUseWeapon_vtbl**)this)->InitExecState)(this, actionData);
    }

    obj = (IAIWorldLocation*)slot->location;
    if (!obj || !((bool (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->IsValid)(obj)) {
        BGSProcessContext_SetNodeFailed((char*)actionData);
        return;
    }

    obj = (IAIWorldLocation*)slot->location;
    if (!obj->IsInSameSpaceAs(actorRef)) {
        long long rcx = (long long)slot->travelState;  // src: GUESS (low) (cached object at slot +0x18)
        if (!rcx) {
            long long newObj = 0;  // src: GUESS (medium) (new object created from factory)
            Opaque_140491770_mgr* mgr = (Opaque_140491770_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (manager singleton)
            u64 fac = BSTScatterTable_Lookup_5d070((char*)mgr, &BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (factory looked up by key)
            if (fac) {
                newObj = ((long long (*)(unsigned long long))(*(const AutoRegisterCreator_vtbl**)fac)->Create)(fac);
            }
            BGSAIWorldLocationRefRadius* refRadiusLoc = (BGSAIWorldLocationRefRadius*)slot->location;  // src: GUESS (low) (object passed to init)
            *(long long*)&slot->travelState = newObj;
            BGSProcedureTravelExecState_Init((void*)newObj, refRadiusLoc);
            rcx = (long long)slot->travelState;
            if (!rcx)
                return;
        }
        BGSProcedureTravelExecState_Process(rcx, actionData, 0);
    }
}

// sub_1404941f0  name: BGSProcedureUseWeapon::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureUseWeapon@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureUseWeapon)
// sub_1404941f0: BGSProcedureUseWeapon deleting destructor (vtable store, base dtor, conditional free of 0x38 bytes)
BGSProcedureUseWeapon* BGSProcedureUseWeapon::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404941f0);
    *((void**)this) = BGSProcedureUseWeapon_vftable;
    this->Destruct();
    // bit 0 of the flags requests freeing the 0x38-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}
