// name: hkFreeList::freeAll  // src: FO4_PDB (matching code, , low score 0.000; what it does fits the name: every element becomes free)
// sub_140abbad0: gives back every element of the free list at once: all blocks in use go to the front of the free
// blocks, and nothing is handed out any more from a block or the list of free elements.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkFreeList.h"
#include "types/hkFreeList__Block.h"

extern "C" void sub_140abbad0(hkFreeList* self /* src: GUESS (high) */) {
    self->numFreeElements = self->totalNumElements;
    hkFreeList__Block* block = self->activeBlocks;
    if (!block)
        return;
    self->free = nullptr;
    while (block->next)
        block = block->next;
    block->next = self->freeBlocks;
    self->freeBlocks = self->activeBlocks;
    self->activeBlocks = nullptr;
    self->top = nullptr;
    self->blockEnd = nullptr;
    self->lastIncrementalBlock = nullptr;
}
