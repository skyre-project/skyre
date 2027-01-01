// name: DeallocateThreadLocalBlock  // src: GUESS (confidence: low) (null-checks buffer, fetches per-thread context via TlsGetValue, calls allocator vtable slot 2 with f)
// sub_14107ae40: if (a1) { obj = TlsGetValue(idx)->+0x58; obj->vfunc[0x10](obj, a1, 0x70); }
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14107ae40_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107ae40_buffer;

namespace {
// Struct_14107ae40_threadContext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae40_threadContext {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_14107ae40_threadContext) == 0x60, "Struct_14107ae40_threadContext layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_14107ae40(Opaque_14107ae40_buffer* buffer /* src: GUESS (low) */) noexcept {
    if (buffer) {
        try {
            hkMemoryRouter* threadContext = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            hkMemoryAllocator* allocator = threadContext->heap;  // src: GUESS (medium) per-thread allocator at +0x58
            allocator->blockFree(buffer, 0x70u);
        } catch (...) {
            throw;
        }
    }
}
