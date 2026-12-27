// name: NiTArray<ImageSpaceEffectParam * __ptr64,NiTMallocInterface<ImageSpaceEffectParam * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<ImageSpaceEffectParam * __ptr64,NiTMallocInterface<ImageSpaceEffectParam * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting dtor: NiTArray<ImageSpaceEffectParam*> (vtbl 141b487c0), frees data, optional delete(this,0x18)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b487c0[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_141554b40(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned int freeSelf /* src: GUESS (high) */) {
    // reset vtable first, so the object no longer reports its derived type
    self->__vftable = NiTArray_ImageSpaceEffectParam_Ptr_NiTMallocInterface_ImageSpaceEffectParam_Ptr_vftable;
    // second qword holds the element data buffer
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit 0 of the flag requests freeing the object itself (deleting-dtor behaviour)
    if ((freeSelf & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;  // src: GUESS (low)
}
