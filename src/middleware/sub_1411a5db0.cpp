// name: GHeapAllocBitSet2::Alloc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 1 matched callees agree; declared void * GHeapAllocBitSet2::Alloc(unsigned __int64,unsigned __int64,GHeapSegment * *))
// Takes a block with a given alignment out of the free blocks of Scaleform's heap. What is left over in front of it and
// behind it becomes free blocks again. A bit set behind the segment's header describes the blocks, with two bits for
// each unit of memory. Null if no free block is large enough.
#include "types/GHeapSegment.h"
#include "global_names.h"  // global names

namespace {
const size_t kMinBlock = 32;  // what is smaller than this stays with the block in front of it
const unsigned int kLargeBlock = 65;  // from this many units on, a free block has its size in a word of its own

// A free block. Its size is at both of its ends, so that the neighbours find it.
struct FreeBlock {
    FreeBlock* previous;                // 00
    FreeBlock* next;                    // 08
    GHeapSegment* segment;              // 10
    unsigned int sizeCode;              // 18  the size in units, or kLargeBlock
    unsigned int pad1C;
    size_t largeSize;  // 20  the size in units if the code is kLargeBlock

    struct Tail {
        size_t largeSize;  // 00
        unsigned int pad8;
        unsigned int sizeCode;  // 0C
    };

    __forceinline size_t Units() const { return sizeCode < kLargeBlock ? sizeCode : largeSize; }

    __forceinline void SetUnits(size_t units, size_t shift) {
        Tail* tail = (Tail*)((char*)this + (units << shift)) - 1;
        if (units < kLargeBlock) {
            tail->sizeCode = units;
            sizeCode = units;
        } else {
            tail->sizeCode = kLargeBlock;
            sizeCode = kLargeBlock;
            tail->largeSize = units;
            largeSize = units;
        }
    }
};
static_assert(sizeof(FreeBlock) == 0x28 && sizeof(FreeBlock::Tail) == 0x10, "FreeBlock layout");

struct HeapAllocator {  // GHeapAllocBitSet2
    size_t minAlignShift;               // 00  the binary logarithm of the size of a unit
    size_t minAlignMask;                // 08
    char bin[1];                        // 10  GHeapFreeBin, the free blocks by size
};

__forceinline void ClearUnit(unsigned int* bitSet, size_t unit) {
    bitSet[unit / 16] &= ~(3u << (unit % 16 * 2));
}
}

extern "C" FreeBlock* GHeapFreeBin_PullBest_91940(void* bin, size_t units, size_t shift, size_t alignMask);  // 141191940: GHeapFreeBin::PullBest
extern "C" char* Scaleform_HeapPT_ListBin_GetAlignedPtr(FreeBlock* block, size_t alignMask);  // 141191690: GetAlignedPtr
extern "C" void GHeapFreeBin_Push(void* bin, FreeBlock* block);  // 1411920a0: GHeapFreeBin::Push
extern "C" void GHeapBitSet2_MarkBusy(unsigned int* bitSet, size_t start, size_t units, size_t alignShift);  // 1411a6650: GHeapBitSet2::SetUsed
extern "C" const unsigned char DAT_141ab7ad0[256];  // the place of the highest bit in a byte

// The place of the highest bit that is set.
static __forceinline unsigned char HighestBit(size_t value) {
    unsigned char place = 0;
    for (int step = 32; step >= 8; step /= 2) {
        if (value >> step) {
            value >>= step;
            place += step;
        }
    }
    return place + Table_GHeapTreeBin_Push[value];
}

static __forceinline void AddFreeBlock(HeapAllocator* self, GHeapSegment* segment, char* memory, size_t bytes) {
    const size_t shift = self->minAlignShift;
    FreeBlock* block = (FreeBlock*)memory;
    const size_t units = bytes >> shift;
    block->SetUnits(units, shift);
    block->segment = segment;
    GHeapFreeBin_Push(self->bin, block);

    unsigned int* bitSet = (unsigned int*)(segment + 1);
    const size_t first = (memory - (char*)segment->pData) >> shift;
    ClearUnit(bitSet, first);
    ClearUnit(bitSet, first + units - 1);
}

extern "C" void* sub_1411a5db0(HeapAllocator* self, size_t size, size_t alignment, GHeapSegment** segmentOut) {
    const size_t shift = self->minAlignShift;
    FreeBlock* block = GHeapFreeBin_PullBest_91940(self->bin, size >> shift, shift, alignment - 1);
    if (!block)
        return nullptr;
    GHeapSegment* segment = block->segment;
    char* start = (char*)block;
    char* memory = Scaleform_HeapPT_ListBin_GetAlignedPtr(block, alignment - 1);
    const size_t bytesBefore = memory - start;
    const size_t bytesBehind = (block->Units() << shift) - bytesBefore - size;
    if (bytesBefore)
        AddFreeBlock(self, segment, start, bytesBefore);
    if (bytesBehind < kMinBlock)
        size += bytesBehind;
    else
        AddFreeBlock(self, segment, memory + size, bytesBehind);

    const size_t firstUnit = (memory - (char*)segment->pData) >> shift;
    GHeapBitSet2_MarkBusy((unsigned int*)(segment + 1), firstUnit, size >> shift, HighestBit(alignment) - shift);
    *segmentOut = segment;
    return memory;
}
