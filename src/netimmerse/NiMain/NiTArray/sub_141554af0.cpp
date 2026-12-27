// name: NiTArray<ImageSpaceEffect::EffectInput * __ptr64,NiTMallocInterface<ImageSpaceEffect::EffectInput * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<ImageSpaceEffect::EffectInput * __ptr64,NiTMallocInterface<ImageSpaceEffect::EffectInput * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// sub_141554af0: scalar deleting destructor for an NiTArray<EffectInput*> wrapper (vtable store, member cleanup, optional sized free).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b48800[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_141554af0(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    // reset vtable to the base class before tearing down members
    self->__vftable = NiTArray_ImageSpaceEffect_EffectInput_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit 0 of flags: also free the 0x18-byte object (deleting destructor)
    if ((flags & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;  // src: GUESS (low)
}
