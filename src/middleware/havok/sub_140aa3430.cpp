// name: hkLifoAllocator::slowBlockFree  // src: HAVOK_SDK (declared in hkLifoAllocator.h; frees a block that is not on top: rewinds, puts it on the free list or hands it to the large-block allocator)
// sub_140aa3430: arena free / rewind-or-freelist-or-fallback deallocation
#include <stdint.h>

namespace {
struct ArenaStats {
    char pad0[0x20];
    int32_t largeCount;
};

struct FallbackAlloc {
    void (**vtbl)(FallbackAlloc*, void*, int);
};

struct Arena {
    char pad0[0x08];
    ArenaStats* stats;                  // +0x08
    int32_t maxSmallSize;               // +0x10
    int32_t pad14;                      // +0x14
    char* cur;                          // +0x18
    char pad20[0x20];                   // +0x20
    FallbackAlloc* fallback;            // +0x40
};
}  // namespace

extern "C" void hkLifoAllocator_popNonLifoFrees(Arena* self);  // 140aa32e0
extern "C" void sub_140aa3480(Arena* self, void* ptr, int alignedSize);

extern "C" void sub_140aa3430(Arena* self, char* ptr, int size) {
    if (!ptr)
        return;

    if (size <= self->maxSmallSize) {
        int aligned = (size + 0xF) & ~0xF;
        if (ptr + aligned == self->cur) {
            self->cur = ptr;
            hkLifoAllocator_popNonLifoFrees(self);
        } else {
            sub_140aa3480(self, ptr, aligned);
        }
    } else {
        --self->stats->largeCount;
        FallbackAlloc* fb = self->fallback;
        fb->vtbl[2](fb, ptr, size);
    }
}
