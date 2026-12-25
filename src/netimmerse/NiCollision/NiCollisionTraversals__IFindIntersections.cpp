// NiCollisionTraversals__IFindIntersections: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCollisionTraversals__IFindIntersections.h
#include "types/NiCollisionTraversals__IFindIntersections.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a50a70[];

// sub_140f22f30  name: NiCollisionTraversals::IFindIntersections::`scalar deleting destructor'  // src: FO4_PDB (NiCollisionTraversals::IFindIntersections::`scalar deleting destructor', vtable sim 0.73)
// sub_140f22f30: NiCollisionTraversals::IFindIntersections scalar deleting dtor (vtable store, conditional free of 0x10 bytes)
NiCollisionTraversals__IFindIntersections* NiCollisionTraversals__IFindIntersections::Destruct_140f22f30(unsigned char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f22f30);
    // Store the class vtable pointer into the object's first slot.
    *(void**)this = NiCollisionTraversals_IFindIntersections_vftable;
    // Bit 0 set: the deleting variant also frees the 0x10-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
