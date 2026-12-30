// name: HavokError::DispatchToThreadHandler  // src: GUESS (confidence: low) (reads per-thread TLS object, virtual-calls its slot +0x10 with ctx and flags, flags overridden by in)
// sub_1403fe380: TLS-object vcall at +0x10 with index taken from a1+8 (0xFFFF = keep arg)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403fe380_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fe380_ctx {
    unsigned char _pad_0[0x8];
    unsigned short index;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1403fe380_ctx) == 0x10, "Struct_1403fe380_ctx layout");
}

namespace {
// Struct_1403fe380_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fe380_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1403fe380_tlsData) == 0x60, "Struct_1403fe380_tlsData layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" __int64 sub_1403fe380(Struct_1403fe380_ctx* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    try {
        unsigned short index = ctx->index;  // src: GUESS (medium)
        hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* obj = tlsData->heap;  // src: GUESS (medium)
        // 0xFFFF means "no override": keep the caller's flags
        if (index != 0xFFFF)
            flags = index;
        // Slot +0x10 of the TLS object's vtable; no header for its class yet, so the raw call stays.
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, ctx, flags);
    } catch (...) {
        throw;
    }
}
