// name: NiTMap<BSPointerHandle<TESObjectREFR>,NiPointer<BSMultiBoundNode>>::~NiTMap  // src: GUESS (confidence: medium) (restores vtables, calls base teardown, frees member at +0x10; comment says dtor)
// NiTMap<BSPointerHandle<TESObjectREFR,...>,NiPointer<BSMultiBoundNode>> dtor: restore vtables, teardown base, free member at +0x10
#include "types/NiTMap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141824420[];
extern "C" char DAT_1418243e0[];
extern "C" void NiTPointerMap_RemoveAll_d5db0(void* self);  // 1402d5db0
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_1402d1550(NiTMap* self /* src: GUESS (high) */) noexcept {
    try {
        // Vtable pointers are reset per class level, base teardown runs after each.
        *((void**)self) = NiTMap_6_NiPointer_BSMultiBoundNode_vftable;
        NiTPointerMap_RemoveAll_d5db0(self);
        *((void**)self) = NiTMapBase_6_NiPointer_BSMultiBoundNode_vftable;
        NiTPointerMap_RemoveAll_d5db0(self);
        // self[2] is the member at +0x10, freed last.
        crt_NiFree((char*)((void**)self)[2]);
    } catch (...) {
        throw;
    }
}
