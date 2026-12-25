// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 11: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include "task_msg_ref28_spin_guard.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/TESPackage.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140732d60_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140732d60_owner {
    unsigned char _pad_0[0x210];
    void* unk210;  // 210
};
static_assert(sizeof(Struct_140732d60_owner) == 0x218, "Struct_140732d60_owner layout");
}

// 1406d33d0
struct TESObjectREFR;
extern "C" void ActorPackage_InitFromPackage(void*, TESPackage*, TESObjectREFR*, Actor*);  // 1406e0420
extern "C" void ExtraDataList_RemovePackageStartLocation(void*);  // 14016e950
extern "C" void AIProcess_SetSandboxLocation(char* a, char* b);  // 1406f2230
extern "C" void AIProcess_SetupNewPackage(void*);  // 1406f3ef0
extern "C" void Actor_ClearLookAtTarget(Actor*);  // 1406a6c90
extern "C" void Actor_UpdatePackageStartLocation(Actor*);  // 1406a2200
extern "C" void CombatController_UpdatePackageData(void*, void*);  // 140561b10
extern "C" char AIProcess_TestLowProcessFlagsBit6(void*);  // 1406ea050
extern "C" char sub_1406f12b0(void*);

// sub_1406ebe40  name: AIProcess::SetCurrentPackageFromSchedule  // src: LE_MAP (?SetCurrentPackageFromSchedule@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool AIProcess::SetCurrentPackageFromSchedule(Actor* obj) {
    SKD_FN(1406ebe40);
    Actor* self = (Actor*)this;
    TESPackage* formRef = obj->GetPackage();  // src: GUESS (low)
    if (((void*)formRef) != *(void**)&static_cast<BSHandleRefObject&>(*self)) {
        TESObjectREFR* aux = 0;  // src: GUESS (low)
        if (formRef) aux = formRef->ComputeInitialTarget(obj);
        ActorPackage_InitFromPackage(&self->inGameFormFlags, formRef, aux, obj);
        ExtraDataList_RemovePackageStartLocation(&obj->extraList);
        AIProcess_SetSandboxLocation((char*)self, 0);
        AIProcess_SetupNewPackage(self);
        if (obj->IsInActiveCombat() == 0) Actor_ClearLookAtTarget(obj);
        if (*(void**)&static_cast<BSHandleRefObject&>(*self)) Actor_UpdatePackageStartLocation(obj);
        if (obj->combatController) CombatController_UpdatePackageData(obj->combatController, formRef);
        AIProcess_SetSandboxLocation((char*)self, 0);
        return true;
    }
    return false;
}

// sub_140732d60  name: AIProcess::ShouldPickPackIdle  // src: LE_MAP (?ShouldPickPackIdle@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool AIProcess::ShouldPickPackIdle(Actor* target /* src: GUESS (low) */) {
    SKD_FN(140732d60);
    Actor* self = (Actor*)this;
    if (AIProcess_TestLowProcessFlagsBit6(self) == 0) {
        Struct_140732d60_owner* owner = (Struct_140732d60_owner*)((char*)self->sourceFiles.array);  // src: GUESS (low)
        if (owner) {
            if (owner->unk210 != 0) {
                if (sub_1406f12b0(self) == 0) return false;
            }
            if (target->IsPathing() == 0 || (target->actorState1.lifeState & 0x3c000) == 0xc000) return true;
        }
    }
    return false;
}
