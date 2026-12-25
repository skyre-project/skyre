// name: hkFreeList::_init  // src: HAVOK_SDK (called from a matched function 0.935; the same declaration in the 2010.2.0-r1 x86 library)
// Sets up an empty free list: it will hand out elements of one size and get its memory in blocks.
#include <stddef.h>
#include "global_names.h"  // global names

struct hkMemoryAllocator;

// Member names src: HAVOK_SDK (hkFreeList.h)
struct hkFreeList {
    void* free;                           // 00
    size_t elementSize;                   // 08
    void* lastIncrementalBlock;           // 10
    void* activeBlocks;                   // 18
    void* freeBlocks;                     // 20
    size_t blockSize;                     // 28
    size_t align;                         // 30
    size_t numBlockElements;              // 38
    unsigned char* top;                   // 40
    unsigned char* blockEnd;              // 48
    hkMemoryAllocator* elementAllocator;  // 50
    hkMemoryAllocator* blockAllocator;    // 58
    size_t totalNumElements;              // 60
    size_t numFreeElements;               // 68
};
static_assert(sizeof(hkFreeList) == 0x70, "hkFreeList layout");

struct MemoryRouter {  // hkMemoryRouter, one per thread
    char unk00[0x58];
    hkMemoryAllocator* heap;  // 58
};

extern "C" unsigned long DAT_14325a844;  // the router's thread-local slot
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

extern "C" void sub_140abc360(hkFreeList* self, size_t elementSize, size_t align, size_t blockSize, hkMemoryAllocator* elementAllocator,
                              hkMemoryAllocator* blockAllocator) {
    self->elementAllocator = elementAllocator ? elementAllocator : ((MemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter))->heap;
    self->blockAllocator = blockAllocator;
    self->free = nullptr;
    self->activeBlocks = nullptr;
    self->freeBlocks = nullptr;
    self->lastIncrementalBlock = nullptr;
    self->blockSize = blockSize;
    self->align = align;
    self->top = nullptr;
    self->blockEnd = nullptr;
    self->numFreeElements = 0;
    self->totalNumElements = 0;

    const size_t alignedSize = elementSize < align ? align : (elementSize + align - 1) & ~(align - 1);
    const size_t numBlockElements = blockSize / alignedSize;
    self->elementSize = alignedSize;
    self->numBlockElements = numBlockElements;
}
