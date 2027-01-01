// name: NiTArray<NiPointer<NiGeometry>,NiTNewInterface<NiPointer<NiGeometry> > >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPointer<NiGeometry>,NiTNewInterface<NiPointer<NiGeometry> > >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<NiGeometry>> scalar/deleting dtor: release element buffer, optional delete.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a65d78[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_Release_b46f0(void* p);  // 140fb46f0

extern "C" void* sub_140fb4aa0(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned deleteFlag /* src: GUESS (medium) */) noexcept {
    self->__vftable = NiTArray_NiPointer_NiGeometry_NiTNewInterface_NiPointer_NiGeometry_vftable;  // reset vtable to the NiTArray base before teardown
    char* elementBuffer = (char*)self->data;  // src: GUESS (medium)
    if (elementBuffer) {
        char* allocHeader = elementBuffer - 8;  // src: GUESS (medium) (count stored 8 bytes before data)
        CRT_EHVectorDestructorIterator(elementBuffer, 8, *(unsigned long long*)allocHeader, (void (*)(void*))NiPointer_Release_b46f0);
        operator_delete_array_sized(allocHeader, 8 * *(unsigned long long*)allocHeader + 8);
    }
    if (deleteFlag & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
