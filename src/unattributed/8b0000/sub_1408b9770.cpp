// name: CombatBehaviorThread::ExecuteAscendCommand  // src: GUESS (confidence: low) (Gated script command; flag check on target at +0xC8, then calls CombatBehaviorThread::Ascend with a )
// sub_1408b9770: script command handler checking flags at +0xC8 with one handle-ref guard
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1408b9770_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b9770_ptr {
    unsigned char _pad_0[0xC8];
    unsigned int flags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b9770_ptr) == 0xCC, "Struct_1408b9770_ptr layout");
}

// Opaque_1408b9770_paramValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b9770_paramValue;

namespace {
struct Struct_1408b9770_ctxTarget;
}
namespace {
// Struct_1408b9770_ctx_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408b9770_ctx::unk158; class not known)
struct Struct_1408b9770_ctx_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408b9770_ctxTarget* unk20;  // 20
};
static_assert(sizeof(Struct_1408b9770_ctx_unk158) == 0x28, "Struct_1408b9770_ctx_unk158 layout");
}

namespace {
// Struct_1408b9770_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9770_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408b9770_ctx_unk158* combatController;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b9770_ctx) == 0x160, "Struct_1408b9770_ctx layout");
}

namespace {
// Struct_1408b9770_ctxTarget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b9770_ctxTarget {
    unsigned char _pad_0[0x28];
    unsigned int handle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int hasCachedPointer;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    void* cachedPointer;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b9770_ctxTarget) == 0xD8, "Struct_1408b9770_ctxTarget layout");
}

extern "C" unsigned int _tls_index;

// BSPointerHandle::get
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
// CombatBehaviorThread::Ascend
extern "C" void CombatBehaviorThread_Ascend(void* self /* src: GUESS (medium) */);  // 140872fa0
// Actor::UpdateMovementAnimationScale
extern "C" void CombatBehaviorContextMelee_FinishedAttack(void* actor /* src: GUESS (medium) */);  // 1408b8b40

namespace {
struct HandleOrPtr {
    unsigned int handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    __forceinline RefGuard() : ref(nullptr) {}
    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct RefWrap {
    RefGuard g;
    char* ptr;

    __forceinline RefWrap(const HandleOrPtr& hp) {
        if (hp.handle) {
            unsigned int h = hp.handle;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &g.ref);
            ptr = g.ref;
        } else {
            ptr = hp.ptr;
        }
    }
};

struct ParamIter {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}

extern "C" void sub_1408b9770() {
    // thread-local context slot, indexed by _tls_index
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    void** ctxSlot = &threadData->currentThread;  // src: GUESS (medium)
    Struct_1408b9770_ctx* ctx = (Struct_1408b9770_ctx*)*ctxSlot;  // src: GUESS (medium)

    // object reached through ctx+0x158 -> +0x20
    Struct_1408b9770_ctxTarget* ctxTarget = ctx->combatController->unk20;  // src: GUESS (low)
    HandleOrPtr targetHandle;  // src: GUESS (medium)
    if (ctxTarget->hasCachedPointer) {
        targetHandle.ptr = (char*)ctxTarget->cachedPointer;
        targetHandle.handle = 0;
    } else {
        targetHandle.handle = ctxTarget->handle;
        targetHandle.ptr = nullptr;
    }
    RefWrap targetRef(targetHandle);  // src: GUESS (medium)

    // flag bits 0xB0000000 at +0xC8 gate the command
    if ((((Struct_1408b9770_ptr*)targetRef.ptr)->flags & 0xB0000000) == 0) {
        ParamIter paramIter = *(ParamIter*)((char*)*ctxSlot + 0x128);  // src: GUESS (medium)
        Opaque_1408b9770_paramValue* paramValue = nullptr;  // src: GUESS (low)
        if (paramIter.base) {
            paramValue = (Opaque_1408b9770_paramValue*)(*paramIter.base + paramIter.offset);
        }
        CombatBehaviorContextMelee_FinishedAttack(paramValue);
        CombatBehaviorThread_Ascend(*ctxSlot);
    }
}
