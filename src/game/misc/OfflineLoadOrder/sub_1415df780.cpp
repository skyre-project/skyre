// name: OfflineLoadOrder::Reset  // src: GUESS (confidence: low) (clears unk70, branches on unk74, then tears down unk68 via callees)
// sub_1415df780: clears a1+0x70, then dispatches on a1+0x74 to a pair of callee chains.
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
extern "C" void OfflineLoadOrder_FocusLoadOrderBox(OfflineLoadOrder* self);  // 1415df9a0

extern "C" long long sub_1415df780(OfflineLoadOrder* self /* src: GUESS (high) */) {
    bool zf = (self->isMovingEntry == 0);  // src: GUESS (low)
    self->focusedPart = 0;
    if (zf) {
        self->loadOrderBox->MoveFocusNext();
        return self->ToggleSelectedMod();
    } else {
        OfflineLoadOrder_FocusLoadOrderBox(self);
        return self->loadOrderBox->MoveSelectedEntryDown();
    }
}
