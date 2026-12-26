// name: `anonymous namespace'::CheckEndReachedFunctorMapper::GetCheckEndReachedFunctorFromIndex  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of ICheckEndReachedFunctorMapper; the LE vtable of the class has the same number of slots and this function there)
// sub_1411d2ef0: bounds-checked pointer array element getter (+0x10 data, +0x20 count)
#include "types/_A0xaf90dab6__CheckEndReachedFunctorMapper.h"
#include <stdint.h>

extern "C" void* sub_1411d2ef0(const _A0xaf90dab6__CheckEndReachedFunctorMapper* self, unsigned int index) {
    if (index < (const unsigned int)self->functors.size)
        return (((void* const*)self->functors.data))[index];
    return 0;
}
