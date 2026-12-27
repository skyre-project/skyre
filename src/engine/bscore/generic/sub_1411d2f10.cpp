// name: `anonymous namespace'::CheckEndReachedFunctorMapper::GetCheckEndReachedFunctorIndex  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ICheckEndReachedFunctorMapper; the LE vtable of the class has the same number of slots and this function there)
// sub_1411d2f10 -- linear search of the pointer array (data +0x10, count +0x20) for key; returns the index or -1.
#include "types/_A0xaf90dab6__CheckEndReachedFunctorMapper.h"
// body: MUDCRAB (leaves/RangeOperations.cpp)
extern "C" unsigned sub_1411d2f10(_A0xaf90dab6__CheckEndReachedFunctorMapper* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    unsigned count = self->functors.size;  // src: GUESS (high) (count at +0x20 per header comment)
    unsigned result = 0xFFFFFFFFu;  // src: GUESS (high) (-1 when not found)
    for (unsigned i = 0; i < count && result == 0xFFFFFFFFu; ++i) {
        if (((long long*)self->functors.data)[i] == key) result = i;
    }
    return result;  // src: GUESS (low)
}
