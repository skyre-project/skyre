// name: LoadOrder::ProcessState  // src: GUESS (confidence: low) (switches on state word +0x70 and flag +0x88, tail-calls four unnamed helpers)
// sub_1415f71f0: dispatch on state word at +0x70 / flag byte at +0x88 (tail-call helpers).
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
#include "types/DescriptionBox.h"
extern "C" long long DescriptionBox_ScrollUp(DescriptionBox* p);  // 1415ea740
extern "C" long long LoadOrderBox_SwapLastTwoEntries(LoadOrderBox* p);  // 141602c20

extern "C" long long sub_1415f71f0(LoadOrder* self) {
    unsigned int state = (unsigned int)self->focusedPart;  // src: GUESS (medium) state word at +0x70
    if (state == 1)
        return DescriptionBox_ScrollUp(self->descriptionBox);
    if ((char)self->isMovingEntry)
        return LoadOrderBox_SwapLastTwoEntries(self->loadOrderBox);
    if (!state) {
        self->loadOrderBox->UpdateFocusIndex();
        return self->RefreshModStateTags();
    }
    return state;  // src: GUESS (low)
}
