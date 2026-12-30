// name: Combat_NotifyResolvedTargetRef  // src: GUESS (confidence: low) (resolves a handle via BSPointerHandle::get, then calls vfunc +0x530 on the reference)
// Updates TLS +0x6a0 context state and calls vfunc +0x530(ref, 1) on the resolved reference.
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1408a0d90_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a0d90_unk158 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a0d90_unk158) == 0x28, "Struct_1408a0d90_unk158 layout");
}

namespace {
// Struct_1408a0d90_tlsCtx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a0d90_tlsCtx_2 {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408a0d90_tlsCtx_2) == 0x130, "Struct_1408a0d90_tlsCtx_2 layout");
}

namespace {
struct Struct_1408a0d90_tlsCtx;
}
namespace {
// Struct_1408a0d90_ctxSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a0d90_ctxSlot {
    Struct_1408a0d90_tlsCtx* behaviorThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a0d90_ctxSlot) == 0x8, "Struct_1408a0d90_ctxSlot layout");
}

// CombatController in sub_1408a0d90: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1408a0d90_tlsCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a0d90_tlsCtx {
    unsigned char _pad_0[0x158];
    Struct_1408a0d90_unk158* behaviorController;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a0d90_tlsCtx) == 0x160, "Struct_1408a0d90_tlsCtx layout");
}

extern "C" unsigned int _tls_index;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatController_ForceStance(void* a, unsigned char b);  // 140561bf0

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = reinterpret_cast<volatile long*>(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct OffsetEntry {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}  // namespace

extern "C" void sub_1408a0d90() {
    char** tlsBlock = reinterpret_cast<char**>(__readgsqword(0x58));  // src: GUESS (medium)
    Struct_1408a0d90_ctxSlot* ctxSlot = (Struct_1408a0d90_ctxSlot*)(tlsBlock[_tls_index] + 0x6A0);  // src: GUESS (medium)
    Struct_1408a0d90_tlsCtx* tlsCtx = ctxSlot->behaviorThread;  // src: GUESS (medium)
    CombatController* ctxInfo = (CombatController*)*reinterpret_cast<char**>((char*)(tlsCtx->behaviorController)->unk20);  // src: GUESS (medium)

    char* refPtr;  // src: GUESS (medium)
    unsigned int handle;  // src: GUESS (high)
    if (ctxInfo->cacheCount != 0) {
        refPtr = (char*)ctxInfo->cachedAttacker;
        handle = 0;
    } else {
        handle = ctxInfo->attackerHandle;
        refPtr = nullptr;
    }

    HandlePair handlePair;  // src: GUESS (medium)
    handlePair.handle = handle;
    handlePair.ptr = refPtr;

    // Non-zero handle: resolve it through BSPointerHandle::get (sub_1402676c0).
    RefGuard refGuard;  // src: GUESS (medium)
    char* volatile resolvedRef;  // src: GUESS (medium)
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.handle, &refGuard.p);
        refPtr = refGuard.p;
        resolvedRef = refGuard.p;
        tlsCtx = ctxSlot->behaviorThread;
    } else {
        resolvedRef = refPtr;
    }
    (void)resolvedRef;

    __m128i entryBytes = _mm_loadu_si128(reinterpret_cast<const __m128i*>((char*)((Struct_1408a0d90_tlsCtx_2*)tlsCtx)->contextStack));  // src: GUESS (low)
    OffsetEntry entry;  // src: GUESS (medium)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&entry), entryBytes);

    Struct_1408a0d90_ctxSlot* targetSlot = nullptr;  // src: GUESS (medium)
    if (entry.base) {
        targetSlot = (Struct_1408a0d90_ctxSlot*)(*entry.base + entry.offset);
    }
    char* targetObj = (char*)targetSlot->behaviorThread;  // src: GUESS (medium)
    if (targetObj && (targetObj[0x94] & 1) != 0) {
        CombatController* infoArg = (CombatController*)*reinterpret_cast<char**>((char*)(tlsCtx->behaviorController)->unk20);  // src: GUESS (medium)
        CombatController_ForceStance(infoArg, 1);
    }

    // Vfunc at +0x530 on the resolved reference, argument 1.
    ((Actor*)refPtr)->DrawWeaponMagicHands(1);
}
