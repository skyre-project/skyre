// name: hkFreeList::addSpace  // src: HAVOK_SDK (similar code, object vote 0.858; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkFreeList::addSpace(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abbf50: pooled block allocator (free-list pop, else carve a new block via factory a1[10]/a1[11]).
#include "types/hkFreeList__Block.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkFreeList.h"

namespace {
// Struct_140abbf50_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abbf50_v8 {
    unsigned long long activeBlocks;           // 00  src: GUESS (medium)
    unsigned long long allocation;           // 08  src: GUESS (medium)
    unsigned long long elements;           // 10  src: GUESS (medium)
    unsigned long long numBlockElements;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140abbf50_v8) == 0x20, "Struct_140abbf50_v8 layout");
}
extern "C" void* hkFreeList_bestBlockSize(unsigned long long size, unsigned long long align);  // 140abbed0

extern "C" unsigned long long sub_140abbf50(hkFreeList* self) {
    hkFreeList__Block* freeBlocks = self->freeBlocks;
    if (freeBlocks) {
        self->freeBlocks = freeBlocks->next;
        self->top = freeBlocks->elements;
        *(unsigned long long*)&self->blockEnd = (unsigned long long)freeBlocks->elements + self->elementSize * freeBlocks->numElements;
        freeBlocks->next = self->activeBlocks;
        unsigned long long result = (unsigned long long)self->top;
        --self->numFreeElements;
        unsigned long long elementSize = self->elementSize;
        self->activeBlocks = freeBlocks;
        *(unsigned long long*)&self->top = result + elementSize;
        return result;
    }
    if (!self->blockSize) {
        unsigned long long elementSize = self->elementSize;
        unsigned long long numElements = 0x100 / elementSize;
        if (!numElements)
            numElements = 1;
        self->blockSize = (unsigned long long)hkFreeList_bestBlockSize(numElements * elementSize, self->align);
    }
    Struct_140abbf50_v8* object;
    unsigned long long unk10, numBlockElements;
    hkMemoryAllocator* obj = self->blockAllocator;
    if (obj) {
        object = (Struct_140abbf50_v8*)obj->blockAlloc(0x20);
        if (!object)
            return 0;
        int allocatedSize = *(int*)&self->blockSize;
        void* p = ((void* (*)(void*, int*))(*(hkMemoryAllocator_vtbl**)self->elementAllocator)->bufAlloc)(self->elementAllocator, &allocatedSize);
        if (!p) {
            ((void (*)(void*, void*, int))(*(hkMemoryAllocator_vtbl**)self->blockAllocator)->blockFree)(self->blockAllocator, object, 0x20);
            return 0;
        }
        object->allocation = (unsigned long long)p;
        unsigned long long alignedStart = ~(self->align - 1) & ((unsigned long long)p + self->align - 1);
        if (alignedStart == (unsigned long long)p && allocatedSize == *(int*)&self->blockSize) {
            numBlockElements = self->numBlockElements;
            unk10 = (unsigned long long)p;
        } else {
            numBlockElements = ((unsigned long long)p + (long long)allocatedSize - alignedStart) / self->elementSize;
            unk10 = alignedStart;
        }
        object->elements = unk10;
    } else {
        int requestedBytes = *(int*)&self->blockSize;
        object = (Struct_140abbf50_v8*)((void* (*)(void*, int*))(*(hkMemoryAllocator_vtbl**)self->elementAllocator)->bufAlloc)(self->elementAllocator, &requestedBytes);
        if (!object)
            return 0;
        object->allocation = 0;
        unk10 = ~(self->align - 1) & ((unsigned long long)object + self->align + 0x1f);
        numBlockElements = ((unsigned long long)object + (long long)requestedBytes - unk10) / self->elementSize;
        object->elements = unk10;
    }
    object->numBlockElements = numBlockElements;
    *(unsigned long long*)&self->top = object->elements;
    *(unsigned long long*)&self->blockEnd = object->elements + self->elementSize * object->numBlockElements;
    object->activeBlocks = (unsigned long long)self->activeBlocks;
    unsigned long long reloadedElementSize = self->elementSize;
    *(unsigned long long*)&self->activeBlocks = (unsigned long long)object;
    self->totalNumElements += object->numBlockElements;
    self->numFreeElements += object->numBlockElements - 1;
    unsigned long long result = (unsigned long long)self->top;
    *(unsigned long long*)&self->top = result + reloadedElementSize;
    return result;
}
