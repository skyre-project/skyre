// name: GHeapGranulator::allocSegment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.697, 1 matched callees agree; declared bool GHeapGranulator::allocSegment(unsigned __int64,unsigned __int64))
// Takes a block from the system that is large enough for `size' bytes and makes a segment of it. If no header for the segment is free, the
// block begins with a page of new ones.
#include "gfx_heap_granulator.h"

extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
extern "C" void GHeapAllocLite_InitSegment(gheap::LiteAllocator* self, gheap::TreeSegment* segment);  // 1411b1060: InitSegment

namespace {
__forceinline void AddHeaderPage(gheap::Granulator* self, gheap::HeaderPage* page) {
    page->useCount = 0;
    gheap::TreeSegment* headers = (gheap::TreeSegment*)(page + 1);
    gheap::TreeSegment* end = &self->freeSegments;
    for (size_t i = 0; i < self->headerCapacity; ++i) {
        gheap::TreeSegment* header = &headers[i];
        header->headerPage = page;
        header->children[0] = end->children[0];
        header->children[1] = end;
        end->children[0]->children[1] = header;
        end->children[0] = header;
    }
    page->previous = self->headerPages.previous;
    page->next = (gheap::HeaderPage*)&self->headerPages;
    self->headerPages.previous->next = page;
    self->headerPages.previous = page;
}

__forceinline gheap::TreeSegment* TakeFreeHeader(gheap::Granulator* self) {
    gheap::TreeSegment* header = self->freeSegments.children[1];
    header->children[0]->children[1] = header->children[1];
    header->children[1]->children[0] = header->children[0];
    ++header->headerPage->useCount;
    return header;
}

__forceinline void Insert(gheap::SegmentTree* tree, gheap::TreeSegment* segment) {
    segment->children[1] = nullptr;
    segment->children[0] = nullptr;
    segment->parent = nullptr;
    gheap::TreeSegment* node = tree->root;
    if (!node) {
        tree->root = segment;
        segment->parent = (gheap::TreeSegment*)&tree->root;
        return;
    }
    for (size_t bits = (size_t)segment->buffer; node->buffer != segment->buffer; bits <<= 1) {
        gheap::TreeSegment** child = &node->children[bits >> 63];
        if (!*child) {
            *child = segment;
            segment->parent = node;
            return;
        }
        node = *child;
    }
}
}

extern "C" bool sub_1411a53f0(gheap::Granulator* self, size_t size, size_t alignSize) {
    const size_t minSize = self->allocator.minSize;
    alignSize = gheap::Max(alignSize, self->minAlign);
    const bool hasFreeHeader = self->freeSegments.children[1] != &self->freeSegments;
    const size_t headerSize = hasFreeHeader ? 0 : self->headerPageSize;

    // Room to align inside of the block if the system cannot.
    const size_t sysAlign = gheap::Min(gheap::Max(alignSize, minSize), self->maxAlign);
    const size_t headRoom = sysAlign < minSize ? minSize : 0;
    size_t alignRoom = alignSize > self->maxAlign ? alignSize : 0;
    if (alignRoom <= headRoom)
        alignRoom = 0;

    const size_t dataSize = gheap::RoundUp(gheap::AlignUp(size + headerSize + alignRoom, alignSize), self->granularity);
    const size_t wholeSize = gheap::AlignUp(dataSize + headRoom, minSize);
    char* whole = (char*)self->sysAlloc->Alloc(wholeSize, sysAlign);
    if (!whole)
        return false;

    char* end = (char*)((size_t)(whole + wholeSize) & ~(minSize - 1));
    char* start = (char*)gheap::AlignUp((size_t)whole, minSize);
    if (headerSize) {
        crt_memset(start, 0, headerSize);
        AddHeaderPage(self, (gheap::HeaderPage*)start);
    }
    gheap::TreeSegment* segment = TakeFreeHeader(self);
    segment->buffer = start + headerSize;
    segment->size = end - segment->buffer;
    segment->useCount = 0;
    segment->alignShift = gheap::UpperBit(sysAlign);
    segment->headBytes = start - whole;
    Insert(&self->usedSegments, segment);
    GHeapAllocLite_InitSegment(&self->allocator, segment);
    self->footprint += wholeSize;
    return true;
}
