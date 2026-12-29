// name: CompareCombatInventoryItems  // src: GUESS (confidence: medium) (orders combat inventory items by score descending, then by form ids; sort and binary search use it)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_14082a100(SortEntry* const* a, SortEntry* const* b) {
    const SortEntry* left = *a;
    const SortEntry* right = *b;
    float valueA = left->val;
    float valueB = right->val;
    if (valueA < valueB)
        return 1;
    if (valueA > valueB)
        return -1;

    const SubObj* objA = left->objA;
    const SubObj* reloadedObjA = right->objA;
    if (objA != reloadedObjA)
        return (objA->id < reloadedObjA->id) ? 1 : -1;

    return (left->objB->id < right->objB->id) ? 1 : -1;
}
