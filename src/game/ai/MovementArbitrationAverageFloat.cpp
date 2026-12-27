// MovementArbitrationAverageFloat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementArbitrationAverageFloat.h
#include "types/MovementArbitrationAverageFloat.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac1298[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411fdb80  name: MovementArbitrationAverageFloat::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationAverageFloat::`scalar deleting destructor', vtable sim 0.73)
// MovementArbitrationScheme<float> scalar deleting dtor
MovementArbitrationAverageFloat* MovementArbitrationAverageFloat::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1411fdb80);
    *(void**)this = MovementArbitrationScheme_float_vftable;
    // bit 0 requests freeing the object, passing its 0x10-byte size
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}
