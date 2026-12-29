// name: BGSImpactManager::~BGSImpactManager`adjustor{16}'  // src: COMMONLIB (slot 0 of BGSImpactManager's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_140661bd0 = BGSImpactManager::~BGSImpactManager; target named by COMMONLIB [vtable slot 0x0: virtual ~BSTEventSink[] = default])
// sub_140661a80: adjustor thunk (-0x10) forwarding to sub_140661bd0
#include "types/BSTEventSink.h"
#include "types/BGSImpactManager.h"
extern "C" BGSImpactManager* BGSImpactManager_dtor(void* self, char freeFlag);  // 140661bd0

extern "C" BGSImpactManager* sub_140661a80(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSImpactManager_dtor((char*)subobject - 0x10, deleteFlags);
}
