// name: `anonymous namespace'::CheckEndReachedFunctorMapper::GetCheckEndReachedFunctorIndex  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ICheckEndReachedFunctorMapper; the LE vtable of the class has the same number of slots and this function there)
// sub_1411d2f10 -- linear search of the pointer array (data +0x10, count +0x20) for key; returns the index or -1.
#include "types/_A0xaf90dab6__CheckEndReachedFunctorMapper.h"
extern "C" unsigned sub_1411d2f10(_A0xaf90dab6__CheckEndReachedFunctorMapper* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    unsigned count = self->functors.size;  // src: GUESS (high) (count at +0x20 per header comment)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    unsigned foundIndex = 0xFFFFFFFFu;  // src: GUESS (high) (-1 when not found)
    while (i < count) {
        if (foundIndex != 0xFFFFFFFFu) break;
        foundIndex = i;
        unsigned index = i++;  // src: GUESS (medium) (index of current element)
        if (((long long*)self->functors.data)[index] != key) foundIndex = 0xFFFFFFFFu;
    }
    return foundIndex;  // src: GUESS (low)
}
