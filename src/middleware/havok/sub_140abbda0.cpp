// name: hkFreeList::freeAllFreeBlocks  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkFreeList::freeAllFreeBlocks(void))
// sub_140abbda0: call sub_140abc200(obj, obj->+0x20), then clear obj->+0x20 and return the call result.
#include "types/hkFreeList.h"
extern "C" void* hkFreeList_freeBlocks(void* self, void* v);  // 140abc200

extern "C" void* sub_140abbda0(hkFreeList* list /* src: GUESS (high) */) {
    void* result = hkFreeList_freeBlocks(list, list->freeBlocks);
    list->freeBlocks = 0;
    return result;
}
