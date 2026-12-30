// name: CombatBehaviorContextBlock::CheckStopBlocking  // src: GUESS (confidence: high) (true once the target no longer attacks within its strike angle; the block nodes then ascend)
// sub_14087f8f0: checks line-of-sight / interaction state between the two TLS- cached script refs (+0x6A0)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
struct Actor;

namespace {
// Struct_14087f8f0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087f8f0_r {
    unsigned char _pad_0[0x20];
    unsigned char handleBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14087f8f0_r) == 0x28, "Struct_14087f8f0_r layout");
}

namespace {
struct Struct_14087f8f0_state1;
}
namespace {
// Struct_14087f8f0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087f8f0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_14087f8f0_state1* unk20;  // 20
};
static_assert(sizeof(Struct_14087f8f0_unk158) == 0x28, "Struct_14087f8f0_unk158 layout");
}

namespace {
// Struct_14087f8f0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087f8f0_ctx {
    unsigned char _pad_0[0x158];
    Struct_14087f8f0_unk158* treeState;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14087f8f0_ctx) == 0x160, "Struct_14087f8f0_ctx layout");
}

namespace {
// Struct_14087f8f0_state1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087f8f0_state1 {
    unsigned char _pad_0[0x28];
    unsigned int selfHandle;                 // 28  src: GUESS (low)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int hasDirectTarget;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* directSelf;                        // D0  src: GUESS (low)
    void* directTarget;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087f8f0_state1) == 0xE0, "Struct_14087f8f0_state1 layout");
}

extern "C" unsigned _tls_index;
extern "C" float DAT_1420a19d8;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" char* Actor_GetCurrentAttackData(Actor* a);  // 1406ca270
extern "C" bool Actor_IsAttacking_cb920(Actor* a);  // 1406cb920
extern "C" bool Actor_IsAttackState6(void* a);  // 1406cba10
extern "C" bool CombatUtilities_IsTargetWithinStrikeAngle(char* a1, char* a2, float* a3, float* a4, char* a5, float a6, float* a7, char a8);  // 140867ca0

namespace {

struct HandleEntry {
    unsigned handle;
    char* ptr;
};

struct ResolvedRef {
    char* ref;
    char* ptr;

    __forceinline ResolvedRef(const HandleEntry& h) : ref(nullptr) {
        if (h.handle) {
            unsigned tmp = h.handle;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&tmp, &ref);
            ptr = ref;
        } else {
            ptr = h.ptr;
        }
    }

    __forceinline ~ResolvedRef() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14087f8f0() {
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_14087f8f0_ctx* ctx = (Struct_14087f8f0_ctx*)*(char**)&tlsBase->currentThread;
    Struct_14087f8f0_state1* state1 = (ctx->treeState)->unk20;

    HandleEntry firstHandle;
    if (state1->hasDirectTarget != 0) {
        firstHandle.ptr = (char*)state1->directSelf;
        firstHandle.handle = 0;
    } else {
        firstHandle.handle = state1->selfHandle;
        firstHandle.ptr = nullptr;
    }

    char* ref1 = nullptr;
    char* ptr1;
    if (firstHandle.handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstHandle.handle, &ref1);
        ptr1 = ref1;
        ctx = (Struct_14087f8f0_ctx*)*(char**)&tlsBase->currentThread;
    } else {
        ptr1 = firstHandle.ptr;
    }
    struct Guard {
        char*& ref;
        char* ptr;
        __forceinline ~Guard() {
            Struct_14087f8f0_r* r = (Struct_14087f8f0_r*)ref;
            if (r) {
                NiRefObject* rc = (NiRefObject*)&r->handleBase;  // src: GUESS (confidence: low) (read off the code: rc -> NiRefObject)
                if (((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1) & 0x3FF) == 0) {
                    rc->DeleteThis();
                }
            }
        }
    } g1{ref1, ptr1};

    Struct_14087f8f0_state1* state2 = (ctx->treeState)->unk20;
    HandleEntry secondHandle;
    if (state2->hasDirectTarget != 0) {
        secondHandle.ptr = (char*)state2->directTarget;
        secondHandle.handle = 0;
    } else {
        secondHandle.handle = state2->targetHandle;
        secondHandle.ptr = nullptr;
    }

    char* ref2 = nullptr;
    char* ptr2;
    if (secondHandle.handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondHandle.handle, &ref2);
        ptr2 = ref2;
    } else {
        ptr2 = secondHandle.ptr;
    }
    Guard g2{ref2, ptr2};

    bool result = true;
    if (Actor_IsAttackState6(ptr1)) {
        result = false;
    } else if (Actor_IsAttacking_cb920((Actor*)ptr2)) {
        char* attackInfo = *(char**)Actor_GetCurrentAttackData((Actor*)ptr2);
        if (CombatUtilities_IsTargetWithinStrikeAngle(ptr2, ptr1, (float*)&((TESObjectREFR*)ptr2)->data.location.x, (float*)&((TESObjectREFR*)ptr1)->data.location.x, attackInfo, fCombatBlockAttackStrikeAngleMult, nullptr, 0)) {
            result = false;
        }
    }

    return result;
}
