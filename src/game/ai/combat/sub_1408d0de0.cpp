// name: Combat_ProcessTargetCallback  // src: GUESS (confidence: low) (resolves a handle via BSPointerHandle::get, checks sub_1406d9250 on the target, then conditionally c)
// sub_1408d0de0: checks sub_1406d9250 on TLS context object and conditionally calls sub_1408b4860
#include "types/Struct_140877130.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatBehaviorTreeNodeObjectBase.h"

namespace {
// Struct_1408d0de0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d0de0_currentThread {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408d0de0_currentThread) == 0x160, "Struct_1408d0de0_currentThread layout");
}

extern "C" __declspec(thread) char* tls_currentThread;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int Actor_GetCurrentVoiceState(void* a);  // 1406d9250
extern "C" unsigned char CombatBehaviorContextMagic_CheckStartCast(CombatBehaviorTreeNodeObjectBase* self);  // 1408b4860

namespace {
struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;
    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" unsigned char sub_1408d0de0(CombatBehaviorTreeNodeObjectBase* callbackArg /* src: GUESS (low) */) {
    unsigned char result = 0;  // src: GUESS (medium)
    Struct_140877130* ctx = (Struct_140877130*)*(char**)(((Struct_1408d0de0_currentThread*)tls_currentThread)->unk158 + 0x20);  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)
    unsigned int handle;  // src: GUESS (medium)
    if (ctx->cacheCount != 0) {
        ptr = (char*)ctx->cachedAttacker;
        handle = 0;
    } else {
        handle = ctx->attackerHandle;
        ptr = nullptr;
    }

    HandlePair hp;  // src: GUESS (low)
    hp.handle = handle;
    hp.ptr = ptr;

    RefGuard guard;  // src: GUESS (low)
    guard.ref = nullptr;
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.ref);
        ptr = guard.ref;
        guard.ptr = guard.ref;
    } else {
        guard.ptr = ptr;
    }

    if (Actor_GetCurrentVoiceState(ptr) == 0) {
        result = CombatBehaviorContextMagic_CheckStartCast(callbackArg);
    }

    return result;
}
