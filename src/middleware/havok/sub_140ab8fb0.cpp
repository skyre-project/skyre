// name: hkTrackerScanSnapshot::getBlocksOfType  // src: GUESS (confidence: low) (collects the blocks whose type at +28 is the one given)
// Finds all blocks of a certain type.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
constexpr unsigned kCapacityMask = 0x3FFFFFFF;

struct Block {
    char unk00[0x28];                   // 00
    const void* type;                   // 28
};
struct BlockArray {  // hkArray<Block*>
    Block** data;                       // 00
    int size;                           // 08
    unsigned capacityAndFlags;          // 0C
};
struct Snapshot {
    char unk00[0x10];                   // 00
    BlockArray blocks;                  // 10
};
static_assert(offsetof(Block, type) == 0x28 && offsetof(Snapshot, blocks) == 0x10, "layout");
}  // namespace

extern "C" char DAT_1420bce08[];  // the allocator
extern "C" void hkArrayUtil_reserveMore(void* allocator, BlockArray* array, int elementSize);  // 140aa3780: hkArrayUtil::_reserveMore

extern "C" void sub_140ab8fb0(const Snapshot* self, const void* type, BlockArray* found) {
    found->size = 0;
    for (int i = 0; i < self->blocks.size; ++i) {
        Block* block = self->blocks.data[i];
        if (block->type != type)
            continue;
        if (found->size == (int)(found->capacityAndFlags & kCapacityMask))
            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, found, sizeof(Block*));
        found->data[found->size] = block;
        ++found->size;
    }
}
