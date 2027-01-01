// name: NiTMap_TESForm_BSPointerHandle::~NiTMap  // src: GUESS (confidence: medium) (resets vtable twice, calls base dtor twice, frees buffer at self+0x10)
// NiTMap<TESForm*, BSPointerHandle<...>> scalar dtor body: vtable reset, base dtor x2, free buffer at +0x10.
#include "types/NiTMap.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void BSTHashMap_Clear_d5c50(void* self);  // 1402d5c50
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141824320[];
extern "C" char DAT_1418242e0[];

extern "C" void sub_1402d14b0(NiTMap* self /* src: GUESS (high) */) noexcept {
    try {
        *((void**)self) = NiTMap_TESForm_Ptr_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
        BSTHashMap_Clear_d5c50(self);
        *((void**)self) = NiTMapBase_BSUntypedPointerHandle_20_6_vftable;
        BSTHashMap_Clear_d5c50(self);
        crt_NiFree((char*)((void**)self)[2]);
    } catch (...) {
        throw;
    }
}
