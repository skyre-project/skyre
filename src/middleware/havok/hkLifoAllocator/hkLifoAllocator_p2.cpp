// hkLifoAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkLifoAllocator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with hkLifoAllocator.cpp.
#include "types/hkLifoAllocator.h"
#include <stdint.h>
namespace {
struct Arena {
    char pad00[0x10];
    int maxFastSize;
    int pad14;
    char* cur;
    char pad20[0x08];
    char* blockBase;
};
}
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);

// sub_140aa3080  name: hkLifoAllocator::bufFree  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkMemoryAllocator; Havok's name for it; CommonLib: BufFree)
// sub_140aa3080: arena fast-path free / cursor rewind
void hkLifoAllocator::bufFree_140aa3080(char* ptr, int size) {
    SKD_FN(140aa3080);
    Arena* self = (Arena*)this;
    int aligned = (size + 0xF) & ~0xF;
    if (size <= self->maxFastSize && ptr + aligned == self->cur && self->blockBase != ptr) {
        self->cur = ptr;
        return;
    }
    hkLifoAllocator_slowBlockFree(self, ptr, aligned);
}
