// name: hkMemoryRouter::alignedFree  // src: FO4_PDB (order: between 140aa3970 and 140aa3a10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 37, here 36)
// sub_140aa39e0: deallocates an aligned header-prefixed block via allocator vfunc +0x10
#include "types/hkMemoryAllocator.h"
#include <stdint.h>

extern "C" void sub_140aa39e0(hkMemoryAllocator* self, char* alignedBlock /* src: GUESS (high) */) {
    if (alignedBlock) {
        uint32_t size = *(uint32_t*)(alignedBlock - 8) + 0x10;
        intptr_t offset = *(int32_t*)(alignedBlock - 4);
        *(uint64_t*)(alignedBlock - 0x10) = 0;
        self->blockFree(alignedBlock - offset, size);
    }
}
