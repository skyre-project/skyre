// name: OfflineLoadOrder::Shutdown  // src: GUESS (confidence: low) (dispatches on unk74 flag and unk70 mode, calling cleanup-style helpers on unk68/unk80)
// sub_1415dfa10: dispatch on a1+0x74 flag / a1+0x70 mode; tail-calls helpers.
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
extern "C" __int64 OfflineLoadOrder_FocusLoadOrderBox(OfflineLoadOrder* p);  // 1415df9a0
extern "C" __int64 ScrollBar_StepForward(void* p);  // 1415ea7d0

extern "C" __int64 sub_1415dfa10(OfflineLoadOrder* self) {
    // unk74 is a byte flag; nonzero takes the first branch
    if ((char)self->isMovingEntry) {
        OfflineLoadOrder_FocusLoadOrderBox(self);
        return self->loadOrderBox->MoveSelectedEntryDown();
    }
    unsigned mode = (unsigned)self->focusedPart;  // src: GUESS (medium)
    if (mode == 0) {
        self->loadOrderBox->MoveFocusNext();
        return self->ToggleSelectedMod();
    }
    if (mode == 1)
        return ScrollBar_StepForward(self->descriptionBox);
    return (__int64)mode;
}
