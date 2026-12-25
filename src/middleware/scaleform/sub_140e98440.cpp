// name: LowerBound_140e98440  // src: GUESS (confidence: medium) (binary search in a list of indexes to records that are ordered by two numbers)
// The first place in a sorted part of the index list whose record does not come before the given one.
#include "gfx_paged_array.h"
#include "gfx_search.h"

namespace {
struct Record {  // 0C bytes
    unsigned first;                     // 00
    unsigned second;                    // 04
    unsigned unk08;                     // 08
};
static_assert(sizeof(Record) == 0x0C, "layout");

struct Order {
    void* unk00;                                 // 00
    const gfx::PagedArray<Record, 10>* records;  // 08
};
}  // namespace

static __forceinline bool IsBefore(const Record& left, const Record& right) {
    return left.first == right.first ? left.second < right.second : left.first < right.first;
}

extern "C" long long sub_140e98440(const unsigned* const* indexes, long long first, long long end, const Record* record, const Order* order) {
    return gfx::PartitionPoint(first, end - first, [=](long long i) { return IsBefore((*order->records)[(*indexes)[i]], *record); });
}
