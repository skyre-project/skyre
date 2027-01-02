// name: NiTArray<NiPointer<BSTriShape>,NiTNewInterface<NiPointer<BSTriShape> > >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPointer<BSTriShape>,NiTNewInterface<NiPointer<BSTriShape> > >::`scalar deleting destructor', vtable sim 0.60)
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140fb4a10_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb4a10_data;
extern "C" void* vtbl_141a65d58[];
extern "C" long long NiPointerRelease_b5fc0(void* smartPtr) throw(...);  // 1402b5fc0
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long) throw(...);  // 1415a7f50
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c

extern "C" void* sub_140fb4a10(clib::NiTArray<void>* self, unsigned flags) noexcept {
    self->__vftable = vtbl_141a65d58;
    Opaque_140fb4a10_data* data = (Opaque_140fb4a10_data*)self->data;  // src: GUESS (medium) element block pointer held at self+8
    if (data) {
        u64* hdr = (u64*)data - 1;  // src: GUESS (medium) count header qword just before data [retyped hdr -> u64*: GUESS (confidence: low), read off the code]
        CRT_EHVectorDestructorIterator(data, 8, *hdr, (void*)&NiPointerRelease_b5fc0);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;
}
