// name: hkMapBase::hkMapBase  // src: GUESS (confidence: medium) (sets up a map for a number of elements)
// Makes an empty map whose table has room for the expected number of elements: a power of two, one and a half times as many
// slots or more.
#include "havok_map.h"

extern "C" void BSTScatterTable_ClearEntries_c4bd0(clib::hkMapOf* map);  // 140ac4bd0: marks every slot as empty

extern "C" clib::hkMapOf* sub_140ac48e0(clib::hkMapOf* self, int numElements) {
    self->numElems = 0;
    int slots = 4;
    while (slots < 3 * numElements) slots *= 2;
    self->elem = havok::ContainerHeap()->blockAlloc(slots * (int)sizeof(havok::MapEntry));
    self->hashMod = slots - 1;
    BSTScatterTable_ClearEntries_c4bd0(self);
    return self;
}
