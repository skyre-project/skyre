// name: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::`scalar deleting destructor', vtable sim 0.60)
// sub_140ee3210 -- scalar deleting destructor of NiTObjectArray<NiPointer<NiAVObject>>
// (0x18 bytes): reset the vtable, destroy the 8-byte element block (count stored in the header
// qword before the data) and free it, then free the object when bit 0 of flags is set.
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_140ee3210_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3210_data;
extern "C" void* vtbl_141a46520[];
extern "C" long long NiSmartPointerRelease(void* smartPtr);  // 140152030
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_140ee3210(clib::NiTArray<void>* self, unsigned flags) noexcept {
    try {
        self->__vftable = vtbl_141a46520;
        Opaque_140ee3210_data* data = (Opaque_140ee3210_data*)self->data;  // src: GUESS (medium) element block pointer held at self+8
        if (data) {
            u64* hdr = (u64*)data - 1;  // src: GUESS (medium) count header qword just before data [retyped hdr -> u64*: GUESS (confidence: low), read off the code]
            CRT_EHVectorDestructorIterator(data, 8, *hdr, (void*)&NiSmartPointerRelease);
            operator_delete_array_sized(hdr, *hdr * 8 + 8);
        }
        if (flags & 1)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return self;
}
