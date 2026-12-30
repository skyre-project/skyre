// name: OfflineLoadOrder::Update  // src: GUESS (confidence: low) (dispatches on flag at +0x74 and state at +0x70, calling per-state helpers with tail calls)
// sub_1415dfa80: flag/state dispatcher on object at +0x74 / +0x70 with tail calls.
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
#include "types/DescriptionBox.h"
extern "C" void OfflineLoadOrder_FocusLoadOrderBox(OfflineLoadOrder*);  // 1415df9a0
extern "C" __int64 LoadOrderBox_SwapLastTwoEntries(LoadOrderBox*);  // 141602c20
extern "C" __int64 I_detailsPage_StepToPrevIndex(DescriptionBox*);  // 1415ea900

extern "C" __int64 sub_1415dfa80(OfflineLoadOrder* self) {
    if (self->isMovingEntry) {
        OfflineLoadOrder_FocusLoadOrderBox(self);
        return LoadOrderBox_SwapLastTwoEntries(self->loadOrderBox);
    }
    unsigned state = self->focusedPart;  // src: GUESS (medium) state selector at +0x70
    if (state == 0) {
        self->loadOrderBox->UpdateFocusIndex();
        return self->ToggleSelectedMod();
    }
    if (state == 1)
        return I_detailsPage_StepToPrevIndex(self->descriptionBox);
    return state;
}
