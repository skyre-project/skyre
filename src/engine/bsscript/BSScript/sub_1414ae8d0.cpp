// name: BSStringArena::AcquirePage  // src: GUESS (confidence: medium) (reuses free-list page or allocates 0x1018 block, links it into the page chain, bumps live count)
// sub_1414ae8d0 -- string arena: return a page with room. Pages are 0x1018 bytes: 0x1000 data, +0x1000 write
// cursor, +0x1008 limit, +0x1010 next page. arena: +0 allocator, +8 first page, +0x10 tail link slot, +0x18
// current page, +0x20 free list, +0x28 next page / cursor, +0x30 head marker, +0x38 live page count.
#include "types/Struct_14124fc10.h"

namespace {
// Struct_1414ae8d0_item: one string slot of 0x1010 bytes; src: SHAPE (access shapes of 1 function, class not known)
struct Struct_1414ae8d0_item {
    unsigned long long data[0x200];        // 0000
    Struct_1414ae8d0_item* first;          // 1000, Reset points it at the item itself
    Struct_1414ae8d0_item** firstLink;     // 1008, Reset points it at first
};
static_assert(sizeof(Struct_1414ae8d0_item) == 0x1010, "Struct_1414ae8d0_item layout");

// Struct_1414ae8d0_block: a 0x1018-byte block holding one item, then the link to the next block; src: SHAPE (class not known)
struct Struct_1414ae8d0_block {
    Struct_1414ae8d0_item items[1];        // 0000
    Struct_1414ae8d0_block* next;          // 1010
};
static_assert(sizeof(Struct_1414ae8d0_block) == 0x1018, "Struct_1414ae8d0_block layout");
static_assert(offsetof(Struct_1414ae8d0_block, next) == 0x1010, "Struct_1414ae8d0_block next offset");
}

namespace {
// the list of blocks at +0x08 of the arena: first block, and where the next one is linked
struct BlockList_1414ae8d0 {
    Struct_1414ae8d0_block* head;
    Struct_1414ae8d0_block** tailLink;
    void Append(Struct_1414ae8d0_block* block) {
        block->next = nullptr;
        *tailLink = block;
        tailLink = &block->next;
    }
};

// item->Reset(): the item's first and firstLink point at the item itself
void ResetItem_1414ae8d0(Struct_1414ae8d0_item* item) {
    item->first = item;
    item->firstLink = &item->first;
}
}
extern "C" void* AllocateFromScrapHeap(void* arena, unsigned size);  // 140ce3f70

// body: MUDCRAB (unmapped/support/BlockQueuebe4290.cpp)
extern "C" unsigned long long* sub_1414ae8d0(Struct_14124fc10* arena /* src: GUESS (high) */) {
    Struct_1414ae8d0_block* tail = (Struct_1414ae8d0_block*)arena->currentBlock;  // src: GUESS (medium) last block; its items end at +0x1010
    if (!tail || (Struct_1414ae8d0_item*)arena->nextSlot == tail->items + 1) {
        Struct_1414ae8d0_block* block = (Struct_1414ae8d0_block*)arena->freeBlocks;  // src: GUESS (medium) reuse an emptied block
        if (block)
            arena->freeBlocks = block->next;
        else
            block = (Struct_1414ae8d0_block*)AllocateFromScrapHeap(arena, sizeof(Struct_1414ae8d0_block));
        // link the block at the end of the block list
        ((BlockList_1414ae8d0*)&arena->firstBlock)->Append(block);
        arena->currentBlock = block;
        arena->nextSlot = block->items;
        if (!arena->firstItem)
            arena->firstItem = block->items;
    }
    Struct_1414ae8d0_item* item = (Struct_1414ae8d0_item*)arena->nextSlot;
    ++arena->count;  // size
    arena->nextSlot = item + 1;
    ResetItem_1414ae8d0(item);
    return (unsigned long long*)item;
}
