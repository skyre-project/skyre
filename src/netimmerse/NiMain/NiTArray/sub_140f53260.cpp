// name: NiTArray<NiPointer<NiControllerSequence>,NiTNewInterface<NiPointer<NiControllerSequence> > >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPointer<NiControllerSequence>,NiTNewInterface<NiPointer<NiControllerSequence> > >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<NiControllerSequence>> scalar deleting destructor: release element array, optional free of this.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a51d50[];
extern "C" long long NiPointer_Release_20e30(void*);  // 140220e30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void* sub_140f53260(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        self->__vftable = NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;
        char* elements = (char*)self->data;  // src: GUESS (medium)
        if (elements) {
            // element count is stored in the 8 bytes just before the element data
            unsigned long long* allocHeader = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
            // destroy each stored element, then free the block (count header + data)
            CRT_EHVectorDestructorIterator(elements, 8, *(unsigned long long*)(elements - 8), (void (*)(void*))NiPointer_Release_20e30);
            operator_delete_array_sized(allocHeader, 8ULL * *allocHeader + 8);
        }
        if (flags & 1)
            operator_delete_sized(self, 0x18);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
