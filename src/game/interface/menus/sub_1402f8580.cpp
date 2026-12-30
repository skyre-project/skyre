// name: Menu_DispatchToThreadHandler  // src: GUESS (confidence: low) (reads a 16-bit field at +8, falls back to a count, and calls a virtual slot on a TLS-stored handler)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402f8580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8580_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1402f8580_self) == 0x10, "Struct_1402f8580_self layout");
}

namespace {
// Struct_1402f8580_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8580_threadData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1402f8580_threadData) == 0x60, "Struct_1402f8580_threadData layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1402f8580(Struct_1402f8580_self* self /* src: GUESS (low) */, unsigned int fallbackCount /* src: GUESS (low) */) {
    try {
        unsigned short w = self->memSize;  // src: GUESS (low) 16-bit field at +8
        hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread block
        hkMemoryAllocator* handler = threadData->heap;  // src: GUESS (low) object stored at TLS +0x58
        unsigned int count = fallbackCount;  // src: GUESS (medium)
        // 0xFFFF appears to mean "unset", so use the caller's count instead
        if (w != 0xFFFF)
            count = w;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)handler)->blockFree)(handler, self, count);
    } catch (...) {
        throw;
    }
}
