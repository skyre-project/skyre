// name: FreeItems_140118280  // src: GUESS (confidence: medium) (destructor loop over 16-byte items that each own a memory block)
// Runs the destructor over a range of items: each gives its block back to the game's allocator.
#include "types/MemoryManager.h"
#include "free_global_block.h"
#include "global_names.h"  // global names


namespace {
struct OwnedBlock {
    void* block;  // 00
    char unk08[8];
};
static_assert(sizeof(OwnedBlock) == 0x10, "item layout");
}

extern "C" void sub_140118280(OwnedBlock* first, OwnedBlock* last) {
    for (OwnedBlock* item = first; item != last; ++item) {
        if (!item->block)
            continue;
        FreeGameBlock(item->block);
        item->block = nullptr;
    }
}
