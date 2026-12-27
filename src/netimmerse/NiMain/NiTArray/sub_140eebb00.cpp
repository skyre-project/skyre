// name: NiTArray<unsigned short,NiTMallocInterface<unsigned short> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<unsigned short,NiTMallocInterface<unsigned short> >; the LE vtable of the class has the same number of slots and this function there)
// sub_140eebb00: scalar deleting destructor for NiTArray<unsigned short>; frees the object when flag bit 0 is set.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140eebb00_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eebb00_obj;

extern "C" char DAT_141a47ae0[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140eebb00(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags) {
    // self[0] holds the vtable pointer, self[1] the element buffer released below
    self->__vftable = NiTArray_short_NiTMallocInterface_short_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);
    // flag bit 0 = deleting destructor: free the 0x18-byte object
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;
}
