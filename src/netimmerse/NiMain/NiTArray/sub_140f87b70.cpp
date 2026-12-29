// name: NiTArray<NiPointer<NiTransformController>,NiTNewInterface<NiPointer<NiTransformController> > >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPointer<NiTransformController>,NiTNewInterface<NiPointer<NiTransformController> > >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<NiTransformController>> scalar deleting destructor: free element array, optionally delete this (0x18)
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_140f87b70_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f87b70_self;
extern "C" char DAT_141a5b778[];
extern "C" void NiPointer_NiTransformController_dtor(void* p);  // 140f72890
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void* sub_140f87b70(Opaque_140f87b70_self* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) */) {
    clib::NiTArray<void>* obj = (clib::NiTArray<void>*)self;  // src: GUESS (medium)
    obj->__vftable = NiTArray_NiTNewInterface_NiPointer_NiTransformController_vftable;
    char* elements = (char*)obj->data;  // src: GUESS (medium)
    if (elements) {
        unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 8, *header, NiPointer_NiTransformController_dtor);
        operator_delete_array_sized(header, 8 * *header + 8);
    }
    // bit 0 set: also free the object itself (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(obj, 0x18);
    return self;  // src: GUESS (low)
}
