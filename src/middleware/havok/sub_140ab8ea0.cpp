// name: hkMemorySnapshot::isWrong  // src: GUESS (confidence: low) (checks the order of two lists and that every allocation names the right entry of the second one)
// Checks a description of memory: the ranges and the allocations must be sorted by address, and the range that an allocation names must be the
// one that its address is in. Returns 0 if everything is right, otherwise 1.
#include <stddef.h>

namespace {
using Address = unsigned long long;
struct Range {
    Address start;                      // 00
    Address size;                       // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Range) == 0x18, "layout");
struct Allocation {
    void* unk00;                        // 00
    Address address;                    // 08
    char unk10[0x18];                   // 10
    const Range* range;                 // 28  null if it is in none
};
struct Snapshot {
    char unk00[0x10];                   // 00
    const Allocation** allocations;     // 10  hkArray
    int numAllocations;                 // 18
    char unk1C[0x14];                   // 1C
    const Range* ranges;                // 30  hkArray
    int numRanges;                      // 38
};
static_assert(offsetof(Allocation, range) == 0x28 && offsetof(Snapshot, ranges) == 0x30 && offsetof(Snapshot, numRanges) == 0x38, "layout");
enum Result { kRight = 0,
              kWrong = 1 };
}  // namespace

extern "C" const Range* hkTrackerScanSnapshot_hkMemoryTracker_FindRange_Allocations(const Snapshot* self, Address address);  // 140ab8be0: finds the range of an address

static __forceinline bool IsElement(const Range* range, const Range* begin, const Range* end) {
    return range >= begin && range < end && ((Address)range - (Address)begin) % sizeof(Range) == 0;
}

extern "C" long long sub_140ab8ea0(const Snapshot* self) {
    const Range* const begin = self->ranges;
    const Range* const end = begin + self->numRanges;
    for (const Range* next = begin + 1; next < end; ++next) {
        if (next[-1].start >= next->start)
            return kWrong;
    }
    Address previous = 0;
    for (int i = 0; i < self->numAllocations; ++i) {
        const Allocation* allocation = self->allocations[i];
        if (allocation->address <= previous)
            return kWrong;
        if (allocation->range && !IsElement(allocation->range, begin, end))
            return kWrong;
        if (allocation->range != hkTrackerScanSnapshot_hkMemoryTracker_FindRange_Allocations(self, allocation->address))
            return kWrong;
        previous = allocation->address;
    }
    return kRight;
}
