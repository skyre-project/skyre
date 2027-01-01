// name: Actor::GetCombatSpeedScale  // src: GUESS (confidence: low) (returns 1.0f default or sub_1408b4c00actor; resolves handle via BSPointerHandle::get and tests flag )
// sub_1408d0fa0: returns 1.0f or sub_1408b4c00(a1) depending on flags at +0xC8 of TLS context object
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408d0fa0_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408d0fa0_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_1408d0fa0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d0fa0_currentThread {
    unsigned char _pad_0[0x158];
    char* threadContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d0fa0_currentThread) == 0x160, "Struct_1408d0fa0_currentThread layout");
}

namespace {
// Struct_1408d0fa0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0fa0_target {
    unsigned char _pad_0[0xC8];
    unsigned int actorState;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d0fa0_target) == 0xCC, "Struct_1408d0fa0_target layout");
}

namespace {
// Struct_1408d0fa0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0fa0_actor {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1408d0fa0_actor) == 0x18, "Struct_1408d0fa0_actor layout");
}

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" float DAT_141b5be28;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float CombatBehaviorContextMagic_CalcCastMagicChance(void* a1);  // 1408b4c00

namespace {
struct HandlePair {
    unsigned int handle;  // src: GUESS (medium) form handle
    unsigned int pad;
    char* ptr;  // src: GUESS (medium) direct object pointer
};

struct RefGuard {
    char* ref;  // src: GUESS (medium) ref acquired by the handle lookup
    char* ptr;  // src: GUESS (low) cached pointer for the flag test
    // Releases the ref when the last reference is dropped
    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" float sub_1408d0fa0(Struct_1408d0fa0_actor* actor /* src: GUESS (low) */) {
    CombatController* ctx = (CombatController*)((Struct_1408d0fa0_unk158*)(((Struct_1408d0fa0_currentThread*)tls_currentThread)->threadContext))->combatController;  // src: GUESS (medium) TLS context object
    Struct_1408d0fa0_target* target;  // src: GUESS (medium) object whose flags are tested
    unsigned int formHandle;  // src: GUESS (medium) handle taken from ctx
    // Use the direct pointer when set, otherwise fall back to the handle
    if (ctx->cacheCount != 0) {
        target = (Struct_1408d0fa0_target*)ctx->cachedAttacker;
        formHandle = 0;
    } else {
        formHandle = ctx->attackerHandle;
        target = nullptr;
    }

    HandlePair handlePair;  // src: GUESS (low) handle/pointer pair passed to sub_1402676c0
    handlePair.handle = formHandle;
    handlePair.ptr = (char*)target;

    RefGuard refGuard;  // src: GUESS (low) releases the ref acquired by BSPointerHandle::get
    refGuard.ref = nullptr;
    if (formHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.handle, &refGuard.ref);
        target = (Struct_1408d0fa0_target*)refGuard.ref;
        refGuard.ptr = refGuard.ref;
    } else {
        refGuard.ptr = (char*)target;
    }

    unsigned int flags = target->actorState & 0x1C0000u;  // src: GUESS (medium) flag bits tested at +0xC8
    float result;  // src: GUESS (medium) return value
    if (flags != 0 && flags != 0x140000u) {
        result = kFloat_1_copy10;
    } else {
        result = CombatBehaviorContextMagic_CalcCastMagicChance(actor);
    }

    return result;
}
