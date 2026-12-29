// name: RebuildFromItemLists  // src: GUESS (confidence: low) (resets state, adds each item then each other entry in turn, then tail-calls a finalizer; owner class)
// sub_140a68250: calls BSPlatform::InitContentCatalog, loops items via BSPlatform::QueueRecordSubmit, then others via BSPlatform::ProcessItemRecord, tail-calls PluginList::RefreshActivePlugins.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/Struct_140a6aac0.h"
extern "C" long long* BSPlatform_InitContentCatalog(void* a1);  // 140a6a810
extern "C" long long sub_140a6aac0(void* self, void* keyInfo, unsigned char rebuildList, unsigned char forceFlag, bool markActive);
extern "C" void sub_140a6ae80(void* a1, void* args);
extern "C" long long RefreshActivePlugins(void* owner);  // 140a6a940

extern "C" long long sub_140a68250(Struct_140a6aac0* self /* src: GUESS (medium) */, clib::BSTArray<void>* items /* src: GUESS (low) */, clib::BSTArray<void>* others /* src: GUESS (low) */) {
    u64 otherIdx;  // src: GUESS (low)
    unsigned int itemIdx;  // src: GUESS (low)
    BSPlatform_InitContentCatalog(self);
    otherIdx = 0;
    // count at +0x10, element pointers at +0;  each item goes through the 0/0/false overload
    for (itemIdx = 0; itemIdx < items->size; ++itemIdx)
        sub_140a6aac0(self, ((void**)items->data)[(unsigned long long)itemIdx], 0, 0, false);
    // count is checked once up front, then the loop runs at least one pass
    if (others->size) {
        do {
            sub_140a6ae80(self, ((void**)others->data)[otherIdx]);
            otherIdx = (unsigned int)(otherIdx + 1);
        } while ((unsigned int)otherIdx < others->size);
    }
    return RefreshActivePlugins(self);
}
