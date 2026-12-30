// name: CombatAnimation::ExecuteOnCurrentTarget  // src: GUESS (confidence: low) (resolves a target from TLS context direct pointer or handle, then calls ConstructAndExecute with 4)
// sub_14087ff30: resolves actor/ref from TLS +0x6A0 and calls sub_14080e4c0 with 4
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>

namespace {
struct Struct_14087ff30_subObj;
}
namespace {
// Struct_14087ff30_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087ff30_unk158 {
    unsigned char _pad_0[0x20];
    Struct_14087ff30_subObj* unk20;  // 20
};
static_assert(sizeof(Struct_14087ff30_unk158) == 0x28, "Struct_14087ff30_unk158 layout");
}

namespace {
struct Struct_14087ff30_tlsCtx;
}

namespace {
// Struct_14087ff30_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087ff30_tlsBase {
    unsigned char _pad_0[0x6A0];
    Struct_14087ff30_tlsCtx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14087ff30_tlsBase) == 0x6A8, "Struct_14087ff30_tlsBase layout");
}

namespace {
// Struct_14087ff30_tlsCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087ff30_tlsCtx {
    unsigned char _pad_0[0x158];
    Struct_14087ff30_unk158* behaviorController;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14087ff30_tlsCtx) == 0x160, "Struct_14087ff30_tlsCtx layout");
}

namespace {
// Struct_14087ff30_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087ff30_subObj {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087ff30_subObj) == 0xD8, "Struct_14087ff30_subObj layout");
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
    Struct_14087ff30_tlsBase* tlsBase = (Struct_14087ff30_tlsBase*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) per-thread data block
    Struct_14087ff30_tlsCtx* tlsCtx = tlsBase->currentThread;  // src: GUESS (low) context stored at TLS +0x6A0
    Struct_14087ff30_subObj* subObj = (tlsCtx->behaviorController)->unk20;  // src: GUESS (low) nested object at ctx+0x158 -> +0x20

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
