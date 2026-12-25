// name: NiTArray<NiPointer<NiGeometry>>::~NiTArray  // src: GUESS (confidence: medium) (resets vtable, frees element block with 8-byte count header)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a65d78[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_Release_b46f0(void*);  // 140fb46f0

// NiTArray<NiPointer<NiGeometry>> scalar-deleting-style dtor body: reset vtable, destroy elements, free block.
extern "C" void** sub_140fb4780(clib::NiTArray<void>* self /* src: GUESS (high) */) {
    try {
        void** vtable = (void**)NiTArray_NiPointer_NiGeometry_NiTNewInterface_NiPointer_NiGeometry_vftable;  // src: GUESS (medium)
        self->__vftable = NiTArray_NiPointer_NiGeometry_NiTNewInterface_NiPointer_NiGeometry_vftable;
        unsigned long long dataPtr = (unsigned long long)self->data;  // src: GUESS (medium)
        if (dataPtr) {
            unsigned long long* header = (unsigned long long*)(dataPtr - 8);  // src: GUESS (medium)  // element count stored 8 bytes before data
            // sub_1415a7e5c = CRT_EHVectorDestructorIterator; sub_140fb46f0 = NiPointer_Release as element dtor
            CRT_EHVectorDestructorIterator((void*)dataPtr, 8, *header, (void (*)(void*))NiPointer_Release_b46f0);
            return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8 * (*header) + 8);
        }
        return vtable;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
