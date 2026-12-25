// name: hkAlgorithm::quickSortRecursive  // src: GUESS (confidence: high) (what it does; sub_14110e160 calls it)
// Sorts records by a whole number, the smallest first.
#include "havok_sort.h"

namespace {
struct Record {
    int unk00;                          // 00
    int unk04;                          // 04
    int order;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Record) == 0x10, "Record layout");
}  // namespace

extern "C" void sub_1411111e0(Record* records, int first, int last, unsigned char compare) {
    havok::QuickSort(
        records, first, last, [](const Record& a, const Record& b) { return a.order < b.order; },
        [=](int left, int right) { sub_1411111e0(records, left, right, compare); });
}
