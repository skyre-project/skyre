// name: hkFreeList::init  // src: HAVOK_SDK (similar code, object vote 0.844, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkFreeList::init(unsigned int,unsigned int,unsigned int,hkMemoryAllocator *,hkMemoryAllocator *))
// sub_140abba20: calls sub_140abba70(a1), then tail-forwards all six args to sub_140abc360.
#include "types/hkMemoryAllocator.h"
#include "types/hkFreeList.h"
extern "C" void hkFreeList_freeAllMemory(void* self);  // 140abba70
extern "C" __int64 hkFreeList_init_bc360(void* self, unsigned long long, unsigned long long, unsigned long long, __int64 elementAllocator, __int64 blockAllocator);  // 140abc360

extern "C" __int64 sub_140abba20(hkFreeList* self, long long elementSize, long long alignment, long long blockSize, hkMemoryAllocator* elementAllocator, hkMemoryAllocator* blockAllocator) {
    hkFreeList_freeAllMemory(self);
    return hkFreeList_init_bc360(self, elementSize, alignment, blockSize, (__int64)elementAllocator, (__int64)blockAllocator);
}
