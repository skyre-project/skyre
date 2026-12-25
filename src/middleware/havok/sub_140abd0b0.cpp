// name: FindRangesOfRecords  // src: GUESS (confidence: medium) (both lists are sorted by address; the result has one pointer for each record)
// Finds for every record the range of memory that its address is in, and null where there is none. Both lists are sorted by address.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct Record {
    char unk00[0x10];                   // 00
    unsigned long long address;         // 10
    char unk18[8];                      // 18
};
struct Range {
    unsigned long long start;           // 00
    unsigned long long size;            // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Record) == 0x20 && sizeof(Range) == 0x18, "layout");

struct Snapshot {
    const Record* records;              // 00  hkArray
    int numRecords;                     // 08
    const Range* ranges;                // 10  hkArray
    int numRanges;                      // 18
};
static_assert(offsetof(Snapshot, ranges) == 0x10 && offsetof(Snapshot, numRanges) == 0x18, "layout");

struct PointerArray {  // hkArray
    const Range** data;                 // 00
    int size;                           // 08
    unsigned capacityAndFlags;          // 0C

    __forceinline int Capacity() const { return capacityAndFlags & 0x3FFFFFFF; }
};
}  // namespace

extern "C" char DAT_1420bce08[];  // the allocator of arrays
extern "C" void hkArrayUtil_reserve(void* allocator, void* array, int capacity, int elementSize);  // 140aa36f0: hkArrayUtil::_reserve
extern "C" void hkString_memSet(void* destination, int value, int byteCount);  // 140aa5f90: hkString::memSet

static __forceinline void SetSize(PointerArray* array, int size) {
    if (array->Capacity() < size) {
        const int twice = 2 * array->Capacity();
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, array, size < twice ? twice : size, sizeof(void*));
    }
    array->size = size;
}

extern "C" void sub_140abd0b0(const Snapshot* self, PointerArray* rangeOfRecord) {
    const int numRecords = self->numRecords;
    SetSize(rangeOfRecord, numRecords);
    hkString_memSet(rangeOfRecord->data, 0, numRecords * (int)sizeof(void*));

    const Range* range = self->ranges;
    const Range* const end = range + self->numRanges;
    for (long long i = 0; i < numRecords && range < end; ++i) {
        const unsigned long long address = self->records[i].address;
        while (range < end && address >= range->start + range->size && address >= range->start)
            ++range;
        if (range < end && address >= range->start)
            rangeOfRecord->data[i] = range;
    }
}
