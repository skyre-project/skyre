// name: Combat_NotifyResolvedTargetRef  // src: GUESS (confidence: low) (resolves a handle via BSPointerHandle::get, then calls vfunc +0x530 on the reference)
// Updates TLS +0x6a0 context state and calls vfunc +0x530(ref, 1) on the resolved reference.
#include "types/NiRefObject.h"
#include "types/Actor.h"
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
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a0d90_tlsCtx_2) == 0x130, "Struct_1408a0d90_tlsCtx_2 layout");
}

namespace {
struct Struct_1408a0d90_tlsCtx;
}
namespace {
// Struct_1408a0d90_ctxSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a0d90_ctxSlot {
    Struct_1408a0d90_tlsCtx* unk00;  // 00
};
static_assert(sizeof(Struct_1408a0d90_ctxSlot) == 0x8, "Struct_1408a0d90_ctxSlot layout");
}

namespace {
// Struct_1408a0d90_infoArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a0d90_infoArg {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_1408a0d90_infoArg) == 0xD8, "Struct_1408a0d90_infoArg layout");
}

namespace {
// Struct_1408a0d90_tlsCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a0d90_tlsCtx {
    unsigned char _pad_0[0x158];
    Struct_1408a0d90_unk158* unk158;  // 158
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
    Struct_1408a0d90_tlsCtx* tlsCtx = ctxSlot->unk00;  // src: GUESS (medium)
    Struct_1408a0d90_infoArg* ctxInfo = (Struct_1408a0d90_infoArg*)*reinterpret_cast<char**>((char*)(tlsCtx->unk158)->unk20);  // src: GUESS (medium)

    char* refPtr;  // src: GUESS (medium)
    unsigned int handle;  // src: GUESS (high)
    if (ctxInfo->unkC8 != 0) {
        refPtr = (char*)ctxInfo->unkD0;
        handle = 0;
    } else {
        handle = ctxInfo->unk28;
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
        tlsCtx = ctxSlot->unk00;
    } else {
        resolvedRef = refPtr;
    }
    (void)resolvedRef;

    __m128i entryBytes = _mm_loadu_si128(reinterpret_cast<const __m128i*>((char*)((Struct_1408a0d90_tlsCtx_2*)tlsCtx)->unk128));  // src: GUESS (low)
    OffsetEntry entry;  // src: GUESS (medium)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&entry), entryBytes);

    Struct_1408a0d90_ctxSlot* targetSlot = nullptr;  // src: GUESS (medium)
    if (entry.base) {
        targetSlot = (Struct_1408a0d90_ctxSlot*)(*entry.base + entry.offset);
    }
    char* targetObj = (char*)targetSlot->unk00;  // src: GUESS (medium)
    if (targetObj && (targetObj[0x94] & 1) != 0) {
        Struct_1408a0d90_infoArg* infoArg = (Struct_1408a0d90_infoArg*)*reinterpret_cast<char**>((char*)(tlsCtx->unk158)->unk20);  // src: GUESS (medium)
        CombatController_ForceStance(infoArg, 1);
    }

    // Vfunc at +0x530 on the resolved reference, argument 1.
    ((Actor*)refPtr)->DrawWeaponMagicHands(1);
}
