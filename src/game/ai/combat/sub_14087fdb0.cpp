// name: CombatBehaviorThread::UpdateAscendState  // src: GUESS (confidence: medium) (updates float timers in a1, calls Ascend sub_140872fa0 when a condition holds, folder is combat)
// sub_14087fdb0: updates timers and triggers sub_14087f8f0 / sub_140872fa0 on TLS +0x6A0 context
#include "types/NiRefObject.h"
#include "types/CombatBehaviorController.h"
#include "types/CombatController.h"
#include "types/CombatBehaviorThread.h"
#include <stdint.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct Actor;

extern "C" unsigned int _tls_index;
extern "C" float DAT_14324430c;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" bool CombatUtilities_IsStaggeredOrRecoiling(const Actor* a);  // 14086aa30
extern "C" bool CombatBehaviorContextBlock_CheckStopBlocking(void* a);  // 14087f8f0

namespace {
struct HandleOrPtr {
    unsigned int handle;
    char* ptr;
};

struct RefPair {
    char* ref;
    char* ptr;
    __forceinline RefPair() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~RefPair() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct RelPtr128 {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}

extern "C" void sub_14087fdb0(float* ascendTimers /* src: GUESS (medium) */) {
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    CombatBehaviorThread* threadCtx = (CombatBehaviorThread*)tlsBase->currentThread;  // src: GUESS (medium)
    CombatController* ascendOwner = ((threadCtx->controller))->combatController;  // src: GUESS (low)

    char* target;  // src: GUESS (low)
    unsigned int targetHandle;  // src: GUESS (low)
    if (ascendOwner->cacheCount != 0) {
        target = (char*)ascendOwner->cachedTarget;
        targetHandle = 0;
    } else {
        targetHandle = ascendOwner->targetHandle;
        target = nullptr;
    }

    HandleOrPtr handleOrPtr;  // src: GUESS (low)
    handleOrPtr.handle = targetHandle;
    handleOrPtr.ptr = target;

    RefPair refPair;  // src: GUESS (low)
    if (targetHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleOrPtr.handle, &refPair.ref);
        target = refPair.ref;
        refPair.ptr = refPair.ref;
    } else {
        refPair.ptr = target;
    }

    // Timer slot [3] is the duration; zero means the ascend window has not started yet.
    if (ascendTimers[3] == 0.0f) {
        CombatBehaviorThread_SetStatus(tlsBase->currentThread, nullptr);
        ascendTimers[2] = AITimer_fTimer;
        ascendTimers[3] = 0.25f;
    }

    float now = AITimer_fTimer;  // src: GUESS (medium)
    if (now - ascendTimers[2] > ascendTimers[3]) {
        CombatBehaviorThread_Descend(tlsBase->currentThread, nullptr);
        *(unsigned int*)&ascendTimers[3] = 0;
    } else {
        if (now - ascendTimers[0] > ascendTimers[1] || CombatUtilities_IsStaggeredOrRecoiling((const Actor*)target)) {
            CombatBehaviorThread* curCtx = (CombatBehaviorThread*)tlsBase->currentThread;  // src: GUESS (medium)
            RelPtr128 relPtr = *(RelPtr128*)&curCtx->currentContextPtr;  // src: GUESS (low)
            char* arg = nullptr;  // src: GUESS (low)
            if (relPtr.base) {
                arg = *relPtr.base + relPtr.offset;
            }
            if (CombatBehaviorContextBlock_CheckStopBlocking(arg)) {
                CombatBehaviorThread_Ascend(tlsBase->currentThread);
            }
        }
    }
}
