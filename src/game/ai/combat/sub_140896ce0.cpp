// name: CombatBehaviorContextFlankingMovement::CheckShouldStalk  // src: FO4_PDB (?CheckShouldStalk@CombatBehaviorContextFlankingMovement@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 5.1 above the next one)
// sub_140896ce0: checks if squared threshold exceeds distance metric between two TLS-context handles/objects
#include "types/CombatController.h"
#include "types/Struct_14088d9d0.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140896ce0_unk158: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140896ce0_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (low)
};
}
struct TESObjectREFR;

namespace {
// Struct_140896ce0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896ce0_currentThread {
    unsigned char _pad_0[0x158];
    char* threadContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140896ce0_currentThread) == 0x160, "Struct_140896ce0_currentThread layout");
}

namespace {
// Struct_140896ce0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896ce0_unk10 {
    unsigned char _pad_0[0x19C];
    float attackRange;  // 19C  src: GUESS (low)
};
static_assert(sizeof(Struct_140896ce0_unk10) == 0x1A0, "Struct_140896ce0_unk10 layout");
}

extern "C" __declspec(thread) void* tls_currentThread;
extern "C" float DAT_1420a2338;

// BSPointerHandle::get
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 1402676c0
// GetDistanceBetweenPoints
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* a /* src: GUESS (low) */, const TESObjectREFR* b /* src: GUESS (low) */);  // 14086a730

namespace {

struct HandleEntry {
    unsigned handle;
    char* ptr;
};

struct RefPair {
    char* ref;
    char* ptr;

    __forceinline RefPair(const HandleEntry& e) : ref(nullptr) {
        if (e.handle) {
            unsigned h = e.handle;  // src: GUESS (medium) handle copy passed by address
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &ref);
            ptr = ref;
        } else {
            ptr = e.ptr;
        }
    }

    __forceinline ~RefPair() {
        if (ref) {
            char* base = ref + 0x20;  // src: GUESS (medium) refcounted block header at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

__forceinline HandleEntry GetEntryA() {
    CombatController* ctx = (CombatController*)((Struct_140896ce0_unk158*)(((Struct_140896ce0_currentThread*)tls_currentThread)->threadContext))->combatController;  // src: GUESS (medium) per-thread context
    HandleEntry e;
    if (ctx->cacheCount) {
        e.ptr = (char*)ctx->cachedAttacker;
        e.handle = 0;
    } else {
        e.handle = ctx->attackerHandle;
        e.ptr = nullptr;
    }
    return e;
}

__forceinline HandleEntry GetEntryB() {
    CombatController* ctx = (CombatController*)((Struct_140896ce0_unk158*)(((Struct_140896ce0_currentThread*)tls_currentThread)->threadContext))->combatController;  // src: GUESS (medium) per-thread context
    HandleEntry e;
    if (ctx->cacheCount) {
        e.ptr = (char*)ctx->cachedTarget;
        e.handle = 0;
    } else {
        e.handle = ctx->targetHandle;
        e.ptr = nullptr;
    }
    return e;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140896ce0() {
    Struct_14088d9d0* ctx = (Struct_14088d9d0*)((Struct_140896ce0_unk158*)(((Struct_140896ce0_currentThread*)tls_currentThread)->threadContext))->combatController;  // src: GUESS (medium) per-thread context
    float thresh = fCombatFlankingStalkRange + ((Struct_140896ce0_unk10*)ctx->unk10)->attackRange;  // src: GUESS (medium) base threshold plus offset

    HandleEntry handleEntryA = GetEntryA();  // src: GUESS (medium) first handle entry
    RefPair refPairA(handleEntryA);  // src: GUESS (medium) resolved first object

    HandleEntry handleEntryB = GetEntryB();  // src: GUESS (medium) second handle entry
    RefPair refPairB(handleEntryB);  // src: GUESS (medium) resolved second object

    float dist = CombatUtilities_CalculateDistanceSquared_6a730((const TESObjectREFR*)refPairA.ptr, (const TESObjectREFR*)refPairB.ptr);  // src: GUESS (medium) distance between the two objects
    return (thresh * thresh) > dist;
}
