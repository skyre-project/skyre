// name: hkVectorN::hkVectorN_140c46710  // src: HAVOK_SDK (matching code (stage gap, score 0.897))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c46710: init buffer record (count at +8, flags at +0xC); if n>0 allocate 16*((n+3)>>2) bytes via TLS allocator, copy, set flag 0x80000000.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c46710_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c46710_a1 {
    void* unk00;                        // 00
    int size;                          // 08  src: GUESS (low)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c46710_a1) == 0x10, "Struct_140c46710_a1 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" void* hkVectorN_setElements(void* dst, void* src, int n);  // 140c46bc0

struct Opaque_140c46710_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140c46710(Struct_140c46710_a1* self, Opaque_140c46710_a2* source /* src: GUESS (medium) */, int size) {
    self->size = size;
    self->unk0C = 0;
    if (size > 0) {
        int numQuads = (size + 3) >> 2;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        void* unk00 = obj->blockAlloc(0x10 * numQuads);
        self->unk00 = unk00;
        hkVectorN_setElements(unk00, source, size);
        self->unk0C = 0x80000000u;
    }
    return (char*)self;
}
