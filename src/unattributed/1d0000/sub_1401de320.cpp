// name: NiTMapDerived::~NiTMapDerived  // src: GUESS (confidence: low) (sets vptr, calls base dtor sub_1401de690, then frees buffer at +0x10)
// sub_1401de320: NiTMapBase-derived dtor body; sets vptr, calls base dtor, releases buffer at +0x10
#include "types/NiTMapBase.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417f8be8[];
extern "C" void NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(void* self);  // 1401de690
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (medium) */);  // 140eaca30

extern "C" void sub_1401de320(NiTMapBase* self) noexcept {
    try {
        // reset vptr to this class's vtable before the base dtor runs
        *((void**)self) = NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool_vftable;
        NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(self);
        // slot at +0x10 holds the owned buffer
        crt_NiFree((char*)((void**)self)[2]);
    } catch (...) {
        throw;
    }
}
