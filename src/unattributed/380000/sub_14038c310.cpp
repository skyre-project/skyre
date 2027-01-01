// name: NiTMap<NiAVObject *,bool>::~NiTMap  // src: EXE (stores the vtables NiTMap<NiAVObject *,bool> -> NiTMapBase<DFALL<NiTMapItem<NiAVObject *,bool> >,NiAVObject *,bool> into its object in this order (RTTI))
// sub_14038c310: dual-vtable destructor thunk; resets vptrs, calls base dtor twice, then releases member at +0x10.
#include "types/NiTMap.h"
#include "global_names.h"  // global names
extern "C" long long NiTMapBase_RemoveAll_8c830(void* a);  // 14038c830
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141853898[];
extern "C" char DAT_141853858[];

extern "C" void sub_14038c310(NiTMap* self /* src: GUESS (high) */) noexcept {
    try {
        // Install the first vtable, then run the base destructor (NiTMapBase::RemoveAll per known names).
        *(char**)self = NiTMap_NiAVObject_Ptr_bool_vftable;
        NiTMapBase_RemoveAll_8c830(self);
        // Install the second vtable and run the base destructor again.
        *(char**)self = NiTMapBase_DFALL_NiTMapItem_NiAVObject_Ptr_bool_NiAVObject_Ptr_bool_vftable;
        NiTMapBase_RemoveAll_8c830(self);
        crt_NiFree((char*)((void**)self)[2]);  // self[2] is the member at +0x10
    } catch (...) {
        throw;
    }
}
