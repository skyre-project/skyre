// name: CombatBehaviorContextRangedMovement::CheckOutOfRange  // src: FO4_PDB (?CheckOutOfRange@CombatBehaviorContextRangedMovement@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 6.3)
// sub_1408c3e70: checks if the angle between two actors from TLS context is outside [min, max] bounds
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408c3e70_GetSlot0_unk158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408c3e70_GetSlot0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408c3e70_GetSlot0_unk158) == 0x28, "Struct_1408c3e70_GetSlot0_unk158 layout");
}

namespace {
// Struct_1408c3e70_GetSlot0_tls: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408c3e70_GetSlot0_tls {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408c3e70_GetSlot0_tls) == 0x160, "Struct_1408c3e70_GetSlot0_tls layout");
}

struct TESObjectREFR;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float CombatNavmeshSearchT_Distance(TESObjectREFR* first, void* second, float t);  // 14086a460
extern "C" void sub_1408f36d0(void* actor, void* outMin, void* outMax);

extern "C" float DAT_1420a15b8;
extern "C" __declspec(thread) char* tls_currentThread;

namespace {

struct HandleOrPtr {
    unsigned handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    __forceinline RefGuard() : ref(0) {}
    __forceinline ~RefGuard() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct RefPair {
    RefGuard guard;
    char* ptr;

    __forceinline RefPair(const HandleOrPtr& hp) {
        if (hp.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(const_cast<unsigned*>(&hp.handle), &guard.ref);
            ptr = guard.ref;
        } else {
            ptr = hp.ptr;
        }
    }
};

__forceinline HandleOrPtr GetSlot0(Struct_1408c3e70_GetSlot0_tls* tls) {
    HandleOrPtr res;
    CombatController* ctx = (CombatController*)((Struct_1408c3e70_GetSlot0_unk158*)tls->unk158)->unk20;
    if (ctx->cacheCount) {
        res.ptr = (char*)ctx->cachedAttacker;
        res.handle = 0;
    } else {
        res.handle = ctx->attackerHandle;
        res.ptr = 0;
    }
    return res;
}

__forceinline HandleOrPtr GetSlot1(Struct_1408c3e70_GetSlot0_tls* tls) {
    HandleOrPtr res;
    CombatController* ctx = (CombatController*)((Struct_1408c3e70_GetSlot0_unk158*)tls->unk158)->unk20;
    if (ctx->cacheCount) {
        res.ptr = (char*)ctx->cachedTarget;
        res.handle = 0;
    } else {
        res.handle = ctx->targetHandle;
        res.ptr = 0;
    }
    return res;
}

}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1408c3e70() {
    RefPair firstRef(GetSlot0((Struct_1408c3e70_GetSlot0_tls*)tls_currentThread));  // src: GUESS (low) first actor from slot 0
    RefPair secondRef(GetSlot1((Struct_1408c3e70_GetSlot0_tls*)tls_currentThread));  // src: GUESS (low) second actor from slot 1

    float minVal = 0.0f;  // src: GUESS (medium) lower angle bound
    float maxVal = 0.0f;  // src: GUESS (medium) upper angle bound
    sub_1408f36d0(firstRef.ptr, &minVal, &maxVal);

    bool res = true;  // src: GUESS (medium) result: angle is outside the bounds
    float val = CombatNavmeshSearchT_Distance((TESObjectREFR*)firstRef.ptr, secondRef.ptr, fCombatAnticipateTime);  // src: GUESS (medium) measured angle
    if (val >= minVal) {
        res = maxVal < val;
    }
    return (unsigned int)(bool)(res);
}
