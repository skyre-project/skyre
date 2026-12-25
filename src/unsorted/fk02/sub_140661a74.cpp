// name: BGSImpactManager::~BGSImpactManager`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk to sub_140661bd0 (-8 offset)
#include "types/BGSImpactManager.h"
extern "C" BGSImpactManager* BGSImpactManager_dtor(void* a1, char a2);  // 140661bd0

extern "C" BGSImpactManager* sub_140661a74(char* a1, char a2) {
    return BGSImpactManager_dtor(a1 - 8, a2);
}
