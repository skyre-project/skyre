// name: NiTArray<bool,NiTMallocInterface<bool> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<bool,NiTMallocInterface<bool> >::`scalar deleting destructor', vtable sim 0.68)
// NiTArray<bool> scalar deleting destructor: reset vtable, destroy data, free if flag bit0 set
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b47fa0[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" char* sub_141551e70(clib::NiTArray<void>* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    self->__vftable = NiTArray_bool_NiTMallocInterface_bool_vftable;
    crt_NiFree((char*)self->data);  // src: GUESS (low)
    // bit0 of the deleting-dtor flags: free the object itself (size 0x18)
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return ((char*)self);  // src: GUESS (low)
}
