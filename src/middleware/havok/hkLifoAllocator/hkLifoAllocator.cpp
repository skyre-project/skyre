// hkLifoAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkLifoAllocator.h
#include "types/hkLifoAllocator.h"
// sub_140aa2fc0: hkLifoAllocator::valignAllocate (16-byte aligned bump alloc with slab fallback)
namespace {
struct Lifo {
    char pad0[0x10];
    int m_slabSize;
    int pad14;
    char* m_cur;
    char* m_end;
};
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);
// sub_140aa3000: arena free fast-path rewind or delegate to sub_140aa3430
namespace {
struct Arena {
    char pad00[0x10];
    int maxFastSize;
    int pad14;
    char* cur;
    char* end;
    char* base;
};
}
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);

// sub_140aa2fc0  name: hkLifoAllocator::blockAlloc  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkMemoryAllocator; Havok's name for it; CommonLib: BlockAlloc)
// sub_140aa2fc0: hkLifoAllocator::valignAllocate (16-byte aligned bump alloc with slab fallback)
void* hkLifoAllocator::blockAlloc_140aa2fc0(int n) {
    SKD_FN(140aa2fc0);
    Lifo* self = (Lifo*)this;
    char* cur = self->m_cur;
    int aligned = (n + 0xF) & ~0xF;
    char* next = cur + aligned;
    if (aligned <= self->m_slabSize && next <= self->m_end) {
        self->m_cur = next;
        return cur;
    }
    return hkLifoAllocator_allocateFromNewSlab(self, aligned);
}

// sub_140aa3000  name: hkLifoAllocator::blockFree  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkMemoryAllocator; Havok's name for it; CommonLib: BlockFree)
// sub_140aa3000: arena free fast-path rewind or delegate to sub_140aa3430
void hkLifoAllocator::blockFree_140aa3000(char* ptr, int size) {
    SKD_FN(140aa3000);
    Arena* self = (Arena*)this;
    int alignedSize = (size + 0xF) & ~0xF;
    if (size <= self->maxFastSize && ptr + alignedSize == self->cur && self->base != ptr) {
        self->cur = ptr;
        return;
    }
    hkLifoAllocator_slowBlockFree(self, ptr, alignedSize);
}
