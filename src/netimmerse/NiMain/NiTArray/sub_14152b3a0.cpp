// name: NiTArray<NiPointer<NiTexture>,NiTNewInterface<NiPointer<NiTexture> > >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPointer<NiTexture>,NiTNewInterface<NiPointer<NiTexture> > >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<NiTexture>> scalar/deleting destructor
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_14152b3a0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152b3a0_data;
extern "C" char DAT_141b409f8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_Release_b29d0(void* p);  // 1401b29d0

extern "C" void** sub_14152b3a0(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->__vftable = NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_vftable;
    Opaque_14152b3a0_data* data = (Opaque_14152b3a0_data*)self->data;  // src: GUESS (medium)
    if (data) {
        // element count is stored in the 8 bytes just before the element data
        char* header = (char*)data - 8;  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(data, 8, *(unsigned long long*)header, (void (*)(void*))NiPointer_Release_b29d0);
        operator_delete_array_sized(header, 8ULL * *(unsigned long long*)header + 8);
    }
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return (void**)self;  // src: GUESS (low)
}
