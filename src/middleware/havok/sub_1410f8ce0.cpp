// name: hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>  // src: FO4_PDB (order: hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle> >; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 322, here 313)
// Sorts records by a number, the largest first.
#include "havok_sort.h"

namespace {
struct Record {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    float order;                        // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Record) == 0x10, "Record layout");
}  // namespace

extern "C" void sub_1410f8ce0(Record* records, int first, int last, unsigned char compare) {
    havok::QuickSort(
        records, first, last, [](const Record& a, const Record& b) { return a.order - b.order > 0.0f; },
        [=](int left, int right) { sub_1410f8ce0(records, left, right, compare); });
}
