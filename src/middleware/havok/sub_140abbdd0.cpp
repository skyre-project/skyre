// name: hkFreeList::walkMemory  // src: HAVOK_SDK (similar code, object vote 0.792, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared void hkFreeList::walkMemory(void (__cdecl*)(void *,unsigned int,hkBool,int,void *),int,void *))
// Calls `callback` for every element of every block of the list, and says which ones are in use.
#include <stddef.h>

namespace {
struct Element {  // a free element
    Element* next;  // 00
};
struct Block {  // hkFreeList::Block
    Block* next;                        // 00
    void* unk08;                        // 08
    char* start;                        // 10
    long long numElems;                 // 18
};
// field names: those of hkFreeList at the same offsets
struct FreeList {  // hkFreeList
    Element* free;                      // 00  the elements that are free
    long long elemSize;                 // 08
    void* lastIncrementalBlock;                        // 10
    Block* blocks;                      // 18
    Block* freeBlocks;                  // 20  src: GUESS (confidence: medium)
};
static_assert(offsetof(Block, numElems) == 0x18 && offsetof(FreeList, freeBlocks) == 0x20, "hkFreeList layout");
}  // namespace

using MemoryBlockCallback = void (*)(void* start, long long size, bool isAllocated, int pool, void* param);

extern "C" void hkFreeList_walkMemoryBlockList(FreeList* self, Block* blocks, MemoryBlockCallback callback, int pool, void* param);  // 140abc410: _walkMemoryBlockList
extern "C" void hkFreeList_moveTopToFree(FreeList* self);  // 140abc740: _moveTopToFree
extern "C" Block* hkAlgorithm_sortList_Thunk_bc930(Block* blocks);  // 140abc930: sorts them by address
extern "C" Element* hkAlgorithm_sortList_Thunk_bc940(Element* elements);  // 140abc940: the same for free elements

extern "C" void sub_140abbdd0(FreeList* self, MemoryBlockCallback callback, int pool, void* param) {
    hkFreeList_walkMemoryBlockList(self, self->freeBlocks, callback, pool, param);
    if (!self->blocks && !self->free)
        return;
    // When both lists are sorted, the next free element is always the first one that has not been met yet.
    self->blocks = hkAlgorithm_sortList_Thunk_bc930(self->blocks);
    hkFreeList_moveTopToFree(self);
    Element* nextFree = hkAlgorithm_sortList_Thunk_bc940(self->free);
    self->free = nextFree;
    for (const Block* block = self->blocks; block; block = block->next) {
        char* const end = block->start + self->elemSize * block->numElems;
        for (char* element = block->start; element < end; element += self->elemSize) {
            if (element == (char*)nextFree) {
                callback(element, self->elemSize, false, pool, param);
                nextFree = nextFree->next;
            } else {
                callback(element, self->elemSize, true, pool, param);
            }
        }
    }
}
