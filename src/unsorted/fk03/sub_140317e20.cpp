// name: NiTLargeArray<TESForm * __ptr64,NiTMallocInterface<TESForm * __ptr64> >::RemoveAt  // src: FO4_PDB (NiTLargeArray<TESForm * __ptr64,NiTMallocInterface<TESForm * __ptr64> >::RemoveAt, exact hash of the masked bytes, unique on both sides)
// sub_140317e20: removes and returns the pointer at a given index in a sparse array, updating count and high-water mark
#include "types/NiTLargePrimitiveArray.h"
#include <stdint.h>

// Opaque_140317e20_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140317e20_val;

extern "C" void* sub_140317e20(NiTLargePrimitiveArray* self, uint32_t index /* src: GUESS (medium) */) {
    uint32_t* pHigh = (uint32_t*)((char*)self + 0x14);
    if (index >= *pHigh)
        return 0;

    void** data = (void**)self->_data;
    Opaque_140317e20_val* val = (Opaque_140317e20_val*)data[index];
    data[index] = 0;

    if (val)
        --self->_size;

    uint32_t last = *pHigh - 1;
    if (index == last)
        *pHigh = last;

    return val;
}
