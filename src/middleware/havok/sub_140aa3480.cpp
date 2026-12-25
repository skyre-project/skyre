// name: hkSolverAllocator_addFreeElement  // src: GUESS (confidence: low) (the free path of a stack-like allocator, sub_140aa3430: a small block that is not at the top goes into a sorted list of free ranges, merged with a neighbour where it touches one)
// sub_140aa3480: puts a freed range back on the allocator's free list. The list is ordered by the block the range lies
// in and by address; a range that ends where a free one starts, or starts where one ends, makes that one bigger.
// Afterwards the allocator remembers where the last free range ends.
#include "types/_hk.h"

namespace {
struct Struct_140aa3480_range {  // a free range
    char* start;                        // 00
    char* end;                          // 08
    int block;                          // 10  the block it lies in, -1: none of them
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140aa3480_range) == 0x18, "Struct_140aa3480_range layout");

struct Struct_140aa3480_freeList {
    clib::hkArrayOf<Struct_140aa3480_range> ranges;  // 00
    clib::hkArrayOf<char*> blockStarts;              // 10
};
static_assert(sizeof(Struct_140aa3480_freeList) == 0x20, "Struct_140aa3480_freeList layout");

struct Struct_140aa3480_allocator {
    unsigned char _pad_0[0x8];
    Struct_140aa3480_freeList* freeList;  // 08
    int blockSize;                        // 10
    unsigned char _pad_14[0x14];
    char* lastFreeEnd;  // 28  // src: GUESS (low)
    unsigned char _pad_30[0x18];
    void* arrayAllocator;  // 48
};
static_assert(sizeof(Struct_140aa3480_allocator) == 0x50, "Struct_140aa3480_allocator layout");

const int kNoBlock = -1;
const int kArrayCapacityMask = 0x3FFFFFFF;
}

extern "C" void hkArrayUtil_reserve(void* allocator, void* array, int capacity, int elementBytes);  // 140aa36f0: hkArrayUtil::_reserve
extern "C" void hkMemUtil_MemMove(void* destination, const void* source, int bytes);  // 140aaaa10: hkString::memMove

extern "C" void sub_140aa3480(Struct_140aa3480_allocator* self /* src: GUESS (high) */, char* start /* src: GUESS (high) */, int size /* src: GUESS (high) */) {
    Struct_140aa3480_freeList* list = self->freeList;
    int block = kNoBlock;
    for (int i = list->blockStarts.size - 1; i >= 0; --i) {
        if ((unsigned long long)(start - list->blockStarts.items[i]) < (unsigned long long)(long long)self->blockSize) {
            block = i;
            break;
        }
    }

    char* const end = start + size;
    int insertAt = 0;
    bool merged = false;
    for (int i = list->ranges.size - 1; i >= 0; --i) {
        Struct_140aa3480_range& range = list->ranges.items[i];
        if (range.block == block) {
            if (start == range.end) {
                range.end = end;
                merged = true;
                break;
            }
            if (end == range.start) {
                range.start = start;
                merged = true;
                break;
            }
            if (start > range.start) {
                insertAt = i + 1;
                break;
            }
        } else if (range.block < block) {
            insertAt = i + 1;
            break;
        }
    }

    if (!merged) {
        const int count = list->ranges.size;
        const int newCount = count + 1;
        const int moved = count - insertAt;
        const int capacity = list->ranges.capacityAndFlags & kArrayCapacityMask;
        if (newCount > capacity && capacity < newCount)
            hkArrayUtil_reserve(self->arrayAllocator, &list->ranges, newCount < 2 * capacity ? 2 * capacity : newCount, (int)sizeof(Struct_140aa3480_range));
        hkMemUtil_MemMove(list->ranges.items + insertAt + 1, list->ranges.items + insertAt, moved * (int)sizeof(Struct_140aa3480_range));
        list->ranges.size = newCount;
        Struct_140aa3480_range& range = list->ranges.items[insertAt];
        range.start = start;
        range.end = end;
        range.block = block;
    }

    const Struct_140aa3480_freeList* after = self->freeList;
    self->lastFreeEnd = after->ranges.size != 0 ? after->ranges.items[after->ranges.size - 1].end : nullptr;
}
