// CombatBehaviorRangedAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorRangedAttack.h
#include "types/CombatBehaviorRangedAttack.h"
#include "types/Struct_14055e200.h"
#include "types/Struct_14055d960.h"
#include "types/CombatThreadContext.h"
#include <intrin.h>
#include <stdint.h>
#include "ref_release.h"

namespace {
// Struct_14055dc90_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055dc90_unk158 {
    unsigned char _pad_0[0x20];
    char* threadContext;  // 20  src: GUESS (medium)
};
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (medium) */, void* outRef /* src: GUESS (medium) */);  // 1402676c0
extern "C" unsigned int CombatAnimation_ConstructAndExecute_0e4c0(void* anim /* src: GUESS (low) */, int state /* src: GUESS (medium) */);  // 14080e4c0
// 14080e4c0: CombatAnimation::ConstructAndExecute
namespace {
struct HandleEntry {
    unsigned int handle;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)
};

struct RefGuard {
    char* ref;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)

    __forceinline RefGuard(const HandleEntry& h) : ref(nullptr) {
        if (h.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(const_cast<unsigned int*>(&h.handle), &ref);
            ptr = ref;
        } else {
            ptr = h.ptr;
        }
    }

    __forceinline ~RefGuard() {
        if (ref) {
            char* base = ref + 0x20;
            refs::Release((BSHandleRefObject*)base);
        }
    }
};
}

namespace {
// Struct_14055dc90_guard_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055dc90_guard_ptr {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_14055dc90_guard_ptr) == 0xCC, "Struct_14055dc90_guard_ptr layout");
// Struct_14055dc90_currentThread: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055dc90_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14055dc90_currentThread) == 0x160, "Struct_14055dc90_currentThread layout");
}

// sub_14055dc90  name: CombatBehaviorRangedAttack::Exit  // src: LE_MAP (?Exit@CombatBehaviorRangedAttack@@QAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
// Clears flag bits on target and dispatches state update 7 to the TLS-selected reference.
void CombatBehaviorRangedAttack::Exit() {
    SKD_FN(14055dc90);
    Struct_14055d960* holder /* src: GUESS (low) */ = (Struct_14055d960*)this;
    Struct_14055e200* target = holder->aimController;  // src: GUESS (high)
    if (target) {
        // Clear the flag bits of the target.
        target->unk3C &= 0xFFFFFEBF;
    }

    CombatThreadContext* tlsObj = (CombatThreadContext*)((Struct_14055dc90_unk158*)(((Struct_14055dc90_currentThread*)tls_currentThread)->controller))->threadContext;  // src: GUESS (medium)
    HandleEntry entry;  // src: GUESS (medium)
    if (tlsObj->useActorPointers != 0) {
        entry.ptr = (char*)tlsObj->actor;
        entry.handle = 0;
    } else {
        entry.handle = tlsObj->actorHandle;
        entry.ptr = nullptr;
    }

    RefGuard guard(entry);  // src: GUESS (medium)
    if (guard.ptr) {
        unsigned int stateBits = (((Struct_14055dc90_guard_ptr*)guard.ptr)->stateFlags >> 28) - 8;  // src: GUESS (low)
        if (stateBits <= 2) {
            // State update 7 is dispatched only for states 8..10.
            CombatAnimation_ConstructAndExecute_0e4c0(guard.ptr, 7);
        }
    }
}
