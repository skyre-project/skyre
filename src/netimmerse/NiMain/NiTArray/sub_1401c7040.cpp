// name: NiTArray<TESObjectCELL * __ptr64,NiTMallocInterface<TESObjectCELL * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<TESObjectCELL * __ptr64,NiTMallocInterface<TESObjectCELL * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// NiTArray<TESObjectCELL*> scalar deleting destructor: reset vtable, free data buffer, optionally free this (0x18 bytes).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417f5d68[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_1401c7040(clib::NiTArray<void>* self, unsigned int freeSelf /* src: GUESS (medium) (bit 0 of the flag gates the free of this) */) {
    self->__vftable = NiTArray_TESObjectCELL_Ptr_NiTMallocInterface_TESObjectCELL_Ptr_vftable;
    // data buffer pointer lives at +0x8
    CallNoexcept(crt_NiFree, (char*)self->data);
    if (freeSelf & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;
}
