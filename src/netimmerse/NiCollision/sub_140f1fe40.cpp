// name: NiTArray<NiPick::Record*>::~NiTArray  // src: EXE (RTTI ?$NiTArray@PEAVRecord@NiPick@@V?$NiTScrapHeapInterface@PEAVRecord@NiPick; stores vtbl_141a50900 as its own vptr)
// NiTArray<NiPick::Record*> dtor body: set vtable, free data buffer (sub_140f1fe40)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void* buffer /* src: GUESS (medium) */);  // 14156ad00
extern "C" char DAT_141a50900[];

// self[0] is the vptr, self[1] is the data buffer freed on destruction
extern "C" void sub_140f1fe40(clib::NiTArray<void>* self /* src: GUESS (high) */) {
    try {
        self->__vftable = NiTArray_NiPick_Record_Ptr_NiTScrapHeapInterface_NiPick_Record_Ptr_vftable;
        NiBSScrapAdapter_DeallocateFromScrap(self->data);
    } catch (...) {
        throw;
    }
}
