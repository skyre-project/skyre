// NiTLargeObjectArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTLargeObjectArray.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTLargeObjectArray.cpp.
#include "types/NiTLargeObjectArray.h"
#include "stream_small_array_alloc.h"
extern "C" char vtbl_141a470a8[];
extern "C" void NiPointer_Release_9aef0(void** smartPtr);  // 14019aef0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141a470e8[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_141a83b18[];
extern "C" void NiPointer_dtor_f84d0(void*);  // 1402f84d0

// sub_140ee8fe0  name: NiTLargeObjectArray<NiPointer<NiObject> >::`scalar deleting destructor'  // src: FO4_PDB (NiTLargeObjectArray<NiPointer<NiObject> >::`scalar deleting destructor', vtable sim 0.60)
// sub_140ee8fe0 -- scalar deleting destructor of an NiTLargeArray<T*/BSFixedString>: set vptr, destroy the
// element array (eh vector dtor iterator over 8-byte elements, then free the counted block), delete self (0x20).
NiTLargeObjectArray* NiTLargeObjectArray::DeletingDtor_NiPointer(int flags /* src: GUESS (medium) (bit 0 gates the delete) */) {
    SKD_FN(140ee8fe0);
    ((void**)this)[0] = vtbl_141a470a8;
    void* arr = ((void**)this)[1];
    if (arr) {
        unsigned long long* blk = (unsigned long long*)arr - 1;  // count header sits just before the elements
        TC(CRT_EHVectorDestructorIterator(arr, 8, *blk, (void*)NiPointer_Release_9aef0));
        TC(operator_delete_array_sized(blk, 8 * *blk + 8));
    }
    if (flags & 1) TC(operator_delete_sized((void**)this, 0x20));
    return this;
}

// sub_140ee9070  name: NiTLargeObjectArray<BSFixedString>::`scalar deleting destructor'  // src: FO4_PDB (NiTLargeObjectArray<BSFixedString>::`scalar deleting destructor', vtable sim 0.60)
// sub_140ee9070 -- scalar deleting destructor of an NiTLargeArray<T*/BSFixedString>: set vptr, destroy the
// element array (eh vector dtor iterator over 8-byte elements, then free the counted block), delete self (0x20).
NiTLargeObjectArray* NiTLargeObjectArray::DeletingDtor_BSFixedString(int flags) {
    SKD_FN(140ee9070);
    (*(void**)this) = vtbl_141a470e8;
    void* arr = this->_data;  // src: GUESS (medium) element array pointer stored at this+8
    if (arr) {
        unsigned long long* blk = (unsigned long long*)arr - 1;  // src: GUESS (medium) counted-block header, element count sits before the array
        TC(CRT_EHVectorDestructorIterator(arr, 8, *blk, (void*)BSFixedString_Release));
        TC(operator_delete_array_sized(blk, 8 * *blk + 8));
    }
    if (flags & 1) TC(operator_delete_sized((void**)this, 0x20));
    return this;
}

// sub_141084bd0  name: NiTLargeArray<hkNiTriStripsData>::~NiTLargeArray  // src: GUESS (confidence: medium) (Sets vtable, destroys element buffer via count header, frees it, conditionally frees self 0x20 bytes)
// sub_141084bd0: NiTLargeArray<hkNiTriStripsData> scalar deleting dtor (vtable set, element dtor loop, free, optional delete)
NiTLargeObjectArray* NiTLargeObjectArray::Destruct_141084bd0(char flags /* src: GUESS (medium) (bit 0 requests delete of self) */) {
    SKD_FN(141084bd0);
    (*(void**)this) = NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;
    char* elements = (char*)this->_data;
    if (elements) {
        // header word just before the buffer holds the element count
        unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium) (count stored before the buffer)
        CRT_EHVectorDestructorIterator(elements, 0x10, *header, NiPointer_dtor_f84d0);
        operator_delete_array_sized(header, 0x10 * (*header) + 8);
    }
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
