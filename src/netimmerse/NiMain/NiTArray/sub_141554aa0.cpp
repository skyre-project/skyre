// name: NiTArray<int,NiTMallocInterface<int> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<int,NiTMallocInterface<int> >; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// NiTArray<int> scalar deleting destructor (sub_141554aa0)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b48820[];
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (low) */) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" char* sub_141554aa0(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    // install the NiTArray<int> vtable, then release the element buffer
    self->__vftable = NiTArray_int_NiTMallocInterface_int_vftable_2;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit 0 set: also free the object itself (size 0x18)
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return ((char*)self);  // src: GUESS (low)
}
