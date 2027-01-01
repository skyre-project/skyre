// name: NiTMap_BSPointerHandle_TESObjectREFR_NiNode::~NiTMap  // src: GUESS (confidence: medium) (resets vtables twice, calls base dtor, frees buffer at self+0x10)
// NiTMap<BSPointerHandle<TESObjectREFR,...>,NiNode*> destructor: reset vtables, base dtor, free buffer at +0x10.
#include "types/NiTMap.h"
#include "global_names.h"  // global names
extern "C" void BSTHashMap_Clear_d5d00(void* self);  // 1402d5d00
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (medium) */);  // 140eaca30
extern "C" char DAT_1418243a0[];
extern "C" char DAT_141824360[];

extern "C" void sub_1402d1500(NiTMap* self /* src: GUESS (medium) */) noexcept {
    try {
        *((void**)self) = NiTMap_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_NiNode_Ptr_vftable;
        BSTHashMap_Clear_d5d00(self);
        *((void**)self) = NiTMapBase_6_NiNode_Ptr_vftable;
        BSTHashMap_Clear_d5d00(self);
        crt_NiFree((char*)((void**)self)[2]);
    } catch (...) {
        throw;
    }
}
