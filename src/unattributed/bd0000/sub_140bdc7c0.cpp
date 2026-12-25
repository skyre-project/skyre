// name: ReleaseTlsScrapBlob  // src: GUESS (confidence: low) (frees ptr with count*0x18 via TLS allocator vtable slot 2, no owning class visible)
// sub_140bdc7c0 -- if (self->count != 0) TLS-fetched allocator->Free(self->ptr, count*24).
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

// Opaque_140bdc7c0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bdc7c0_ptr;

namespace {
// Struct_140bdc7c0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdc7c0_threadData {
    unsigned char _pad_0[0x58];
    void** unk58;  // 58
};
static_assert(sizeof(Struct_140bdc7c0_threadData) == 0x60, "Struct_140bdc7c0_threadData layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a844;

struct TlsBlobRef {
    void* ptr;                          // +0x00
    unsigned int count;                 // +0x08
};

extern "C" void sub_140bdc7c0(TlsBlobRef* self) {
    unsigned int count = self->count;  // src: GUESS (high) element count, scaled by 0x18 below
    if (count != 0) {
        Opaque_140bdc7c0_ptr* ptr = (Opaque_140bdc7c0_ptr*)self->ptr;  // src: GUESS (medium) blob pointer being released
        hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread block
        void** allocator = (void**)threadData->heap;  // src: GUESS (medium) allocator stored in TLS block
        // slot 2 of the allocator vtable is the free routine; size is count * sizeof(0x18) entries
        ((void (*)(void*, void*, unsigned int))((void**)*allocator)[2])(allocator, ptr, count * 0x18u);
    }
}
