// name: OfflineLoadOrder::Finalize  // src: GUESS (confidence: low) (clears +0x70, then branches on +0x74 flag into two cleanup/return paths)
// sub_1415df7d0: clear +0x70, then tail-dispatch on byte +0x74 (flag set -> df9a0 + c20, else f10 + df6a0)
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
extern "C" __int64 LoadOrderBox_SwapLastTwoEntries(LoadOrderBox* a);  // 141602c20
extern "C" void OfflineLoadOrder_FocusLoadOrderBox(OfflineLoadOrder* a);  // 1415df9a0

extern "C" __int64 sub_1415df7d0(OfflineLoadOrder* self) {
    // flag byte at +0x74 selects the branch; +0x70 is reset on both paths
    bool flagClear = (self->isMovingEntry == 0);  // src: GUESS (medium)
    self->focusedPart = 0;
    if (flagClear) {
        self->loadOrderBox->UpdateFocusIndex();
        return self->ToggleSelectedMod();
    } else {
        OfflineLoadOrder_FocusLoadOrderBox(self);
        return LoadOrderBox_SwapLastTwoEntries(self->loadOrderBox);
    }
}
