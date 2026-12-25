// name: hkFreeList::freeAllMemory  // src: HAVOK_SDK (identical code 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkFreeList::freeAllMemory(void))
// sub_140abba70: release two owned pointers via sub_140abc200, then clear the object's fields.

#include "types/hkFreeList.h"
extern "C" void hkFreeList_freeBlocks(hkFreeList* self, hkFreeList__Block* blocks);  // 140abc200
extern "C" void sub_140abba70(hkFreeList* self) {
    hkFreeList* a = self;
    hkFreeList_freeBlocks(self, a->activeBlocks);
    hkFreeList__Block* v = a->freeBlocks;
    a->activeBlocks = 0;
    hkFreeList_freeBlocks(self, v);
    a->freeBlocks = 0;
    a->free = 0;
    a->blockSize = 0;
    a->numFreeElements = 0;
    a->totalNumElements = 0;
    a->top = 0;
    a->blockEnd = 0;
    a->lastIncrementalBlock = 0;
}
