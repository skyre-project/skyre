// name: BSTaskDispatch_ProcessWithThreadContext  // src: GUESS (confidence: low) (reads TLS context at +0x58, calls vtable slot 2 with a 0xFFFF-override count)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd9800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9800_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bd9800_self) == 0x10, "Struct_140bd9800_self layout");
}

namespace {
// Struct_140bd9800_threadContext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9800_threadContext {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bd9800_threadContext) == 0x60, "Struct_140bd9800_threadContext layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140bd9800(Struct_140bd9800_self* self /* src: GUESS (medium) */, unsigned int requestedCount /* src: GUESS (low) */) {
    try {
        unsigned int count = requestedCount;  // src: GUESS (medium)
        unsigned short override16 = self->memSizeAndFlags;  // src: GUESS (medium)
        hkMemoryRouter* threadContext = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        char* handler = (char*)threadContext->heap;  // src: GUESS (medium)
        if (override16 != 0xFFFF) count = override16;  // 0xFFFF means no override
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)handler)->blockFree)(handler, self, count);
    } catch (...) {
        throw;
    }
}
