// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; 40 of 40 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1408bad30: resolves current TLS context object and dispatches cleanup if not flagged
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1408bad30_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bad30_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bad30_unk158) == 0x28, "Struct_1408bad30_unk158 layout");
}

namespace {
// Struct_1408bad30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bad30_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_1408bad30_unk00) == 0x160, "Struct_1408bad30_unk00 layout");
}

namespace {
// Struct_1408bad30_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bad30_ptr {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bad30_ptr) == 0xCC, "Struct_1408bad30_ptr layout");
}

namespace {
// Struct_1408bad30_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bad30_rsi {
    Struct_1408bad30_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bad30_rsi) == 0x8, "Struct_1408bad30_rsi layout");
}

namespace {
// Struct_1408bad30_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bad30_v1 {
    unsigned char _pad_0[0x28];
    unsigned int selfHandle;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int hasDirectSelf;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    Struct_1408bad30_ptr* directSelf;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bad30_v1) == 0xD8, "Struct_1408bad30_v1 layout");
}

extern "C" __declspec(thread) char* tls_currentThread;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorContextMelee_FinishedAttack(void* self);  // 1408b8b40

namespace {

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            unsigned prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    char* ptr;
};

struct Data128 {
    char** base;
    unsigned offset;
    unsigned pad;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1408bad30() {
    Struct_1408bad30_rsi* rsi = (Struct_1408bad30_rsi*)&tls_currentThread;
    Struct_1408bad30_v1* state = (Struct_1408bad30_v1*)((Struct_1408bad30_unk158*)rsi->thread->unk158)->context;

    Struct_1408bad30_ptr* ptr = nullptr;
    unsigned handle;
    if (state->hasDirectSelf != 0) {
        ptr = state->directSelf;
        handle = 0;
    } else {
        handle = state->selfHandle;
    }

    HandlePair hp;
    hp.handle = handle;
    hp.ptr = (char*)ptr;

    RefGuard guard;
    guard.p = nullptr;
    char* out = nullptr;
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &out);
        guard.p = out;
        ptr = (Struct_1408bad30_ptr*)out;
    }
    hp.ptr = (char*)ptr;

    if ((ptr->stateFlags & 0xB0000000u) == 0) {
        Data128 d = *(Data128*)(rsi->thread)->unk128;
        char* arg = nullptr;
        if (d.base != nullptr) {
            arg = *d.base + d.offset;
        }
        CombatBehaviorContextMelee_FinishedAttack(arg);
        CombatBehaviorThread_Ascend(rsi->thread);
    }
}
