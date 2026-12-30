// name: GFxDataAllocator::OverflowAlloc  // src: SCALEFORM_SDK (called from a matched function 0.794; declared void * GFxDataAllocator::OverflowAlloc(unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// Bump-pointer suballocator: returns a0x...-sized slice from the chunk list at a1 (cur@0, remain@8, list@0x10, alloc@0x18).
#include "types/GMemoryHeap.h"
#include "types/GFxDataAllocator.h"

namespace {
// Struct_140d818b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d818b0_v4 {
    void* pAllocations;                        // 00  src: GUESS (medium)
    unsigned char payload[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d818b0_v4) == 0x10, "Struct_140d818b0_v4 layout");
}

namespace {
// Struct_140d818b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d818b0_v8 {
    void* pAllocations;                        // 00  src: GUESS (medium)
    unsigned char payload[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d818b0_v8) == 0x10, "Struct_140d818b0_v8 layout");
}
extern "C" void* sub_140d818b0(GFxDataAllocator* self, unsigned long long bytes) {
    if (bytes > 0xFF8) {
        char* obj = (char*)self->pHeap;
        Struct_140d818b0_v4* bigBlock = (Struct_140d818b0_v4*)((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, bytes + 8, 0);
        if (bigBlock) {
            bigBlock->pAllocations = self->pAllocations;
            *(void**)&self->pAllocations = bigBlock;
            return &bigBlock->payload;
        }
        return 0;
    }
    unsigned long long bytesLeft = self->BytesLeft;
    char* current;
    if (bytes <= bytesLeft) {
        current = (char*)self->pCurrent;
    } else {
        char* obj = (char*)self->pHeap;
        Struct_140d818b0_v8* newPage = (Struct_140d818b0_v8*)((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 0x1FF8, 0);
        if (!newPage)
            return 0;
        current = (char*)&newPage->payload;
        newPage->pAllocations = self->pAllocations;
        bytesLeft = 0x1FF0;
        *(void**)&self->pAllocations = newPage;
    }
    self->BytesLeft = bytesLeft - bytes;
    self->pCurrent = current + bytes;
    return current;
}
