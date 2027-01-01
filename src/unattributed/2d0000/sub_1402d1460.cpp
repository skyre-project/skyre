// name: NiTMap<BSMultiBoundNode *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >::~NiTMap  // src: EXE (stores the vtables NiTMap<BSMultiBoundNode *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > > -> NiTMapBase<DFALL<NiTMapItem<BSMultiBoundNode *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > > >,BSMultiBoundNode *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > > into its object in this order (RTTI))
#include "types/NiTMap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418244a0[];
extern "C" char DAT_141824460[];
extern "C" void BSTHashMap_Clear_d5ba0(void* self);  // 1402d5ba0
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_1402d1460(NiTMap* self) noexcept {
    try {
        // self[0] is the vtable pointer; it is swapped between two tables around each sub-call
        ((void**)self)[0] = NiTMap_BSUntypedPointerHandle_20_6_vftable;
        BSTHashMap_Clear_d5ba0(self);
        ((void**)self)[0] = NiTMapBase_BSUntypedPointerHandle_20_6_vftable_2;
        BSTHashMap_Clear_d5ba0(self);
        // self[2] is a heap-owned member released last
        crt_NiFree((char*)((void**)self)[2]);
    } catch (...) {
        throw;
    }
}
