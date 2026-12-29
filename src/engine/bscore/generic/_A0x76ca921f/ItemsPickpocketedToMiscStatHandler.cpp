// ItemsPickpocketedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemsPickpocketedToMiscStatHandler.h
#include "types/ItemsPickpocketedToMiscStatHandler.h"
#include "types/_A0x76ca921f__ItemsPickpocketedToMiscStatHandler.h"
#include "types/ItemsPickpocketed__Event.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431a52b0[];
extern "C" char DAT_1431a52d8[];
extern "C" void MiscStatManager_ModVal(char* obj, int v);  // 14024a230

// sub_14066e100  name: ItemsPickpocketedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<ItemsPickpocketed::Event>::ProcessEvent, slot 1 of vtable 141915a48 by the exe's RTTI)
// sub_14066e100: calls sub_14024a230 on two globals with *a2 each time, returns 0
BSEventNotifyControl ItemsPickpocketedToMiscStatHandler::ProcessEvent(int* valuePtr /* src: GUESS (medium) */) {
    SKD_FN(14066e100);
    _A0x76ca921f__ItemsPickpocketedToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__ItemsPickpocketedToMiscStatHandler*)this;
    MiscStatManager_ModVal(TESTrackedEvents_strItemsPickpocketed, *valuePtr);
    MiscStatManager_ModVal(TESTrackedEvents_strItemsStolen, *valuePtr);
    return BSEventNotifyControl::kContinue;
}
