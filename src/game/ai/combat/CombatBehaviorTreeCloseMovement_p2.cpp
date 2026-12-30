// CombatBehaviorTreeCloseMovement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCloseMovement.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorTreeCloseMovement.cpp.
#include "types/CombatController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatBehaviorTreeCloseMovement.h"
#include "global_names.h"  // global names

namespace {
// Struct_140882350_GetEntryA_unk158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140882350_GetEntryA_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140882350_GetEntryA_unk158) == 0x28, "Struct_140882350_GetEntryA_unk158 layout");
}

namespace {
// Struct_140882350_GetEntryA_ctx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140882350_GetEntryA_ctx {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140882350_GetEntryA_ctx) == 0x160, "Struct_140882350_GetEntryA_ctx layout");
}

namespace {
struct Struct_140882350_subCtx;
}
namespace {
// Struct_140882350_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882350_unk158 {
    unsigned char _pad_0[0x20];
    Struct_140882350_subCtx* unk20;  // 20
};
static_assert(sizeof(Struct_140882350_unk158) == 0x28, "Struct_140882350_unk158 layout");
}

namespace {
// Struct_140882350_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882350_ctx {
    unsigned char _pad_0[0x158];
    Struct_140882350_unk158* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140882350_ctx) == 0x160, "Struct_140882350_ctx layout");
}

namespace {
// Struct_140882350_subCtx_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140882350_subCtx::unk10; class not known)
struct Struct_140882350_subCtx_unk10 {
    unsigned char _pad_0[0x19C];
    float unk19C;  // 19C
};
static_assert(sizeof(Struct_140882350_subCtx_unk10) == 0x1A0, "Struct_140882350_subCtx_unk10 layout");
}

namespace {
// Struct_140882350_subCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882350_subCtx {
    unsigned char _pad_0[0x10];
    Struct_140882350_subCtx_unk10* combatStyle;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140882350_subCtx) == 0x18, "Struct_140882350_subCtx layout");
}
namespace {
// Struct_140882350_tlsSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140882350_tlsSlot {
    unsigned char _pad_0[0x6A0];
    Struct_140882350_ctx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_140882350_tlsSlot) == 0x6A8, "Struct_140882350_tlsSlot layout");
}
extern "C" unsigned int _tls_index;
extern "C" const float DAT_141b5be28;
extern "C" const float DAT_1420a15b8;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatTargetLocation_CheckAngle(char* self, float* from, float* to, float scale);  // 140858be0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(Actor* a, Actor* b);  // 14086a730
extern "C" void CombatAIFormulas_CalcAdvanceRanges(Actor* a1, Actor* a2, float* a3, float* a4);  // 1408f1c90
namespace {

struct HandleEntry {
    unsigned int handle;  // src: GUESS (medium) handle id, zero when the ptr is used directly
    char* ptr;  // src: GUESS (medium) direct pointer, used when handle is zero
};

struct ResolvedRef {
    char* ref;  // src: GUESS (medium) resolved handle target, holds a refcount at +0x20
    char* ptr;  // src: GUESS (medium) object pointer used by the caller

    __forceinline ResolvedRef(const HandleEntry& h /* src: GUESS (high) entry to resolve */) : ref(nullptr) {
        if (h.handle) {
            unsigned int tmp = h.handle;  // src: GUESS (medium) local copy passed by address
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&tmp, &ref);
            ptr = ref;
        } else {
            ptr = h.ptr;
        }
    }

    __forceinline ~ResolvedRef() {
        if (ref) {
            char* rc = ref + 0x20;  // src: GUESS (medium) refcount block of the resolved ref
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline HandleEntry GetEntryA(Struct_140882350_GetEntryA_ctx* ctx /* src: GUESS (medium) TLS context */) {
    HandleEntry e;  // src: GUESS (low) return value
    CombatController* subCtx = (CombatController*)((Struct_140882350_GetEntryA_unk158*)ctx->controller)->unk20;  // src: GUESS (medium) sub-context
    if (subCtx->cacheCount) {
        e.ptr = (char*)subCtx->cachedAttacker;
        e.handle = 0;
    } else {
        e.handle = subCtx->attackerHandle;
        e.ptr = nullptr;
    }
    return e;
}

__forceinline HandleEntry GetEntryB(Struct_140882350_GetEntryA_ctx* ctx /* src: GUESS (medium) TLS context */) {
    HandleEntry e;  // src: GUESS (low) return value
    CombatController* subCtx = (CombatController*)((Struct_140882350_GetEntryA_unk158*)ctx->controller)->unk20;  // src: GUESS (medium) sub-context
    if (subCtx->cacheCount) {
        e.ptr = (char*)subCtx->cachedTarget;
        e.handle = 0;
    } else {
        e.handle = subCtx->targetHandle;
        e.ptr = nullptr;
    }
    return e;
}

}

// sub_140882350  name: CombatBehaviorContextCloseMovement::CheckOutOfRange  // src: FO4_PDB (?CheckOutOfRange@CombatBehaviorContextCloseMovement@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 21.1, gap 10.8)
// sub_140882350: checks distance/LOS condition between two TLS-context actor refs
unsigned int CombatBehaviorTreeCloseMovement::IsTargetOutOfCloseRange() {
    SKD_FN(140882350);
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high) TLS block from gs:[0x58]
    Struct_140882350_tlsSlot* tlsSlot = (Struct_140882350_tlsSlot*)tlsBase[_tls_index];  // src: GUESS (high) this thread's TLS slot

    HandleEntry entryA = GetEntryA((Struct_140882350_GetEntryA_ctx*)tlsSlot->currentThread);  // src: GUESS (medium) first handle entry
    ResolvedRef refA(entryA);
    Actor* ptrA = (Actor*)(refA.ptr);  // src: GUESS (medium) first actor pointer

    HandleEntry entryB = GetEntryB((Struct_140882350_GetEntryA_ctx*)tlsSlot->currentThread);  // src: GUESS (medium) second handle entry
    ResolvedRef refB(entryB);
    Actor* ptrB = (Actor*)(refB.ptr);  // src: GUESS (medium) second actor pointer

    float distA = 0.0f;  // src: GUESS (medium) out distance from sub_1408f1c90
    float distB = 0.0f;  // src: GUESS (medium) out distance from sub_1408f1c90
    CombatAIFormulas_CalcAdvanceRanges(ptrA, ptrB, &distA, &distB);

    Struct_140882350_ctx* ctx = tlsSlot->currentThread;  // src: GUESS (medium) TLS context
    Struct_140882350_subCtx* subCtx = (ctx->controller)->unk20;  // src: GUESS (medium) sub-context
    float threshold = subCtx->combatStyle->unk19C + distA;  // src: GUESS (low) combined range limit

    bool result;  // src: GUESS (medium) true when the LOS check blocks the match
    if (this->name.data &&
        CombatUtilities_CalculateDistanceSquared_6a730(ptrA, ptrB) < (threshold * threshold) &&
        CombatTargetLocation_CheckAngle(this->name.data, (float*)&ptrB->data.location, (float*)&ptrA->data.location, kFloat_1_copy10)) {
        result = false;
    } else {
        float d = ptrA->CombatNavmeshSearchT_CalcSquaredDistanceWithRadii(ptrB, fCombatAnticipateTime);  // src: GUESS (medium) distance between the two refs
        result = d > (threshold * threshold);
    }

    return (unsigned int)(bool)(result);
}
