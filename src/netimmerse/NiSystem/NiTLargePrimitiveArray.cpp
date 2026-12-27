// NiTLargePrimitiveArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTLargePrimitiveArray.h
#include "types/NiTLargePrimitiveArray.h"
#include "stream_small_array_alloc.h"
#include "global_names.h"  // global names
extern "C" char DAT_14182ce10[];
extern "C" char vtbl_141a470c8[];

// sub_140317c90  name: NiTLargePrimitiveArray<TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTLargePrimitiveArray<TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// Scalar deleting dtor for NiTLargeArray<TESForm*>: reset vptr, free member buffer, optionally sized-delete this (0x20).
NiTLargePrimitiveArray* NiTLargePrimitiveArray::DeletingDtor_TESForm(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140317c90);
    try {
        ((void**)this)[0] = NiTLargeArray_TESForm_Ptr_NiTMallocInterface_TESForm_Ptr_vftable;
        crt_NiFree(((void**)this)[1]);  // src: GUESS (low)
        // Bit 0 of the flags requests the sized operator delete path.
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(this, 0x20);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140ee9100  name: NiTLargePrimitiveArray<unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (NiTLargePrimitiveArray<unsigned int>::`scalar deleting destructor', vtable sim 0.68)
// sub_140ee9100 -- scalar deleting destructor of an NiTLargeArray<unsigned>: set vptr, free the data block, delete self (0x20).
NiTLargePrimitiveArray* NiTLargePrimitiveArray::DeletingDtor_UInt(int flags) {
    SKD_FN(140ee9100);
    ((void**)this)[0] = vtbl_141a470c8;
    TC(crt_NiFree(((void**)this)[1]));
    if (flags & 1) TC(operator_delete_sized((void**)this, 0x20));
    return this;
}
