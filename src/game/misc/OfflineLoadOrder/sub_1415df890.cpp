// name: OfflineLoadOrder::UpdateState  // src: GUESS (confidence: low) (switches on the +0x70 state field, calls per-state helpers on self, returns the state)
// sub_1415df890: dispatch on a1+0x70 state; tail-calls into helpers, returns state value otherwise.
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
#include "types/DescriptionBox.h"
extern "C" long long DescriptionBox_ScrollUp(DescriptionBox* p);  // 1415ea740
extern "C" long long LoadOrderBox_SwapLastTwoEntries(LoadOrderBox* p);  // 141602c20
extern "C" long long OfflineLoadOrder_FocusLoadOrderBox(OfflineLoadOrder* p);  // 1415df9a0

extern "C" long long sub_1415df890(OfflineLoadOrder* self /* src: GUESS (high) */) {
    unsigned state = (unsigned)self->focusedPart;  // src: GUESS (medium) state value at +0x70
    if (state == 1)
        return DescriptionBox_ScrollUp(self->descriptionBox);
    if (self->isMovingEntry) {
        OfflineLoadOrder_FocusLoadOrderBox(self);
        return LoadOrderBox_SwapLastTwoEntries(self->loadOrderBox);
    } else if (!state) {
        self->loadOrderBox->UpdateFocusIndex();
        return self->ToggleSelectedMod();
    }
    return state;  // src: GUESS (low)
}
