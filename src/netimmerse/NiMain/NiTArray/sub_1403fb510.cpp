// name: NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTArray@V?$NiPointer@VbhkRigidBody@@@@V?$NiTNewInterface@V?$NiPointer@VbhkRigidBody@@@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTArray@V?$NiPointer@VbhkRigidBody@@@@V?$NiTNewInterface@V?$NiPointer@VbhkRigidBody@@@@@@)
// Scalar deleting destructor for NiTArray<NiPointer<bhkRigidBody>> (sub_1403fb510).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1403fb510_elements: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fb510_elements;
extern "C" char DAT_141866248[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void ReleaseRefCountedSlot_b5ff0(void* p);  // 1402b5ff0

extern "C" void** sub_1403fb510(clib::NiTArray<void>* self /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    self->__vftable = NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_vftable;
    Opaque_1403fb510_elements* elements = (Opaque_1403fb510_elements*)self->data;  // src: GUESS (medium) element buffer
    if (elements) {
        // Element count is stored in the 8 bytes just before the buffer.
        unsigned long long* header = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium) allocation header
        CRT_EHVectorDestructorIterator(elements, 8, *header, ReleaseRefCountedSlot_b5ff0);
        operator_delete_array_sized(header, 8 + 8 * (*header));
    }
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return (void**)self;  // src: GUESS (low)
}
