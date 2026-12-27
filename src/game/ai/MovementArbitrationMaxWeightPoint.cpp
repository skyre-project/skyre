// MovementArbitrationMaxWeightPoint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementArbitrationMaxWeightPoint.h
#include "types/MovementArbitrationMaxWeightPoint.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac1328[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411fdbe0  name: MovementArbitrationMaxWeightPoint::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationMaxWeightPoint::`scalar deleting destructor', vtable sim 0.73)
MovementArbitrationMaxWeightPoint* MovementArbitrationMaxWeightPoint::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411fdbe0);
    *(void**)this = MovementArbitrationScheme_NiPoint3_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
