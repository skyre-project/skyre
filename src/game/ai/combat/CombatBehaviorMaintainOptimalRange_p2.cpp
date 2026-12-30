// CombatBehaviorMaintainOptimalRange: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorMaintainOptimalRange.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorMaintainOptimalRange.cpp.
#include "types/CombatBehaviorMaintainOptimalRange.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_RelRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1408c48e0_otherRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c48e0_otherRoot {
    unsigned char _pad_0[0x54];
    float position;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c48e0_otherRoot) == 0x58, "Struct_1408c48e0_otherRoot layout");
}
namespace {
// Struct_1408c48e0_targetRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c48e0_targetRoot {
    unsigned char _pad_0[0x54];
    float position;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c48e0_targetRoot) == 0x58, "Struct_1408c48e0_targetRoot layout");
}
namespace {
// Struct_1408c48e0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c48e0_actor {
    unsigned char _pad_0[0x14];
    unsigned int state;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c48e0_actor) == 0x18, "Struct_1408c48e0_actor layout");
}
namespace {
// Struct_1408c48e0_combat_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408c48e0_combat::unk158; class not known)
struct Struct_1408c48e0_combat_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408c48e0_combat_unk158) == 0x28, "Struct_1408c48e0_combat_unk158 layout");
}
namespace {
// Struct_1408c48e0_combat: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c48e0_combat {
    unsigned char _pad_0[0x158];
    Struct_1408c48e0_combat_unk158* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c48e0_combat) == 0x160, "Struct_1408c48e0_combat layout");
}
namespace {
}
namespace {
// Struct_1408c48e0_combatData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c48e0_combatData {
    unsigned char _pad_0[0x28];
    unsigned int targetHandle;                 // 28  src: GUESS (low)
    unsigned int otherHandle;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* targetRoot;                        // D0  src: GUESS (low)
    void* otherRoot;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c48e0_combatData) == 0xE0, "Struct_1408c48e0_combatData layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatUtilities_CheckMovementAngle(float* a1, float* a2, float* a3, float a4);  // 14086b740
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" void CombatPath_Stop(long long* self);  // 1408d91d0
extern "C" void BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" long long CombatPath_GetPathDestination(void* self, void* a2);  // 1408d9290
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" char DAT_14369a278[];
extern "C" char DAT_14324430c[];
extern "C" char DAT_1420a2020[];
extern "C" char DAT_1418121c8[];
namespace {
struct RelRef {
    char* p;
    __forceinline ~RelRef() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RelRef_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RelRef_p*)p)->unk20[0])->DeleteThis();
    }
};
}

// sub_1408c48e0  name: CombatBehaviorMaintainOptimalRange::Update  // src: LE_MAP (matched by hand, confidence: high: vtable slot of the function that jumps to it; CombatBehaviorMaintainOptimalRange::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange> jumps to it)
// sub_1408c48e0: refreshes actor cached position/velocity from TLS-selected target and conditionally repositions it
char CombatBehaviorMaintainOptimalRange::Update() {
    SKD_FN(1408c48e0);
    CombatBehaviorMaintainOptimalRange* refHandle /* src: GUESS (low) */ = this;
    char targetChanged = 0;  // src: GUESS (low)
    // Throttle state: +0x8 = last update time, +0xc = interval (0.1s)
    CombatBehaviorMaintainOptimalRange* throttle = refHandle;  // src: GUESS (medium)
    CombatPath_Update((char*)refHandle->path);
    Struct_1408c48e0_actor* actor = (Struct_1408c48e0_actor*)refHandle->path;  // src: GUESS (low)
    if ((unsigned)(actor->state - 1) > 2 || (targetChanged = CombatBehavior_CheckTargetChanged()) != 0) {
        CombatBehaviorThread_Ascend(*(char**)(((char**)__readgsqword(0x58))[*(unsigned*)g_tls_index] + 0x6a0));
    } else if ((*(float*)AITimer_fTimer - throttle->checkPathTimer.startTime) > throttle->checkPathTimer.targetTime) {
        // Throttle elapsed: resolve current target and its root, then re-check placement
        RelRef targetGuard;  // src: GUESS (low)
        targetGuard.p = 0;
        ModuleTlsBlock* threadState = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[*(unsigned*)g_tls_index];  // src: GUESS (medium)
        Struct_1408c48e0_combat* combat = (Struct_1408c48e0_combat*)threadState->currentThread;  // src: GUESS (low)
        Struct_1408c48e0_combatData* combatData = (Struct_1408c48e0_combatData*)combat->controller->unk20;  // src: GUESS (low)
        char* targetObj = 0;  // src: GUESS (medium)
        unsigned targetHandle;  // src: GUESS (low)
        Struct_1408c48e0_targetRoot* targetRoot;  // src: GUESS (low)
        if (combatData->useActorPointers) {
            targetRoot = (Struct_1408c48e0_targetRoot*)combatData->targetRoot;
            targetHandle = 0;
        } else {
            targetHandle = combatData->targetHandle;
            targetRoot = 0;
        }
        unsigned handleKeyCopyA = targetHandle;  // src: GUESS (low)
        char* handleKeyPtrA = (char*)targetRoot;  // src: GUESS (low)
        if (targetHandle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleKeyCopyA, &targetObj);
            targetGuard.p = targetObj;
            targetRoot = (Struct_1408c48e0_targetRoot*)targetObj;
            combat = (Struct_1408c48e0_combat*)threadState->currentThread;
        }
        combatData = (Struct_1408c48e0_combatData*)combat->controller->unk20;
        RelRef otherGuard;  // src: GUESS (low)
        otherGuard.p = 0;
        Struct_1408c48e0_otherRoot* otherRoot;  // src: GUESS (low)
        unsigned otherHandle;  // src: GUESS (low)
        if (combatData->useActorPointers) {
            otherRoot = (Struct_1408c48e0_otherRoot*)combatData->otherRoot;
            otherHandle = 0;
        } else {
            otherHandle = combatData->otherHandle;
            otherRoot = 0;
        }
        unsigned otherKey = otherHandle;  // src: GUESS (low)
        char* otherKeyPtr = (char*)otherRoot;  // src: GUESS (low)
        char* otherObj = 0;  // src: GUESS (low)
        if (otherHandle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherKey, &otherObj);
            otherGuard.p = otherObj;
            otherRoot = (Struct_1408c48e0_otherRoot*)otherObj;
        }
        float posBuf[14];  // src: GUESS (medium) position/velocity scratch
        BSPathingLocation_ctor_b65c0(posBuf);
        // Reposition only if the target check passes and the placement test fails
        if (CombatPath_GetPathDestination((char*)refHandle->path, posBuf) && !CombatUtilities_CheckMovementAngle(&targetRoot->position, posBuf, &otherRoot->position, *(float*)fCombatMaintainOptimalDistanceMaxAngle * *(float*)kFloat_0p01745329)) {
            CombatPath_Stop((long long*)refHandle->path);
            CombatBehaviorThread_Ascend((char*)threadState->currentThread);
        }
        // Stamp the throttle with the current time and reset the 0.1s interval
        *(unsigned int*)&throttle->checkPathTimer.startTime = *(unsigned*)AITimer_fTimer;
        throttle->checkPathTimer.targetTime = 0.1f;
        BSPathingLocation_dtor_b6ab0(posBuf);
    }
    return targetChanged;  // src: GUESS (low)
}
