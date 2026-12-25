// name: BSResource::ArchiveManager::ForwardToStream  // src: GUESS (confidence: low) (gets ArchiveManager singleton, passes its +8 sub-object and arg to sub_140ecd110)
// sub_140ec7db0 -- sibling of sub_140ec7d80: forward to the manager sub-object (+8) via sub_140ecd110.
#include "types/BSTEventSink.h"
extern "C" char* BSResource_ArchiveManager_GetSingleton();  // 140ecc4e0
extern "C" void BSTEventSource_RemoveListener_cd110(void* mgr, BSTEventSink* arg);  // 140ecd110

extern "C" void sub_140ec7db0(BSTEventSink* arg) {
    BSTEventSource_RemoveListener_cd110(BSResource_ArchiveManager_GetSingleton() + 8, arg);
}
