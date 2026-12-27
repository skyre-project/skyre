// MovementArbitrationMaxWeightParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementArbitrationMaxWeightParameters.h
#include "types/MovementArbitrationMaxWeightParameters.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141ac12e0[];

// sub_1411fdbb0  name: MovementArbitrationMaxWeightParameters::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationMaxWeightParameters::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for MovementArbitrationScheme<BSTSmartPointer<IMovementParameters>>: set vptr, conditionally free (size 0x10).
MovementArbitrationMaxWeightParameters* MovementArbitrationMaxWeightParameters::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1411fdbb0);
    // Reset the vtable pointer to this class's vtable.
    *(void**)this = MovementArbitrationScheme_BSTSmartPointer_IMovementParameters_BSTSmartPointerIntrusiveRefCou_vftable;
    // Bit 0 of the flags requests freeing the 0x10-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
