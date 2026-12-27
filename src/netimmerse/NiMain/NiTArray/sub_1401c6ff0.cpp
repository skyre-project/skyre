// name: NiTArray<BGSAddonNode * __ptr64,NiTMallocInterface<BGSAddonNode * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<BGSAddonNode * __ptr64,NiTMallocInterface<BGSAddonNode * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// sub_1401c6ff0: scalar deleting destructor for NiTArray<BGSAddonNode*>; frees this (0x18) when a2&1.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417f5d88[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" char* sub_1401c6ff0(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    self->__vftable = NiTArray_BGSAddonNode_Ptr_NiTMallocInterface_BGSAddonNode_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit 0 of flags is the "free storage" request from the deleting-destructor convention
    if ((flags & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return ((char*)self);  // src: GUESS (low)
}
