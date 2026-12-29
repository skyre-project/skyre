// name: BGSImpactManager::~BGSImpactManager`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk to sub_140661bd0 (-8 offset)
#include "types/BGSImpactManager.h"
extern "C" BGSImpactManager* BGSImpactManager_dtor(void* self, char freeFlag);  // 140661bd0

extern "C" BGSImpactManager* sub_140661a74(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSImpactManager_dtor(subobject - 8, deleteFlags);
}
