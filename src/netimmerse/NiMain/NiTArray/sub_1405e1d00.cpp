// name: NiTArray<NiPointer<NiNode>,NiTNewInterface<NiPointer<NiNode> > >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTArray@V?$NiPointer@VNiNode@@@@V?$NiTNewInterface@V?$NiPointer@VNiNode@@@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTArray@V?$NiPointer@VNiNode@@@@V?$NiTNewInterface@V?$NiPointer@VNiNode@@@@@@)
// NiTArray<NiPointer<NiNode>> scalar deleting dtor: reset vtable, free element array, optionally delete this.
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_1405e1d00_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e1d00_self;
extern "C" char DAT_1418fb570[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void ReleaseRefCountedPtr_473f0(void* p);  // 1401473f0

extern "C" void* sub_1405e1d00(Opaque_1405e1d00_self* self, char flags /* src: GUESS (medium) (bit 0 requests delete of self) */) {
    clib::NiTArray<void>* slots = (clib::NiTArray<void>*)self;  // src: GUESS (low)
    slots->__vftable = NiTArray_NiPointer_NiNode_NiTNewInterface_NiPointer_NiNode_vftable;
    char* elements = (char*)slots->data;  // src: GUESS (medium)
    if (elements) {
        // element count is stored 8 bytes before the element data
        unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 8, *(unsigned long long*)(elements - 8), ReleaseRefCountedPtr_473f0);
        operator_delete_array_sized(header, 8 * *header + 8);
    }
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
