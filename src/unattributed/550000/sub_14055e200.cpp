// name: CombatBehaviorThread::UpdateCombatState  // src: GUESS (confidence: medium) (switches on combat state nibble, uses timers array, calls CombatAnimation::ConstructAndExecute and A)
// sub_14055e200: updates actor combat/package timer state and resolves target/actor handles from TLS +0x6A0
#include "types/Actor.h"
#include "types/CombatAimController.h"
#include "types/Struct_14055e200.h"
#include "types/Struct_14055d960.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055e200_get_ctx_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055e200_get_ctx_base {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_14055e200_get_ctx_base) == 0x160, "Struct_14055e200_get_ctx_base layout");
}

namespace {
// Struct_14055e200_get_ctx_p1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055e200_get_ctx_p1 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14055e200_get_ctx_p1) == 0x28, "Struct_14055e200_get_ctx_p1 layout");
}

namespace {
// Struct_14055e200_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055e200_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055e200_unk00) == 0x40, "Struct_14055e200_unk00 layout");
}

namespace {
// Struct_14055e200_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055e200_target {
    unsigned char _pad_0[0xC8];
    unsigned int packedState;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055e200_target) == 0xCC, "Struct_14055e200_target layout");
}

namespace {
struct Struct_14055e200_d1;
}

namespace {
// Struct_14055e200_ctx1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055e200_ctx1 {
    unsigned char _pad_0[0x8];
    Struct_14055e200_d1* rangedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14055e200_ctx1) == 0x10, "Struct_14055e200_ctx1 layout");
}

namespace {
// Struct_14055e200_d1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055e200_d1 {
    unsigned char _pad_0[0x7];
    unsigned char isReady;  // 07  src: GUESS (low)
};
static_assert(sizeof(Struct_14055e200_d1) == 0x8, "Struct_14055e200_d1 layout");
}

namespace {
// Struct_14055e200_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055e200_ctx {
    unsigned char _pad_0[0x28];
    unsigned int targetHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int hasDirectTarget;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_14055e200_target* actionTarget;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14055e200_ctx) == 0xD8, "Struct_14055e200_ctx layout");
}

namespace {
// Struct_14055e200_ctx2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055e200_ctx2 {
    unsigned char _pad_0[0x2C];
    unsigned int targetHandle;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int hasDirectTarget;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0xC];
    void* directTarget;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055e200_ctx2) == 0xE0, "Struct_14055e200_ctx2 layout");
}

extern "C" __declspec(thread) char* tls_currentThread;

extern "C" float DAT_1420a1bd0;
extern "C" float DAT_1420a1be8;
extern "C" float DAT_14324430c;
extern "C" void* DAT_1432543f0;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void sub_14055d960(void* a);
extern "C" void CombatBehaviorRangedAttack_Exit(void* a);  // 14055dc90
extern "C" Struct_14055d960* GetCombatBehaviorContext();  // 14055f610
extern "C" bool CombatProjectileAimController_CheckRange(char* a);  // 14080ba70
extern "C" void CombatProjectileAimController_UpdateAimPoint(char* a);  // 14080c230
extern "C" unsigned char CombatAnimation_ConstructAndExecute_0e4c0(char* self, int formIndex);  // 14080e4c0
extern "C" unsigned char CombatDialogueManager_StartDialogue_16f90(void* self, long long request, unsigned param_3, unsigned param_4, unsigned char param_5);  // 140816f90
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" float sub_1408f3410(char* a1, char* a2);

namespace {

struct HandlePair {
    unsigned h;
    char* p;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

__forceinline char* get_ctx() {
    Struct_14055e200_get_ctx_base* base = (Struct_14055e200_get_ctx_base*)tls_currentThread;
    Struct_14055e200_get_ctx_p1* p1 = (Struct_14055e200_get_ctx_p1*)base->unk158;
    return p1->unk20;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14055e200(float* timers /* src: GUESS (low) */) {
    Struct_14055e200_ctx* ctx = (Struct_14055e200_ctx*)get_ctx();  // src: GUESS (medium)
    Struct_14055e200_target* target;  // src: GUESS (medium)
    unsigned targetHandle;  // src: GUESS (medium)
    if (ctx->hasDirectTarget) {
        target = ctx->actionTarget;
        targetHandle = 0;
    } else {
        targetHandle = ctx->targetHandle;
        target = nullptr;
    }

    HandlePair targetPair;  // src: GUESS (medium)
    targetPair.h = targetHandle;
    targetPair.p = (char*)target;

    RefGuard targetGuard;  // src: GUESS (medium)
    if (targetHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetPair.h, &targetGuard.ref);
        target = (Struct_14055e200_target*)targetGuard.ref;
    }
    targetGuard.ptr = (char*)target;

    uint32_t combatState = target->packedState >> 28;  // src: GUESS (medium)
    if (combatState == 0 || combatState == 0xD) {
        CombatBehaviorThread_Ascend(tls_currentThread);
        return;
    }

    float timeout = timers[1];  // src: GUESS (medium)
    if (timeout != 0.0f) {
        float now = AITimer_fTimer;  // src: GUESS (medium)
        if (now - timers[2] > fCombatRangedAttackMaximumHoldTime) {
            Struct_14055d960* p = GetCombatBehaviorContext();
            CombatBehaviorRangedAttack_Exit(p);
            timers[1] = 0.0f;
            return;
        }
        if (now - timers[0] > timeout) {
            Struct_14055d960* targetSlot = GetCombatBehaviorContext();  // src: GUESS (medium)
            Struct_14055e200_ctx1* ctx1 = (Struct_14055e200_ctx1*)get_ctx();  // src: GUESS (low)
            Struct_14055e200_d1* rangedState = ctx1->rangedState;  // src: GUESS (low)
            if (rangedState->isReady == 0) {
                timers[0] = now;
                timers[1] = 0.25f;
                return;
            }
            if (targetSlot->aimController) {
                if (!CombatProjectileAimController_CheckRange((char*)targetSlot->aimController)) {
                    timers[0] = AITimer_fTimer;
                    timers[1] = 0.25f;
                    return;
                }
                Struct_14055e200* aimController = targetSlot->aimController;  // src: GUESS (low)
                if (aimController) {
                    Struct_14055e200_ctx2* ctx2 = (Struct_14055e200_ctx2*)get_ctx();  // src: GUESS (low)
                    char* directObject;  // src: GUESS (low)
                    unsigned refId;  // src: GUESS (low)
                    if (ctx2->hasDirectTarget) {
                        directObject = (char*)ctx2->directTarget;
                        refId = 0;
                    } else {
                        refId = ctx2->targetHandle;
                        directObject = nullptr;
                    }
                    HandlePair aimHandlePair;
                    aimHandlePair.h = refId;
                    aimHandlePair.p = directObject;
                    bool ok;
                    {
                        RefGuard aimGuard;
                        if (refId) {
                            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&aimHandlePair.h, &aimGuard.ref);
                            aimGuard.ptr = aimGuard.ref;
                            aimController = targetSlot->aimController;
                        } else {
                            aimGuard.ptr = directObject;
                        }
                        typedef bool (*VFunc38)(char*, float);
                        ok = ((VFunc38)(*(const CombatAimController_vtbl**)((char*)aimController))->CheckAim_7)((char*)aimController, fCombatRangedProjectileFiringArc);
                    }
                    if (!ok) {
                        timers[0] = AITimer_fTimer;
                        timers[1] = 0.25f;
                        return;
                    }
                }
            }

            Struct_14055e200_ctx* ctx3 = (Struct_14055e200_ctx*)get_ctx();  // src: GUESS (low)
            char* actionTarget;  // src: GUESS (low)
            unsigned actionHandle;  // src: GUESS (low)
            if (ctx3->hasDirectTarget) {
                actionTarget = (char*)ctx3->actionTarget;
                actionHandle = 0;
            } else {
                actionHandle = ctx3->targetHandle;
                actionTarget = nullptr;
            }
            HandlePair actionHandlePair;
            actionHandlePair.h = actionHandle;
            actionHandlePair.p = actionTarget;
            unsigned char actionOk;  // src: GUESS (low)
            {
                RefGuard actionGuard;
                if (actionHandle) {
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actionHandlePair.h, &actionGuard.ref);
                    actionTarget = actionGuard.ref;
                }
                actionGuard.ptr = actionTarget;
                actionOk = CombatAnimation_ConstructAndExecute_0e4c0(actionTarget, 6);
                if (actionOk && targetSlot->aimController) {
                    CombatProjectileAimController_UpdateAimPoint((char*)targetSlot->aimController);
                }
            }
            if (actionOk) {
                CombatDialogueManager_StartDialogue_16f90(pCombatDialogueManager, (long long)get_ctx(), 3, 0x1A, 0);
                timers[1] = 0.0f;
            } else {
                timers[0] = AITimer_fTimer;
                timers[1] = 0.25f;
            }
        }
    } else if (combatState == 0xA) {
        Struct_14055d960* p = GetCombatBehaviorContext();
        sub_14055d960(p);
        Struct_14055e200_ctx2* ctx4 = (Struct_14055e200_ctx2*)get_ctx();  // src: GUESS (low)
        Actor* otherActor;  // src: GUESS (low) [retyped otherActor -> Actor: GUESS (confidence: medium), read off the code]
        unsigned otherHandle;  // src: GUESS (low)
        if (ctx4->hasDirectTarget) {
            otherActor = (Actor*)ctx4->directTarget;
            otherHandle = 0;
        } else {
            otherHandle = ctx4->targetHandle;
            otherActor = nullptr;
        }
        HandlePair otherHandlePair;
        otherHandlePair.h = otherHandle;
        otherHandlePair.p = (char*)otherActor;
        RefGuard otherGuard;
        if (otherHandle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherHandlePair.h, &otherGuard.ref);
            otherActor = (Actor*)otherGuard.ref;
            otherGuard.ptr = otherGuard.ref;
        } else {
            otherGuard.ptr = (char*)otherActor;
        }
        float holdDuration = sub_1408f3410((char*)target, (char*)otherActor);  // src: GUESS (low)
        timers[0] = AITimer_fTimer;
        timers[1] = holdDuration;
        timers[2] = AITimer_fTimer;
    }
}
