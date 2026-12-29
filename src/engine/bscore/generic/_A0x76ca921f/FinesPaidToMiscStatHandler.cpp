// FinesPaidToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FinesPaidToMiscStatHandler.h
#include "types/FinesPaidToMiscStatHandler.h"
#include "types/_A0x76ca921f__FinesPaidToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431a52c8[];
extern "C" void MiscStatManager_ModVal(void* obj, int v);  // 14024a230

// sub_14066dd20  name: FinesPaidToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<FinePaid::Event>::ProcessEvent, slot 1 of vtable 141915928 by the exe's RTTI)
// sub_14066dd20: forwards *a2 to sub_14024a230 with &DAT_1431a52c8, returns 0
BSEventNotifyControl FinesPaidToMiscStatHandler::ProcessEvent(int* value /* src: GUESS (medium) */) {
    SKD_FN(14066dd20);
    _A0x76ca921f__FinesPaidToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__FinesPaidToMiscStatHandler*)this;
    MiscStatManager_ModVal(TESTrackedEvents_strFinesPaid, *value);
    return BSEventNotifyControl::kContinue;
}
