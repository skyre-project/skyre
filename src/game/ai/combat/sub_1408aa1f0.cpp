// name: CombatBehaviorThread::UpdateCombatState  // src: GUESS (confidence: medium) (TLS actor context, handle-resolved target, calls Ascend, timer floats, state-enum switch)
// sub_1408aa1f0: TLS-driven state update on a refcounted holder (a1[0]=obj, a1[1]=ref obj, +0x10/+0x14 timer floats)
#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
struct Struct_1408aa1f0_controller;
}

namespace {
// Struct_1408aa1f0_behavior: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa1f0_behavior {
    unsigned char _pad_0[0x158];
    Struct_1408aa1f0_controller* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408aa1f0_behavior) == 0x160, "Struct_1408aa1f0_behavior layout");
}

namespace {
// Struct_1408aa1f0_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa1f0_controller {
    unsigned char _pad_0[0x20];
    void* info;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408aa1f0_controller) == 0x28, "Struct_1408aa1f0_controller layout");
}

namespace {
// Struct_1408aa1f0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa1f0_info {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aa1f0_info) == 0xD8, "Struct_1408aa1f0_info layout");
}

namespace {
// Struct_1408aa1f0_threadCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa1f0_threadCtx {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408aa1f0_threadCtx) == 0x6A8, "Struct_1408aa1f0_threadCtx layout");
}

namespace {
// Struct_1408aa1f0_holder_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408aa1f0_holder::unk00; class not known)
struct Struct_1408aa1f0_holder_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408aa1f0_holder_unk00) == 0x18, "Struct_1408aa1f0_holder_unk00 layout");
}

namespace {
// Struct_1408aa1f0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa1f0_holder {
    Struct_1408aa1f0_holder_unk00* combatPath;  // 00  src: GUESS (medium)
    unsigned char unk08[0x8];              // 08
    float timerStartTime;                           // 10  src: GUESS (medium)
    float timeLeft;                           // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1408aa1f0_holder) == 0x18, "Struct_1408aa1f0_holder layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14324430c;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle /* src: GUESS (high) */, char** out /* src: GUESS (high) */);  // 1402676c0: BSPointerHandle::get
extern "C" void Actor_RequestStopHover(char* actor /* src: GUESS (medium) */);  // 1406a4e10: retail passes rcx = v4 (2026-11-12)
extern "C" void CombatBehaviorThread_Ascend(char* a /* src: GUESS (low) */);  // 140872fa0: CombatBehaviorThread::Ascend
extern "C" void CombatBehaviorThread_SetStatus(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatPath_Update(char* s /* src: GUESS (low) */);  // 1408d8da0: CombatBehaviorTreeNodeObjectBase::Update
extern "C" float CombatAIFormulas_CalcHoverTime(char* a /* src: GUESS (low) */);  // 1408f2370: ActorCombat_GetScaledStat
extern "C" bool Actor_IsMidAction(char* a /* src: GUESS (low) */);  // 1406cba30: Actor::CanUseFurniture

namespace {
struct RefGuard {
    char* p;
    char* q;
    ~RefGuard() {
        if (p) {
            char* c = p + 0x20;  // src: GUESS (low) embedded holder for the release vtable call
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
struct Handle {
    unsigned v;
    char* w;
};
__forceinline void releaseSlot(char* slot /* src: GUESS (medium) */) {
    char* p = *(char**)slot;  // src: GUESS (medium) refcounted object held in slot
    if (p) {
        *(char**)slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
}
}

extern "C" void sub_1408aa1f0(Struct_1408aa1f0_holder* holder /* src: GUESS (medium) */) {
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    Struct_1408aa1f0_threadCtx* threadCtx = (Struct_1408aa1f0_threadCtx*)tlsSlots[g_tls_index];  // src: GUESS (low) TLS slot holding the actor context
    Struct_1408aa1f0_behavior* behaviorCtx = (Struct_1408aa1f0_behavior*)threadCtx->currentThread;  // src: GUESS (low)
    Struct_1408aa1f0_controller* controller = behaviorCtx->controller;  // src: GUESS (low)
    Struct_1408aa1f0_info* info = (Struct_1408aa1f0_info*)controller->info;  // src: GUESS (low)
    Actor* target;  // src: GUESS (medium) handle-resolved target ref [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handleId;  // src: GUESS (medium) raw handle from info
    if (info->cacheCount) {
        target = (Actor*)info->cachedAttacker;
        handleId = 0;
    } else {
        handleId = info->handleId;
        target = 0;
    }
    Handle handle;  // src: GUESS (medium)
    handle.v = handleId;
    handle.w = (char*)target;
    RefGuard guard;  // src: GUESS (medium) releases resolved ref on scope exit
    guard.p = 0;
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle.v, &guard.p);
        target = (Actor*)guard.p;
    }
    guard.q = (char*)target;
    if (holder->combatPath) {
        CombatPath_Update((char*)holder->combatPath);
        int stateKind = holder->combatPath->unk14;  // src: GUESS (medium) state enum
        if (stateKind == 5) {
            Struct_1408aa1f0_behavior* behavior = (Struct_1408aa1f0_behavior*)threadCtx->currentThread;  // src: GUESS (medium)
            CombatBehaviorThread_SetStatus((char*)behavior, (char*)1);
            CombatBehaviorThread_Ascend((char*)behavior);
        } else if ((unsigned)(stateKind - 1) > 2) {
            float timeLeft = CombatAIFormulas_CalcHoverTime((char*)target);  // src: GUESS (low) reset timer value
            holder->timerStartTime = AITimer_fTimer;
            holder->timeLeft = timeLeft;
            releaseSlot((char*)&holder->unk08);
            releaseSlot((char*)holder);
        }
    } else if (holder->timeLeft == 0.0f) {
        if ((target->actorState1.lifeState & 0x1C0000) != 0xC0000)
            CombatBehaviorThread_Ascend((char*)threadCtx->currentThread);
    } else if ((AITimer_fTimer - holder->timerStartTime) > holder->timeLeft && !Actor_IsMidAction((char*)target)) {
        Actor_RequestStopHover((char*)target);
        *(unsigned int*)&holder->timeLeft = 0;
    }
}
