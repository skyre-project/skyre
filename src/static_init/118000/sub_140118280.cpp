// name: FreeItems_140118280  // src: GUESS (confidence: medium) (destructor loop over 16-byte items that each own a memory block)
// Runs the destructor over a range of items: each gives its block back to the game's allocator.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;  // 2 = the memory manager is ready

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
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(item->block, false);
        item->block = nullptr;
    }
}
