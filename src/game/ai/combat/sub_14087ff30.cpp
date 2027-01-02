// name: CombatAnimation::ExecuteOnCurrentTarget  // src: GUESS (confidence: low) (resolves a target from TLS context direct pointer or handle, then calls ConstructAndExecute with 4)
// sub_14087ff30: resolves actor/ref from TLS +0x6A0 and calls sub_14080e4c0 with 4
#include "types/NiRefObject.h"
#include "tls_block.h"
#include "types/CombatBehaviorThread.h"
#include "types/CombatController.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14087ff30_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087ff30_unk158 {
    unsigned char _pad_0[0x20];
    CombatController* unk20;  // 20
};
static_assert(sizeof(Struct_14087ff30_unk158) == 0x28, "Struct_14087ff30_unk158 layout");
}

extern "C" unsigned int _tls_index;

// BSPointerHandle::get
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
// CombatAnimation::ConstructAndExecute
extern "C" unsigned int CombatAnimation_ConstructAndExecute_0e4c0(void* self, int formIndex);  // 14080e4c0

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
}

extern "C" void sub_14087ff30() {
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) per-thread data block
    CombatBehaviorThread* tlsCtx = (CombatBehaviorThread *)tlsBase->currentThread;  // src: GUESS (low) context stored at TLS +0x6A0
    CombatController* subObj = (((Struct_14087ff30_unk158 *)tlsCtx->controller))->unk20;  // src: GUESS (low) nested object at ctx+0x158 -> +0x20

    char* target;  // src: GUESS (medium) pointer passed to sub_14080e4c0
    unsigned int handle;  // src: GUESS (medium) form handle, zero means no handle
    if (subObj->cacheCount != 0) {
        target = (char*)subObj->cachedAttacker;
        handle = 0;
    } else {
        handle = subObj->attackerHandle;
        target = nullptr;
    }

    HandleOrPtr hp;  // src: GUESS (medium) pairs the handle with its direct pointer
    hp.handle = handle;
    hp.ptr = target;

    RefPair rp;  // src: GUESS (medium) holds the ref resolved from the handle, released on scope exit
    if (handle != 0) {
        // resolve the handle to a ref before using it
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &rp.ref);
        target = rp.ref;
        rp.ptr = rp.ref;
    } else {
        rp.ptr = target;
    }

    CombatAnimation_ConstructAndExecute_0e4c0(target, 4);
}
