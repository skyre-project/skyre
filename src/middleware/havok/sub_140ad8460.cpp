// name: hkbGeneratorOutput::hkbGeneratorOutput_WithSize  // src: GUESS (confidence: medium) (allocates a track block of the given size and stores the size at its start)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad8460: set flag at +8, allocate (a2 & ~0xF) from TLS heap, store ptr at +0 and a2 into block; returns a1
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad8460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8460_a1 {
    void* buffer;                        // 00  src: GUESS (medium)
    char isOwner;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140ad8460_a1) == 0x10, "Struct_140ad8460_a1 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10

extern "C" void* sub_140ad8460(Struct_140ad8460_a1* self, int numBytes /* src: GUESS (medium) */) {
    self->isOwner = 1;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* unk00 = hkMemoryRouter_easyAlloc((void**)Value->heap, numBytes & 0xFFFFFFF0);
    self->buffer = unk00;
    *(int*)unk00 = numBytes;
    return self;
}
