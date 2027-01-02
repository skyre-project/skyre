// name: NiTLargeArray<unsigned int,NiTMallocInterface<unsigned int> >::`scalar deleting destructor'  // src: FO4_PDB (NiTLargeArray<unsigned int,NiTMallocInterface<unsigned int> >::`scalar deleting destructor', vtable sim 0.68)
// sub_140ee8e70 -- scalar deleting destructor of an NiTLargeArray<unsigned>: set vptr, free the data block, delete self (0x20).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a470c8[];
extern "C" void crt_NiFree(const char* buffer) throw(...);  // 140eaca30: src: GUESS (low) (buffer freed by the array destroy call)
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140ee8e70(clib::NiTLargeArray<void>* self, unsigned int flags /* src: GUESS (medium) (bit 0 selects delete) */) {
    self->__vftable = NiTLargeArray_int_NiTMallocInterface_int_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x20);
    return self;
}
