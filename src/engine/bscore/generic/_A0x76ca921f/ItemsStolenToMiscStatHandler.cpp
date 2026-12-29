// ItemsStolenToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemsStolenToMiscStatHandler.h
#include "types/ItemsStolenToMiscStatHandler.h"
#include "types/_A0x76ca921f__ItemsStolenToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" int MiscStatManager_ModVal(void* p, int v);  // 14024a230
extern "C" char DAT_1431a52d8[];

// sub_14066e190  name: ItemsStolenToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<ItemSteal::Event>::ProcessEvent, slot 1 of vtable 141915a78 by the exe's RTTI)
// sub_14066e190: forwards *(int*)a2 with &DAT_1431a52d8 to sub_14024a230, returns 0
BSEventNotifyControl ItemsStolenToMiscStatHandler::ProcessEvent(int* value /* src: GUESS (medium) */) {
    SKD_FN(14066e190);
    _A0x76ca921f__ItemsStolenToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__ItemsStolenToMiscStatHandler*)this;
    MiscStatManager_ModVal(TESTrackedEvents_strItemsStolen, *value);
    return BSEventNotifyControl::kContinue;
}
