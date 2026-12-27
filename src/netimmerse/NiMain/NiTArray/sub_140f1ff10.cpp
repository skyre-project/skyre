// name: NiTArray<NiPick::Record * __ptr64,NiTScrapHeapInterface<NiPick::Record * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPick::Record * __ptr64,NiTScrapHeapInterface<NiPick::Record * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor for NiTArray<NiPick::Record*, NiTScrapHeapInterface>; sub_140f1ff10
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a50900[];
extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void* p) throw(...);  // 14156ad00
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140f1ff10(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    self->__vftable = NiTArray_NiPick_Record_Ptr_NiTScrapHeapInterface_NiPick_Record_Ptr_vftable;
    // Release the array's data buffer before the object itself.
    CallNoexcept(NiBSScrapAdapter_DeallocateFromScrap, ((void**)self)[1]);  // src: GUESS (low)
    // Bit 0 requests deleting the 0x18-byte object after destruction.
    if (deleteFlags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;  // src: GUESS (low)
}
