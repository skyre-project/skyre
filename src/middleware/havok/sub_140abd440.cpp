// name: hkTrackerSnapshot::removeAllocation  // src: GUESS (confidence: medium) (finds the exact allocation and takes it out of the array; false if it is not there)
// Takes a block out of the snapshot; the others stay in order. Returns false if the snapshot does not have it.
#include <stddef.h>

namespace {
struct hkBool {
    char value;
};
struct Allocation {  // hkTrackerSnapshot::Allocation
    void* start;                        // 00
    size_t size;                        // 08
    long long traceId;                  // 10
};
static_assert(sizeof(Allocation) == 0x18, "layout");

struct Snapshot {  // hkTrackerSnapshot
    char unk00[0x10];                   // 00
    Allocation* allocations;            // 10
    int numAllocations;                 // 18
};
static_assert(offsetof(Snapshot, allocations) == 0x10 && offsetof(Snapshot, numAllocations) == 0x18, "layout");
}  // namespace

extern "C" Allocation* hkTrackerSnapshot_findExactAllocation(const Snapshot* self, const void* start);  // 140abce30: findExactAllocation

extern "C" hkBool* sub_140abd440(Snapshot* self, hkBool* result, const void* start) {
    Allocation* allocation = hkTrackerSnapshot_findExactAllocation(self, start);
    if (!allocation) {
        result->value = false;
        return result;
    }
    const int index = (int)(allocation - self->allocations);
    --self->numAllocations;
    const int numToMove = self->numAllocations - index;
    Allocation* destination = &self->allocations[index];
    for (int i = 0; i < numToMove; ++i)
        destination[i] = destination[i + 1];
    result->value = true;
    return result;
}
