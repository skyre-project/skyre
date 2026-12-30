// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
// sub_1408bae30: resolves current TLS actor/object ref and invokes sub_1408b8b40 + sub_140872fa0 if not flagged
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1408bae30_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bae30_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bae30_unk158) == 0x28, "Struct_1408bae30_unk158 layout");
}

namespace {
// Struct_1408bae30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bae30_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_1408bae30_unk00) == 0x160, "Struct_1408bae30_unk00 layout");
}

namespace {
// Struct_1408bae30_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bae30_resolved {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bae30_resolved) == 0xCC, "Struct_1408bae30_resolved layout");
}

// Opaque_1408bae30_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bae30_v2;

namespace {
// Struct_1408bae30_tlsPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bae30_tlsPtr {
    Struct_1408bae30_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bae30_tlsPtr) == 0x8, "Struct_1408bae30_tlsPtr layout");
}

namespace {
// Struct_1408bae30_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bae30_v1 {
    unsigned char _pad_0[0x28];
    unsigned int selfHandle;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int hasDirectSelf;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    void* directSelf;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bae30_v1) == 0xD8, "Struct_1408bae30_v1 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorContextMelee_FinishedAttack(void* self);  // 1408b8b40

extern "C" __declspec(thread) char* tls_currentThread;

namespace {

struct HandleAndPtr {
    unsigned handle;
    char* ptr;
};

struct HandleGuard {
    char* out;
    char* ptr;

    __forceinline ~HandleGuard() {
        if (out) {
            char* rcObj = out + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct CmdPair {
    char** base;
    unsigned offset;
    unsigned pad;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1408bae30() {
    Struct_1408bae30_tlsPtr* tlsPtr = (Struct_1408bae30_tlsPtr*)&tls_currentThread;
    Struct_1408bae30_v1* state = (Struct_1408bae30_v1*)((Struct_1408bae30_unk158*)tlsPtr->thread->unk158)->context;
    Opaque_1408bae30_v2* target = nullptr;

    HandleAndPtr hp;
    if (state->hasDirectSelf != 0) {
        hp.ptr = (char*)state->directSelf;
        hp.handle = 0;
    } else {
        hp.handle = state->selfHandle;
        hp.ptr = nullptr;
    }

    HandleGuard guard;
    Struct_1408bae30_resolved* resolved = (Struct_1408bae30_resolved*)hp.ptr;
    guard.out = nullptr;
    if (hp.handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.out);
        resolved = (Struct_1408bae30_resolved*)guard.out;
    }
    guard.ptr = (char*)resolved;

    if ((resolved->stateFlags & 0xB0000000u) == 0) {
        CmdPair cmd = *(CmdPair*)(tlsPtr->thread)->unk128;
        if (cmd.base) {
            target = (Opaque_1408bae30_v2*)(*cmd.base + cmd.offset);
        }
        CombatBehaviorContextMelee_FinishedAttack(target);
        CombatBehaviorThread_Ascend(tlsPtr->thread);
    }
}
