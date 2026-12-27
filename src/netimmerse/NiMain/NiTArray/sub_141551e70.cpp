// name: NiTArray<bool,NiTMallocInterface<bool> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<bool,NiTMallocInterface<bool> >::`scalar deleting destructor', vtable sim 0.68)
// NiTArray<bool> scalar deleting destructor: reset vtable, destroy data, free if flag bit0 set
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b47fa0[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" char* sub_141551e70(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    self->__vftable = NiTArray_bool_NiTMallocInterface_bool_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit0 of the deleting-dtor flags: free the object itself (size 0x18)
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return ((char*)self);  // src: GUESS (low)
}
