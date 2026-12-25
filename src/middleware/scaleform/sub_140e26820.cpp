// name: GFxPathAllocator::AllocPath  // src: SCALEFORM_SDK (GFx 3.3.94: declared UByte* AllocPath(UInt edgesDataSize, UInt pathSize, UInt edgeSize) in GFxShape.h; it is the caller of the matched AllocMemoryBlock with the three sizes)
// Reserves memory for one path of a shape: a byte of flags, three numbers of `pathSize` bytes, then the edges. Both parts
// are aligned, so the size depends on where in the current page the path would start.
#include <stddef.h>
#include <stdint.h>

namespace {
struct Page {
    Page* next;                         // 00
    uint32_t pageSize;                  // 08
    // the buffer follows directly
};

struct PathAllocator {
    Page* firstPage;                    // 00
    Page* lastPage;                     // 08
    uint16_t freeBytes;                 // 10  in the last page
    uint16_t defaultPageSize;           // 12
};
static_assert(offsetof(PathAllocator, freeBytes) == 0x10, "GFxPathAllocator layout");
}

// Takes `sizeInCurrentPage` bytes from the last page, or `sizeInNewPage` from a new one if they do not fit.
extern "C" unsigned char* GFxPathAllocator_AllocMemoryBlock(PathAllocator* self, unsigned sizeInCurrentPage, unsigned sizeInNewPage);  // 140e26770

static __forceinline unsigned AlignUp(unsigned value, unsigned alignment) {
    return (value + alignment - 1) & ~(alignment - 1);
}

static __forceinline unsigned PaddingAt(unsigned position, unsigned alignment) {
    unsigned offset = position & (alignment - 1);
    return AlignUp(offset, alignment) - offset;
}

extern "C" unsigned char* sub_140e26820(PathAllocator* self, unsigned edgesSize, unsigned pathSize, unsigned edgeSize) {
    const unsigned kFlagsSize = 1;
    const unsigned kBufferOffset = offsetof(Page, pageSize) + sizeof(uint32_t);
    const unsigned pathBytes = 3 * pathSize;
    const unsigned bytes = pathBytes + edgesSize + kFlagsSize;
    if (edgesSize == 0)
        return GFxPathAllocator_AllocMemoryBlock(self, bytes, bytes);

    unsigned padding = 0;
    if (const Page* page = self->lastPage) {
        unsigned position = (unsigned)(uintptr_t)page + kBufferOffset + kFlagsSize + (page->pageSize - self->freeBytes);
        unsigned pathPadding = PaddingAt(position, pathSize);
        padding = pathPadding + PaddingAt(position + pathPadding + pathBytes, edgeSize);
    }
    const unsigned sizeInCurrentPage = bytes + padding;
    unsigned sizeInNewPage = sizeInCurrentPage;
    if (!self->lastPage || self->freeBytes < sizeInCurrentPage)
        sizeInNewPage = edgesSize + AlignUp(pathBytes + AlignUp(kFlagsSize, pathSize), edgeSize);
    return GFxPathAllocator_AllocMemoryBlock(self, sizeInCurrentPage, sizeInNewPage);
}
