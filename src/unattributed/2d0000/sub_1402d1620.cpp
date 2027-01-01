// name: NiTMapDerived::~NiTMapDerived  // src: GUESS (confidence: low) (sets vftable, calls base dtor sub_1402d5d00, then releases member at +0x10)
// Dtor for NiTMapBase-derived object: set vftable, run base dtor, release member at +0x10.
#include "types/NiTMapBase.h"
#include "global_names.h"  // global names
extern "C" char DAT_141824360[];
extern "C" void BSTHashMap_Clear_d5d00(void* self);  // 1402d5d00
extern "C" void crt_NiFree(const char* member /* src: GUESS (low) */);  // 140eaca30

extern "C" void sub_1402d1620(NiTMapBase* self) noexcept {
    try {
        // Vtable is set before the base dtor so the base sees the derived type's table.
        *((void**)self) = NiTMapBase_6_NiNode_Ptr_vftable;
        BSTHashMap_Clear_d5d00(self);
        crt_NiFree((char*)((void**)self)[2]);
    } catch (...) {
        // Cleanup-only handler; rethrow unchanged.
        throw;
    }
}
