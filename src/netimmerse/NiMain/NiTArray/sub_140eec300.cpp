// name: NiTArray<NiPointer<NiRefObject>,NiTNewInterface<NiPointer<NiRefObject> > >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<NiPointer<NiRefObject>,NiTNewInterface<NiPointer<NiRefObject> > >; the LE vtable of the class has the same number of slots and this function there)
// NiTArray<NiPointer<NiRefObject>> scalar deleting dtor: release element array (count header at data-8), optionally free this (size 0x18).
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_140eec300_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eec300_obj;
extern "C" char DAT_141a47b00[];
extern "C" void dtor_14024da90(void* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void* sub_140eec300(Opaque_140eec300_obj* obj /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    clib::NiTArray<void>* self = (clib::NiTArray<void>*)obj;  // src: GUESS (low)
    self->__vftable = NiTArray_NiPointer_NiRefObject_NiTNewInterface_NiPointer_NiRefObject_vftable;
    char* elements = (char*)self->data;  // src: GUESS (medium) element array pointer
    if (elements) {
        // count header sits just before the element data
        unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (high)
        CRT_EHVectorDestructorIterator(elements, 8, *header, dtor_14024da90);
        operator_delete_array_sized(header, 8 * *header + 8);
    }
    if (freeSelf & 1)
        operator_delete_sized(obj, 0x18);
    return obj;  // src: GUESS (low)
}
