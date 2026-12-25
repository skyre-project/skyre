// name: GHeapFreeBin::VisitMem  // src: SCALEFORM_SDK (called from a matched function 0.725; declared void GHeapFreeBin::VisitMem(GHeapMemVisitor *,unsigned __int64,GHeapMemVisitor::Category)const)
// Shows all free blocks to a visitor.
#include "gfx_heap_bins.h"

extern "C" void GHeapFreeBin_visitTree(const gheap::FreeBin* self, const gheap::FreeBlock* root, gheap::MemVisitor* visitor, size_t shift, int category);  // 1411926e0: a tree

namespace {
__forceinline void VisitRing(const gheap::FreeBlock* root, gheap::MemVisitor* visitor, size_t shift, int category) {
    if (!root)
        return;
    const gheap::FreeBlock* block = root;
    do {
        visitor->Visit(block->segment, block, block->Units() << shift, category);
        block = block->next;
    } while (block != root);
}
}

extern "C" void sub_141192410(const gheap::FreeBin* self, gheap::MemVisitor* visitor, size_t shift, int category) {
    for (size_t i = 0; i < gheap::kListSizes; ++i) {
        VisitRing(self->lists1.roots[i], visitor, shift, category);
        VisitRing(self->lists2.roots[i], visitor, shift, category);
        GHeapFreeBin_visitTree(self, self->trees.roots[i], visitor, shift, category);
    }
}
