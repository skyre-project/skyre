// name: GFxTextAllocator::GFxTextAllocator  // src: SCALEFORM_SDK (called from a matched function 0.925; declared GFxTextAllocator::GFxTextAllocator(GMemoryHeap *,unsigned char))
#include "gfx_text_allocator.h"

extern "C" GFxTextAllocator* sub_140d8dbe0(GFxTextAllocator* self, GMemoryHeap* heap, uint8_t flags) {
    return gfx::ConstructTextAllocator(self, heap, flags);
}
