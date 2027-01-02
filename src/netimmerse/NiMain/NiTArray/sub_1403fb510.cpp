// name: NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTArray@V?$NiPointer@VbhkRigidBody@@@@V?$NiTNewInterface@V?$NiPointer@VbhkRigidBody@@@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTArray@V?$NiPointer@VbhkRigidBody@@@@V?$NiTNewInterface@V?$NiPointer@VbhkRigidBody@@@@@@)
// Scalar deleting destructor for NiTArray<NiPointer<bhkRigidBody>> (sub_1403fb510).
#include "types/_nested.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1403fb510_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fb510_data;
extern "C" void* NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_vftable[];
extern "C" long long ReleaseRefCountedSlot_b5ff0(void* smartPtr) throw(...);  // 1402b5ff0
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long) throw(...);  // 1415a7f50
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c

extern "C" void* sub_1403fb510(clib::NiTArray<void>* self, unsigned flags) noexcept {
    self->__vftable = NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_vftable;
    Opaque_1403fb510_data* data = (Opaque_1403fb510_data*)self->data;  // src: GUESS (medium) element block pointer held at self+8
    if (data) {
        u64* hdr = (u64*)data - 1;  // src: GUESS (medium) count header qword just before data [retyped hdr -> u64*: GUESS (confidence: low), read off the code]
        CRT_EHVectorDestructorIterator(data, 8, *hdr, (void*)&ReleaseRefCountedSlot_b5ff0);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;
}
