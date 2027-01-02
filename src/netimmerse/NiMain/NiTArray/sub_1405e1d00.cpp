// name: NiTArray<NiPointer<NiNode>,NiTNewInterface<NiPointer<NiNode> > >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTArray@V?$NiPointer@VNiNode@@@@V?$NiTNewInterface@V?$NiPointer@VNiNode@@@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTArray@V?$NiPointer@VNiNode@@@@V?$NiTNewInterface@V?$NiPointer@VNiNode@@@@@@)
// NiTArray<NiPointer<NiNode>> scalar deleting dtor: reset vtable, free element array, optionally delete this.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1405e1d00_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e1d00_data;
extern "C" void* NiTArray_NiPointer_NiNode_NiTNewInterface_NiPointer_NiNode_vftable[];
extern "C" long long ReleaseRefCountedPtr_473f0(void* smartPtr) throw(...);  // 1401473f0
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long) throw(...);  // 1415a7f50
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c

extern "C" void* sub_1405e1d00(clib::NiTArray<void>* self, unsigned flags) noexcept {
    self->__vftable = NiTArray_NiPointer_NiNode_NiTNewInterface_NiPointer_NiNode_vftable;
    Opaque_1405e1d00_data* data = (Opaque_1405e1d00_data*)self->data;  // src: GUESS (medium) element block pointer held at self+8
    if (data) {
        u64* hdr = (u64*)data - 1;  // src: GUESS (medium) count header qword just before data [retyped hdr -> u64*: GUESS (confidence: low), read off the code]
        CRT_EHVectorDestructorIterator(data, 8, *hdr, (void*)&ReleaseRefCountedPtr_473f0);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;
}
