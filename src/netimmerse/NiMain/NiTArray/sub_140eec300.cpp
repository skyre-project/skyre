// name: NiTArray<NiPointer<NiRefObject>,NiTNewInterface<NiPointer<NiRefObject> > >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<NiPointer<NiRefObject>,NiTNewInterface<NiPointer<NiRefObject> > >; the LE vtable of the class has the same number of slots and this function there)
// NiTArray<NiPointer<NiRefObject>> scalar deleting dtor: release element array (count header at data-8), optionally free this (size 0x18).
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140eec300_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eec300_data;
extern "C" void* vtbl_141a47b00[];
extern "C" long long BSTSmartPointer_Release_4da90(void* smartPtr) throw(...);  // 14024da90
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long) throw(...);  // 1415a7f50
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c

extern "C" void* sub_140eec300(clib::NiTArray<void>* self, unsigned flags) noexcept {
    self->__vftable = vtbl_141a47b00;
    Opaque_140eec300_data* data = (Opaque_140eec300_data*)self->data;  // src: GUESS (medium) element block pointer held at self+8
    if (data) {
        u64* hdr = (u64*)data - 1;  // src: GUESS (medium) count header qword just before data [retyped hdr -> u64*: GUESS (confidence: low), read off the code]
        CRT_EHVectorDestructorIterator(data, 8, *hdr, (void*)&BSTSmartPointer_Release_4da90);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;
}
