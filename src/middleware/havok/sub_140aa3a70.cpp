// name: hkMemoryAllocator_SizedHeaderFree  // src: GUESS (confidence: medium) (frees a block whose size stands 8 bytes before it (16-byte header) through blockFree; hkDeallocate's work)
// sub_140aa3a70: frees a 16-byte-prefixed allocation via vfunc +0x10 on the allocator
#include "types/hkMemoryAllocator.h"
#include <stdint.h>

extern "C" void sub_140aa3a70(hkMemoryAllocator* self, char* text /* src: GUESS (medium) */) {
    if (text) {
        uint32_t size = *(uint32_t*)(text - 8) + 0x10;
        char* block = text - 0x10;
        *(void**)block = nullptr;
        self->blockFree(block, size);
    }
}
