// name: hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>::allocateNewPool  // src: FO4_PDB (order: between 141152240 and 141152370; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 157, here 144)
// Adds a block of 32 free items to a pool.
#include "havok_gp_mesh.h"
#include "havok_object.h"

namespace {
struct Item {  // what is in the pool
    Item* next;                         // 00
    unsigned char data[0x28];           // 08
};
typedef havok::PoolBlock<Item> Block;
static_assert(sizeof(Block) == 0x620 && offsetof(Block, freeItem) == 0x600 && offsetof(Block, numUsed) == 0x618, "Block layout");
}  // namespace

extern "C" Block* sub_1411522e0(Block** blocks) {
    constexpr int kNumItems = 32;
    auto* block = (Block*)havok::ContainerHeap()->blockAlloc(sizeof(Block));
    Item* freeItem = nullptr;
    for (int i = kNumItems - 1; i >= 0; --i) {
        block->items[i].next = freeItem;
        freeItem = &block->items[i];
    }
    block->numUsed = 0;
    block->freeItem = freeItem;
    block->previous = nullptr;
    block->next = *blocks;
    *blocks = block;
    if (block->next) block->next->previous = block;
    return block;
}
