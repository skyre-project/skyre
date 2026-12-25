// name: GHeapFreeBin::visitTree  // src: GUESS (confidence: medium) (shows all blocks of a tree of free blocks to a GHeapMemVisitor)
// Shows the blocks of a tree to a visitor. Each node of it is a ring of blocks of one size.
#include "gfx_heap_bins.h"

extern "C" void sub_1411926e0(const gheap::FreeBin* self, const gheap::FreeBlock* root, gheap::MemVisitor* visitor, size_t shift, int category) {
    for (const gheap::FreeBlock* node = root; node; node = node->children[1]) {
        sub_1411926e0(self, node->children[0], visitor, shift, category);
        const gheap::FreeBlock* block = node;
        do {
            visitor->Visit(block->segment, block, block->largeSize << shift, category);
            block = block->next;
        } while (block != node);
    }
}
