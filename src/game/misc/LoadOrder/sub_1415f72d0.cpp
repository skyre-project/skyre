// name: LoadOrder::Shutdown  // src: GUESS (confidence: low) (flag and member-gated dispatch to helper calls on fields, looks like teardown)
// sub_1415f72d0: dispatch on a2 / [a1+0x88] / [a1+0x70], tail-calling helpers on a1 fields
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
#include "types/DescriptionBox.h"
#include "skd_ints.h"
extern "C" __int64 I_detailsPage_StepToPrevIndex(DescriptionBox* p);  // 1415ea900
extern "C" __int64 LoadOrderBox_SwapLastTwoEntries(LoadOrderBox* p);  // 141602c20: LoadOrderBox::SwapLastTwoEntries (known name, comment only)

extern "C" __int64 sub_1415f72d0(LoadOrder* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    s64 retval;  // src: GUESS (low) uninitialised fall-through value, kept as-is
    if (flag)
        return I_detailsPage_StepToPrevIndex(self->descriptionBox);
    if ((char)self->isMovingEntry)
        return LoadOrderBox_SwapLastTwoEntries(self->loadOrderBox);
    if (self->focusedPart == 0) {
        self->loadOrderBox->UpdateFocusIndex();
        return self->RefreshModStateTags();
    }
    return retval;  // src: GUESS (low)
}
