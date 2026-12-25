// name: NiTArray<NiPick::Record * __ptr64,NiTScrapHeapInterface<NiPick::Record * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPick::Record * __ptr64,NiTScrapHeapInterface<NiPick::Record * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor for NiTArray<NiPick::Record*, NiTScrapHeapInterface>; sub_140f1ff10
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a50900[];
extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void* p);  // 14156ad00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_140f1ff10(clib::NiTArray<void>* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    try {
        self->__vftable = NiTArray_NiPick_Record_Ptr_NiTScrapHeapInterface_NiPick_Record_Ptr_vftable;
        // Release the array's data buffer before the object itself.
        NiBSScrapAdapter_DeallocateFromScrap(((void**)self)[1]);  // src: GUESS (low)
        // Bit 0 requests deleting the 0x18-byte object after destruction.
        if (deleteFlags & 1)
            operator_delete_sized(self, 0x18);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
