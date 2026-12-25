// name: hkFreeList::hkFreeList  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkFreeList::hkFreeList(unsigned int,unsigned int,unsigned int,hkMemoryAllocator *,hkMemoryAllocator *))
// sub_140abb9a0: forwards all six args to sub_140abc360 and returns a1.
// sub_140abc360 stores/divides rdx/r8/r9 as full 64-bit values: forward them untouched (no int truncation).
#include "types/hkFreeList.h"
extern "C" void hkFreeList_init_bc360(void*, unsigned long long, unsigned long long, unsigned long long, void*, void*);  // 140abc360
struct Opaque_140abb9a0_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140abb9a0_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140abb9a0(hkFreeList* self, unsigned long long elementSize, unsigned long long alignment, unsigned long long blockSize, Opaque_140abb9a0_a5* elementAllocator, Opaque_140abb9a0_a6* blockAllocator) {
    hkFreeList_init_bc360(self, elementSize, alignment, blockSize, elementAllocator, blockAllocator);
    return self;
}
