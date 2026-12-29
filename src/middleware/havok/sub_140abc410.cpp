// name: hkFreeList::_walkMemoryBlockList  // src: HAVOK_SDK (between matched neighbours of the same object 0.637; the same name in the 2010.2.0-r1 x86 libraries; declared void hkFreeList::_walkMemoryBlockList(hkFreeList::Block *,void (__cdecl*)(void *,unsigned int,hkBool,int,void *),int,void *))
// Tells the callback about every element in a list of memory blocks.
#include <stddef.h>

namespace {
// field names: those of hkFreeList at the same offsets
struct FreeList {  // hkFreeList
    void* free;                        // 00
    size_t elementSize;                 // 08
};
struct Block {  // hkFreeList::Block
    Block* next;                        // 00
    char unk08[8];                      // 08
    char* start;                        // 10
    size_t numElements;                 // 18
};
static_assert(offsetof(FreeList, elementSize) == 0x08 && sizeof(Block) == 0x20, "hkFreeList layout");

using MemoryCallback = void (*)(void* start, size_t size, bool isAllocated, int pool, void* parameter);
}  // namespace

extern "C" void sub_140abc410(const FreeList* self, const Block* list, MemoryCallback callback, int pool, void* parameter) {
    for (const Block* block = list; block; block = block->next) {
        const char* end = block->start + block->numElements * self->elementSize;
        for (char* element = block->start; element < end; element += self->elementSize)
            callback(element, self->elementSize, false, pool, parameter);
    }
}
