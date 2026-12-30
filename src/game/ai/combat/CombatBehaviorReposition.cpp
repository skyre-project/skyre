// CombatBehaviorReposition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorReposition.h
#include "types/CombatBehaviorReposition.h"
#include "types/CombatTargetLocation.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140883400_tmpB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140883400_tmpB {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140883400_tmpA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140883400_tmpA {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
namespace {
// Struct_140883400_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140883400_unk00 {
    unsigned char _pad_0[0x128];
    char* currentContext;                       // 128  src: GUESS (medium)
    char* contextOffset;                       // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_140883400_unk00) == 0x138, "Struct_140883400_unk00 layout");
}
// Opaque_140883400_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140883400_owner;
namespace {
// Struct_140883400_ctxSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140883400_ctxSlot {
    void* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140883400_ctxSlot) == 0x8, "Struct_140883400_ctxSlot layout");
}
// Opaque_140883400_ptrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140883400_ptrB;
namespace {
struct Struct_140883400_ctxInfo;
}
namespace {
// Struct_140883400_ctx_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140883400_ctx::unk158; class not known)
struct Struct_140883400_ctx_unk158 {
    unsigned char _pad_0[0x20];
    Struct_140883400_ctxInfo* unk20;  // 20
};
static_assert(sizeof(Struct_140883400_ctx_unk158) == 0x28, "Struct_140883400_ctx_unk158 layout");
}
namespace {
// Struct_140883400_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140883400_ctx {
    unsigned char _pad_0[0x158];
    Struct_140883400_ctx_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140883400_ctx) == 0x160, "Struct_140883400_ctx layout");
}
namespace {
// Struct_140883400_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140883400_target {
    unsigned char _pad_0[0x8];
    void* ref;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140883400_target) == 0x10, "Struct_140883400_target layout");
}
namespace {
// Struct_140883400_ctxInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140883400_ctxInfo {
    unsigned char _pad_0[0x28];
    unsigned int idA;                 // 28  src: GUESS (low)
    unsigned int idB;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* handleA;                        // D0  src: GUESS (low)
    void* handleB;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140883400_ctxInfo) == 0xE0, "Struct_140883400_ctxInfo layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle /* src: GUESS (low) */, char** out /* src: GUESS (low) */);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(char* ctx /* src: GUESS (low) */);  // 140872fa0
extern "C" bool CombatTargetMapUtilities_ReserveCurrentLocation(void* handleA /* src: GUESS (low) */, void* handleB /* src: GUESS (low) */, volatile long** refOut /* src: GUESS (low) */);  // 14085ca40
extern "C" long long CombatBehaviorAdvance_Enter(void* owner /* src: GUESS (low) */);  // 140882ab0

// sub_140883400  name: CombatBehaviorReposition::Enter  // src: FO4_PDB (order: between 140883300 and 1408835e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 448, here 462)
// sub_140883400: resolves two TLS-held refcounted handles, swaps a shared pointer slot, and releases temporaries.
long long CombatBehaviorReposition::Enter() {
    SKD_FN(140883400);
    Opaque_140883400_owner* owner /* src: GUESS (low) */ = (Opaque_140883400_owner*)this;
    Struct_140883400_ctxSlot* ctxSlot = (Struct_140883400_ctxSlot*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x6A0);  // src: GUESS (low)
    Struct_140883400_ctx* ctx = (Struct_140883400_ctx*)ctxSlot->context;  // src: GUESS (low)
    Struct_140883400_ctxInfo* ctxInfo = ctx->behaviorController->unk20;  // src: GUESS (low)
    Struct_140883400_target* target = 0;  // src: GUESS (low)
    char* handleA;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x48..0x58 {keyA +0x0, ptrA +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v20[0x8 + 0x10];  // src: GUESS (low)
    using slf_v20_t0 = unsigned;
    slf_v20_t0& keyA = *reinterpret_cast<slf_v20_t0*>(slf_v20 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v20_t0) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
    using slf_v20_t1 = char*;
    slf_v20_t1& ptrA = *reinterpret_cast<slf_v20_t1*>(slf_v20 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v20_t1) <= 0x8, "splitlocal_fix: v21 overruns its retail slot");
    char* tmpA[2];  // src: GUESS (low)
    unsigned idA;  // src: GUESS (low)
    if (ctxInfo->cacheCount) {
        handleA = (char*)ctxInfo->handleA;
        idA = 0;
    } else {
        idA = ctxInfo->idA;
        handleA = 0;
    }
    keyA = idA;
    ptrA = handleA;
    tmpA[0] = 0;
    if (idA) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&keyA, tmpA);
        handleA = tmpA[0];
        ctx = (Struct_140883400_ctx*)ctxSlot->context;
    }
    tmpA[1] = handleA;
    Struct_140883400_ctxInfo* info2 = ctx->behaviorController->unk20;  // src: GUESS (low)
    char* handleB;  // src: GUESS (low)
    unsigned idB;  // src: GUESS (low)
    if (info2->cacheCount) {
        handleB = (char*)info2->handleB;
        idB = 0;
    } else {
        idB = info2->idB;
        handleB = 0;
    }
    unsigned keyB = idB;  // src: GUESS (low)
    Opaque_140883400_ptrB* ptrB = (Opaque_140883400_ptrB*)handleB;  // src: GUESS (low)
    char* tmpB[2];  // src: GUESS (low)
    tmpB[0] = 0;
    if (idB) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&keyB, tmpB);
        handleB = tmpB[0];
    }
    tmpB[1] = handleB;
    volatile long* refSlot = 0;  // src: GUESS (low)
    long long result = 0;
    if (CombatTargetMapUtilities_ReserveCurrentLocation(handleA /* src: GUESS (low) */, handleB /* src: GUESS (low) */, &refSlot)) {
        volatile long* newRef = refSlot;  // src: GUESS (low)
        char* pair[2];  // src: GUESS (low)
        pair[0] = ((Struct_140883400_unk00*)ctxSlot->context)->currentContext;
        pair[1] = ((Struct_140883400_unk00*)ctxSlot->context)->contextOffset;
        if (pair[0])
            target = (Struct_140883400_target*)(*(char**)pair[0] + (unsigned)(unsigned long long)pair[1]);
        NiRefObject* oldRef = (NiRefObject*)target->ref;  // src: GUESS (low)
        if ((volatile long*)oldRef != refSlot) {
            if (refSlot)
                _InterlockedIncrement(refSlot + 2);
            *(volatile long**)&target->ref = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        CombatBehaviorThread_Ascend((char*)ctxSlot->context);
    } else {
        result = CombatBehaviorAdvance_Enter(owner);
    }
    NiRefObject* held = (NiRefObject*)refSlot;  // src: GUESS (medium)
    if (held) {
        long r = _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1);
        if (r == 1)
            held->DeleteThis();
    }
    if (tmpB[0]) {
        CombatTargetLocation* innerB = (CombatTargetLocation*)(tmpB[0] + 0x20);  // src: GUESS (low) [retyped innerB -> CombatTargetLocation: GUESS (confidence: medium), read off the code]
        long r = _InterlockedExchangeAdd((volatile long*)&((Struct_140883400_tmpB*)tmpB[0])->refCount[0], -1) - 1;
        if ((r & 0x3FF) == 0)
            innerB->DeleteThis();
    }
    if (tmpA[0]) {
        CombatTargetLocation* innerA = (CombatTargetLocation*)(tmpA[0] + 0x20);  // src: GUESS (low) [retyped innerA -> CombatTargetLocation: GUESS (confidence: medium), read off the code]
        long r = _InterlockedExchangeAdd((volatile long*)&((Struct_140883400_tmpA*)tmpA[0])->refCount[0], -1) - 1;
        if ((r & 0x3FF) == 0)
            innerA->DeleteThis();
    }
    return result;
}
