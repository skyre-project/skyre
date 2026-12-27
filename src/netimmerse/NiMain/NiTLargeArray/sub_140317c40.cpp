// name: NiTLargeArray<TESForm * __ptr64,NiTMallocInterface<TESForm * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTLargeArray<TESForm * __ptr64,NiTMallocInterface<TESForm * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// NiTLargeArray<TESForm*> scalar deleting destructor: reset vptr, destroy buffer at +8, optionally free(this, 0x20).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_14182ce10[];
extern "C" void crt_NiFree(const char* buffer) throw(...);  // 140eaca30: src: GUESS (low) (buffer freed by the array destroy call)
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140317c40(clib::NiTLargeArray<void>* self, unsigned int flags /* src: GUESS (medium) (bit 0 selects delete) */) {
    self->__vftable = NiTLargeArray_TESForm_Ptr_NiTMallocInterface_TESForm_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x20);
    return self;
}
