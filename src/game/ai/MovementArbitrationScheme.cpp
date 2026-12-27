// MovementArbitrationScheme: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementArbitrationScheme.h
#include "types/MovementArbitrationScheme.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac1298[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_141ac12e0[];
extern "C" char DAT_141ac1328[];
extern "C" char DAT_141acbd28[];

// sub_1411fdaf0  name: MovementArbitrationScheme<float>::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationScheme<float>::`scalar deleting destructor', vtable sim 0.73)
// MovementArbitrationScheme<float> scalar deleting dtor: set vptr, optionally free (size 0x10).
MovementArbitrationScheme* MovementArbitrationScheme::DeletingDtor_float(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1411fdaf0);
    // Store the scheme's vtable pointer into the first slot.
    *((void**)this) = MovementArbitrationScheme_float_vftable;
    // Bit 0 of the flag requests the sized free of the 0x10-byte object.
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1411fdb20  name: MovementArbitrationScheme<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationScheme<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor: set vptr to MovementArbitrationScheme<BSTSmartPointer<IMovementParameters>> vtbl; if (flags&1) sized-free(this,0x10); return this.
MovementArbitrationScheme* MovementArbitrationScheme::DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1411fdb20);
    *(void**)this = vtbl_141ac12e0;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1411fdb50  name: MovementArbitrationScheme<NiPoint3>::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationScheme<NiPoint3>::`scalar deleting destructor', vtable sim 0.73)
// MovementArbitrationScheme<NiPoint3> scalar deleting dtor: set vtable; if (flags&1) free(this, 0x10); return this.
MovementArbitrationScheme* MovementArbitrationScheme::DeletingDtor_NiPoint3(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1411fdb50);
    // Store the vtable pointer for this scheme type.
    *(char**)this = MovementArbitrationScheme_NiPoint3_vftable;
    // Bit 0 of flags requests freeing the 0x10-byte object.
    if ((flags & 1) != 0) operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_141250b90  name: MovementArbitrationScheme<MovementVector>::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationScheme<MovementVector>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for MovementArbitrationScheme<MovementVector>: set vtable, optional delete(this, 0x10), return this.
MovementArbitrationScheme* MovementArbitrationScheme::DeletingDtor_MovementVector(unsigned int flags /* src: GUESS (high) (bit 0 gates the delete call) */) {
    SKD_FN(141250b90);
    *(void**)this = MovementArbitrationScheme_MovementVector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);
    return this;
}
