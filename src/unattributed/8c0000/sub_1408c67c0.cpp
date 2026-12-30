// name: ProcessPeriodicDispatch  // src: GUESS (confidence: low) (float timer gate resets to 0.25s; resolves a handle via BSPointerHandle::get, then dispatches)
// sub_1408c67c0: periodic timer check and dispatch via TLS context +0x6a0
#include "types/NiRefObject.h"
#include "types/Struct_1408c78c0.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

namespace {
struct Struct_1408c67c0_mgr;
}
namespace {
// Struct_1408c67c0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c67c0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408c67c0_mgr* unk20;  // 20
};
static_assert(sizeof(Struct_1408c67c0_unk158) == 0x28, "Struct_1408c67c0_unk158 layout");
}

namespace {
struct Struct_1408c67c0_ctx;
}

// Opaque_1408c67c0_disp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c67c0_disp;

namespace {
// Struct_1408c67c0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c67c0_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408c67c0_unk158* combatController;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c67c0_ctx) == 0x160, "Struct_1408c67c0_ctx layout");
}

namespace {
// Struct_1408c67c0_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c67c0_tlsBase {
    unsigned char _pad_0[0x6A0];
    Struct_1408c67c0_ctx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408c67c0_tlsBase) == 0x6A8, "Struct_1408c67c0_tlsBase layout");
}

namespace {
// Struct_1408c67c0_timerState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c67c0_timerState {
    float lastTime;                        // 00  src: GUESS (low)
    float interval;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c67c0_timerState) == 0x8, "Struct_1408c67c0_timerState layout");
}

namespace {
// Struct_1408c67c0_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c67c0_mgr {
    unsigned char _pad_0[0x28];
    unsigned int targetHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int hasCachedPointer;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    void* cachedTarget;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c67c0_mgr) == 0xD8, "Struct_1408c67c0_mgr layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void* CombatGroup_FindSearchLocation(void* self, Actor* other, int a3, float a4);  // 14081ea50

extern "C" float DAT_14324430c;
extern "C" unsigned int _tls_index;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium) refcounted object inside the pointer
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1408c67c0(Struct_1408c67c0_timerState* timerState /* src: GUESS (medium) */) {
    bool res = true;  // src: GUESS (medium) result of dispatch, true = no work done
    float lastTime = timerState->lastTime;  // src: GUESS (medium) last-run timestamp
    if ((AITimer_fTimer - lastTime) > timerState->interval) {
        Struct_1408c67c0_tlsBase* tlsBase = (Struct_1408c67c0_tlsBase*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) thread-local block base
        Struct_1408c67c0_ctx* ctx = tlsBase->currentThread;  // src: GUESS (medium) per-thread context from TLS slot
        Struct_1408c67c0_mgr* mgr = (ctx->combatController)->unk20;  // src: GUESS (low) manager object

        char* target;  // src: GUESS (low) target object pointer
        unsigned int handle;  // src: GUESS (low) handle to target when no direct pointer
        if (mgr->hasCachedPointer != 0) {
            target = (char*)mgr->cachedTarget;
            handle = 0;
        } else {
            handle = mgr->targetHandle;
            target = nullptr;
        }

        HandlePair hp;  // src: GUESS (medium) handle/pointer pair passed to resolver
        hp.h = handle;
        hp.ptr = target;

        RefGuard guard;  // src: GUESS (medium) releases the resolved ref on scope exit
        char* outPtr = nullptr;  // src: GUESS (medium) resolved pointer out-param
        char* resolved;  // src: GUESS (low) resolved target
        if (handle != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &outPtr);
            guard.p = outPtr;
            target = outPtr;
            resolved = outPtr;
            lastTime = timerState->lastTime;
            ctx = tlsBase->currentThread;
        } else {
            resolved = target;
        }
        (void)resolved;

        Opaque_1408c67c0_disp* disp = (Opaque_1408c67c0_disp*)*(char**)ctx->combatController->unk20;  // src: GUESS (low) dispatcher
        res = (CombatGroup_FindSearchLocation(disp, (Actor*)target, *(int*)((float*)timerState + 2), lastTime) == nullptr);
        timerState->lastTime = AITimer_fTimer;
        timerState->interval = 0.25f;
    }
    return res;
}
