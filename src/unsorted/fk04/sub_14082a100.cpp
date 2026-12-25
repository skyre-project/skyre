// name: CompareSortEntriesByValueDesc  // src: GUESS (confidence: low) (qsort-style comparator; float at +0x18 sorted descending, ties broken by sub-object IDs)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14082a100: comparator sorting entries by float at +0x18, then sub-object IDs at +0x10/+0x20
#include <stdint.h>

namespace {
struct SubObj {
    char pad00[0x14];
    uint32_t id;
};

struct SortEntry {
    char pad00[0x10];
    SubObj* objA;
    float val;
    uint32_t pad1C;
    SubObj* objB;
};
}  // namespace

extern "C" int sub_14082a100(SortEntry* const* a, SortEntry* const* b) {
    const SortEntry* e1 = *a;
    const SortEntry* e2 = *b;
    float valueA = e1->val;
    float valueB = e2->val;
    if (valueA < valueB)
        return 1;
    if (valueA > valueB)
        return -1;

    const SubObj* objA = e1->objA;
    const SubObj* reloadedObjA = e2->objA;
    if (objA != reloadedObjA)
        return (objA->id < reloadedObjA->id) ? 1 : -1;

    return (e1->objB->id < e2->objB->id) ? 1 : -1;
}
