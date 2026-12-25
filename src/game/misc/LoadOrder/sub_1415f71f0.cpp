// name: LoadOrder::ProcessState  // src: GUESS (confidence: low) (switches on state word +0x70 and flag +0x88, tail-calls four unnamed helpers)
// sub_1415f71f0: dispatch on state word at +0x70 / flag byte at +0x88 (tail-call helpers).
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
#include "types/DescriptionBox.h"
extern "C" long long sub_1415ea740(DescriptionBox* p);
extern "C" long long LoadOrderBox_SwapLastTwoEntries(LoadOrderBox* p);  // 141602c20

extern "C" long long sub_1415f71f0(LoadOrder* self) {
    unsigned int state = (unsigned int)self->unk70;  // src: GUESS (medium) state word at +0x70
    if (state == 1)
        return sub_1415ea740(self->unk98);
    if ((char)self->unk88)
        return LoadOrderBox_SwapLastTwoEntries(self->loadOrderBox);
    if (!state) {
        self->loadOrderBox->UpdateFocusIndex();
        return self->RefreshModStateTags();
    }
    return state;  // src: GUESS (low)
}
