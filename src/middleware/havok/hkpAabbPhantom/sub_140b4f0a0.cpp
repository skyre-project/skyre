// name: hkpAabbPhantom_SortCollidables  // src: GUESS (confidence: medium) (a quicksort by the number in the broad phase, called by hkpAabbPhantom::ensureDeterministicOrder)
// Sorts collidables by their number in the broad phase, so that their order does not depend on who came first.
#include "havok_sort.h"
#include "types/hkpCollidable.h"

extern "C" void sub_140b4f0a0(hkpCollidable** collidables, int first, int last, unsigned char comparator /* an empty object */) {
    auto number = [](const hkpCollidable* collidable) { return *(const unsigned int*)&collidable->broadPhaseHandle; };
    havok::QuickSort(
        collidables, first, last, [&](const hkpCollidable* a, const hkpCollidable* b) { return number(a) < number(b); },
        [&](int leftFirst, int leftLast) { sub_140b4f0a0(collidables, leftFirst, leftLast, comparator); });
}
