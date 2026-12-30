// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorOrbit@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorOrbit@@ +1 more)
// sub_1408b2900: dispatch on a state field, TLS-resolved callbacks, and a refcount release
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1408b2900_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b2900_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b2900_unk158) == 0x28, "Struct_1408b2900_unk158 layout");
}

namespace {
// Struct_1408b2900_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b2900_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408b2900_unk6A0) == 0x160, "Struct_1408b2900_unk6A0 layout");
}

// Opaque_1408b2900_prevObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b2900_prevObj;

namespace {
// Struct_1408b2900_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2900_target {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (low) (field of CombatPath)
};
static_assert(sizeof(Struct_1408b2900_target) == 0x18, "Struct_1408b2900_target layout");
}

namespace {
// Struct_1408b2900_thread: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2900_thread {
    unsigned char _pad_0[0x6A0];
    Struct_1408b2900_unk6A0* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b2900_thread) == 0x6A8, "Struct_1408b2900_thread layout");
}

namespace {
// Struct_1408b2900_behavior: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b2900_behavior {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* handleObj;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b2900_behavior) == 0xD8, "Struct_1408b2900_behavior layout");
}

namespace {
// Struct_1408b2900_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b2900_slot {
    Struct_1408b2900_target* combatPath;     // 00  src: GUESS (medium)
    float timerStartTime;                        // 08  src: GUESS (medium)
    float timerDuration;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b2900_slot) == 0x10, "Struct_1408b2900_slot layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" char Actor_IsMidAction(Actor* self);  // 1406cba30
extern "C" void CombatBehaviorThread_Ascend(void* self);  // 140872fa0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" char DAT_14324430c[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct RelGuard {
    char* p;
    __forceinline ~RelGuard() {
        if (p) {
            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1)) - 1 & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

extern "C" int sub_1408b2900(CombatBehaviorTreeNodeObjectBase* ctx /* src: GUESS (low) */, CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    Struct_1408b2900_slot* slot = (Struct_1408b2900_slot*)(*(char**)apThread + apThread->stackPos);  // src: GUESS (medium)
    CombatPath_Update(slot->combatPath);
    Struct_1408b2900_target* target = slot->combatPath;  // src: GUESS (medium)
    // Out-of-range state: ascend the behavior thread and bail out
    if ((unsigned int)(target->state - 1) > 2) {
        char** tls0 = (char**)__readgsqword(0x58);
        Struct_1408b2900_thread* thread0 = (Struct_1408b2900_thread*)tls0[g_tls_index];  // src: GUESS (medium)
        return ((char (*)(char*))CombatBehaviorThread_Ascend)((char*)thread0->currentThread);
    }
    if (*(float*)AITimer_fTimer - slot->timerStartTime > slot->timerDuration) {
        char** tls = (char**)__readgsqword(0x58);
        Struct_1408b2900_thread* thread = (Struct_1408b2900_thread*)tls[g_tls_index];  // src: GUESS (medium)
        Struct_1408b2900_behavior* behavior = (Struct_1408b2900_behavior*)((Struct_1408b2900_unk158*)thread->currentThread->unk158)->combatController;  // src: GUESS (medium)
        Actor* handleObj;  // src: GUESS (low) [retyped handleObj -> Actor: GUESS (confidence: medium), read off the code]
        unsigned int handleId;  // src: GUESS (low)
        if (behavior->cacheCount) {
            handleObj = (Actor*)behavior->handleObj;
            handleId = 0;
        } else {
            handleId = behavior->handleId;
            handleObj = 0;
        }
        unsigned int handleIdRef = handleId;  // src: GUESS (low)
        Opaque_1408b2900_prevObj* prevObj = (Opaque_1408b2900_prevObj*)handleObj;  // src: GUESS (low)
        char* resolved = 0;  // src: GUESS (low)
        RelGuard guard;  // src: GUESS (medium)
        guard.p = 0;
        // Resolve the handle only when an id is present; the guard releases it on exit
        if (handleId) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleIdRef, &resolved);
            guard.p = resolved;
            handleObj = (Actor*)resolved;
        }
        char result = Actor_IsMidAction(handleObj);  // src: GUESS (medium)
        if (!result)
            CombatBehaviorThread_Ascend(thread->currentThread);
        return result;
    }
    return 0;
}
