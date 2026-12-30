// name: CombatController_ResolveTargetAndNotify  // src: GUESS (confidence: low) (resolves a handle via TLS context, virtual +0x878 test on owner's object, then virtual +0x58 notify )
// sub_1408d7cb0: resolves scene object from TLS context, invokes virtual +0x878 and +0x58, releases ref
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1408d7cb0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d7cb0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408d7cb0_unk158) == 0x28, "Struct_1408d7cb0_unk158 layout");
}

namespace {
// Struct_1408d7cb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d7cb0_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408d7cb0_unk00) == 0x160, "Struct_1408d7cb0_unk00 layout");
}

namespace {
// Struct_1408d7cb0_threadCtxSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d7cb0_threadCtxSlot {
    Struct_1408d7cb0_unk00* behaviorThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d7cb0_threadCtxSlot) == 0x8, "Struct_1408d7cb0_threadCtxSlot layout");
}

namespace {
// Struct_1408d7cb0_notifyCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d7cb0_notifyCtx {
    unsigned char _pad_0[0x28];
    unsigned int sceneHandle;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* sceneObj;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d7cb0_notifyCtx) == 0xD8, "Struct_1408d7cb0_notifyCtx layout");
}

namespace {
// Struct_1408d7cb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d7cb0_owner {
    unsigned char _pad_0[0x10];
    void* sceneNode;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1408d7cb0_owner) == 0x28, "Struct_1408d7cb0_owner layout");
}

extern "C" unsigned int _tls_index;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0

namespace {
struct RefGuard {
    char* p;
    char* copy;
    ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned h;
    unsigned pad;
    char* ptr;
};
}  // namespace

extern "C" bool sub_1408d7cb0(Struct_1408d7cb0_owner* owner /* src: GUESS (low) */) {
    Struct_1408d7cb0_threadCtxSlot* threadCtxSlot = (Struct_1408d7cb0_threadCtxSlot*)(*(char**)(__readgsqword(0x58) + 8ULL * _tls_index) + 0x6A0);  // src: GUESS (medium) TLS thread context slot
    Struct_1408d7cb0_notifyCtx* sceneCtx = (Struct_1408d7cb0_notifyCtx*)((Struct_1408d7cb0_unk158*)threadCtxSlot->behaviorThread->unk158)->unk20;  // src: GUESS (medium) scene context from TLS

    char* sceneObj = nullptr;  // src: GUESS (medium) resolved scene object
    unsigned sceneHandle = 0;  // src: GUESS (medium) handle used when no direct pointer is present
    if (sceneCtx->cacheCount != 0) {
        sceneObj = (char*)sceneCtx->sceneObj;
    } else {
        sceneHandle = sceneCtx->sceneHandle;
    }

    HandlePair hp;  // src: GUESS (low) handle and pointer pair passed to resolver
    hp.h = sceneHandle;
    hp.ptr = sceneObj;

    RefGuard guard;  // src: GUESS (medium) releases the resolved ref on scope exit
    guard.p = nullptr;
    if (sceneHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &guard.p);
        sceneObj = guard.p;
        guard.copy = guard.p;
    } else {
        guard.copy = sceneObj;
    }

    bool testPassed = (*(bool (**)(char*, void*, void*))(*(uintptr_t*)sceneObj + 0x878))(  // src: GUESS (low)
        sceneObj, owner->unk20, nullptr);  // src: GUESS (low) virtual +0x878 test call
    if (testPassed) {
        char* sceneNode = (char*)owner->sceneNode;  // src: GUESS (low) child object notified on success
        Struct_1408d7cb0_notifyCtx* notifyCtx = (Struct_1408d7cb0_notifyCtx*)((Struct_1408d7cb0_unk158*)threadCtxSlot->behaviorThread->unk158)->unk20;  // src: GUESS (low) context passed to notify
        (*(void (**)(char*, char*))(*(uintptr_t*)sceneNode + 0x58))(sceneNode, (char*)notifyCtx);
    }
    return testPassed;  // src: GUESS (low)
}
