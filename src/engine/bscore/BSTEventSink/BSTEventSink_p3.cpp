// BSTEventSink: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSink.h
#include "types/BSTEventSink.h"
extern "C" char* BSResource_ArchiveManager_GetSingleton();  // 140ecc4e0
extern "C" void BSTEventSource_AddEventSink_cc8a0(void* mgr, BSTEventSink* arg);  // 140ecc8a0

// sub_140ec7d80  name: BSResource_ArchiveManagerForward  // src: GUESS (confidence: low) (fetches ArchiveManager singleton, passes its +8 sub-object and arg to one callee)
// sub_140ec7d80 -- forward to the BSResource manager singleton's sub-object (+8) with the argument.
void BSTEventSink::sub_140ec7d80() {
    SKD_FN(140ec7d80);
    BSTEventSource_AddEventSink_cc8a0(BSResource_ArchiveManager_GetSingleton() + 8, this);
}
