// name: FixedSizePool::Allocate  // src: GUESS (confidence: low) (bump/free-list pool of fixed 0x108-byte blocks, count at +0x38, refilled via sub_140ce3f70)
// sub_140419f10: pool allocator for 0x108-byte blocks (free list at +0x20, bump at +0x28, count at +0x38).
#include "types/Struct_14040e8b0.h"
#include "types/Struct_14040d030.h"
#include <stdint.h>

namespace {
// Struct_140419f10_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140419f10_block {
    unsigned char _pad_0[0x8];
    unsigned char slots[0xF8];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* next;                       // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_140419f10_block) == 0x108, "Struct_140419f10_block layout");
}
extern "C" void AllocateFromScrapHeap(void* pool /* src: GUESS (medium) */, void* blockSize /* src: GUESS (medium) */);  // 140ce3f70
extern "C" char* sub_140419f10(Struct_14040d030* self /* src: GUESS (medium) */) {
    Struct_14040e8b0* curBlock = (Struct_14040e8b0*)*(char**)&self->lastBlock;  // src: GUESS (medium) current block chunk
    Struct_140419f10_block* block;  // src: GUESS (medium) block being handed out
    if (!curBlock || (block = (Struct_140419f10_block*)*(char**)&self->nextSlot, (char*)block == (char*)&curBlock->nodesEnd)) {
        block = (Struct_140419f10_block*)*(char**)&self->freeBlocks;  // reuse from free list first
        if (block)
            self->freeBlocks = block->next;
        else
            block = (Struct_140419f10_block*)((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)self, (char*)(uintptr_t)0x108);
        block->next = 0;
        *(char**)self->tailLink = (char*)block;
        self->tailLink = &block->next;
        bool hadNoTail = (char*)self->firstBlock == 0;  // src: GUESS (low) list tail empty before append
        *(char**)&self->lastBlock = (char*)block;
        *(char**)&self->nextSlot = (char*)block;
        if (hadNoTail)
            *(char**)&self->firstBlock = (char*)block;
    }
    ++*(int*)&self->count;
    *(char**)&self->nextSlot = (char*)&block->slots;
    return (char*)block;  // src: GUESS (low)
}
