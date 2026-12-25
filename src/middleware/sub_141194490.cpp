// name: GHeapAllocEngine::VisitMem  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796, 1 matched callees agree; declared void GHeapAllocEngine::VisitMem(GHeapMemVisitor *,unsigned int)const)
// Shows the memory that the flags choose to a visitor.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" void sub_1411904a0(const gheap::Starter* self, gheap::MemVisitor* visitor);  // GHeapStarter::VisitMem
extern "C" void GHeapRoot_VisitMem(const gheap::Bookkeeper* self, gheap::MemVisitor* visitor, unsigned flags);  // 141192c90: GHeapBookkeeper::VisitMem
extern "C" void GHeapFreeBin_VisitMem(const gheap::FreeBin* self, gheap::MemVisitor* visitor, size_t shift, int category);  // 141192410: GHeapFreeBin::VisitMem

namespace {
enum VisitingFlags : unsigned {  // GHeapMemVisitor::VisitingFlags
    kVisitSysAlloc = 0x01,
    kVisitStarter = 0x02,
    kVisitBookkeeper = 0x04,
    kVisitHeap = 0x10,
    kVisitHeapFree = 0x20,
};

__forceinline void VisitSegment(const gheap::AllocEngine* self, const gheap::Segment* segment, gheap::MemVisitor* visitor) {
    if (segment->type < gheap::kTinyBinSize) {
        visitor->Visit(segment, segment->data, segment->dataSize, gheap::MemVisitor::kAllocTiny);
        const size_t rest = segment->dataSize % self->TinySize(segment->type);
        if (rest)
            visitor->Visit(segment, segment->data + segment->dataSize - rest, rest, gheap::MemVisitor::kAllocTinyFree);
    } else if (segment->type == gheap::kSegmentSystem) {
        visitor->Visit(segment, segment->data, segment->dataSize, gheap::MemVisitor::kSystemDirect);
    } else if (segment->type == gheap::kSegmentBitSet) {
        visitor->Visit(segment, segment->data, segment->dataSize, gheap::MemVisitor::kAllocBitSet);
    }
}
}

extern "C" void sub_141194490(const gheap::AllocEngine* self, gheap::MemVisitor* visitor, unsigned flags) {
    if (flags & kVisitSysAlloc)
        self->sysAlloc->VisitMem(visitor);
    if (flags & kVisitStarter)
        sub_1411904a0(Scaleform_HeapPT_GlobalPageTable->starter, visitor);
    if (flags & kVisitBookkeeper)
        GHeapRoot_VisitMem(self->bookkeeper, visitor, flags);
    if (!(flags & kVisitHeap))
        return;
    for (const gheap::Segment* segment = self->segments.next; segment != (const gheap::Segment*)&self->segments; segment = segment->next)
        VisitSegment(self, segment, visitor);
    if (!(flags & kVisitHeapFree))
        return;
    GHeapFreeBin_VisitMem(&self->allocator.freeBin, visitor, self->allocator.minAlignShift, gheap::MemVisitor::kAllocBitSetFree);
    for (size_t i = 0; i < gheap::kTinyBinSize; ++i) {
        const gheap::TinyList& blocks = self->tinyBlocks[i];
        for (const gheap::TinyBlock* block = blocks.next; block != (const gheap::TinyBlock*)&blocks; block = block->next)
            visitor->Visit(block->segment, block, (i + 1) << self->minAlignShift, gheap::MemVisitor::kAllocTinyFree);
    }
}
