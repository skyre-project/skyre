// name: OfflineLoadOrder::Update  // src: GUESS (confidence: low) (dispatches on tag +0x70 and flag +0x74, then tail-calls helper state handlers)
// sub_1415df820: dispatch on a1->tag (+0x70) and a1->flag (+0x74); tail-calls into helpers.
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
extern "C" long long ScrollBar_ScrollToNextStep(void* p);  // 1415ea640
extern "C" void OfflineLoadOrder_FocusLoadOrderBox(OfflineLoadOrder* p);  // 1415df9a0

extern "C" long long sub_1415df820(OfflineLoadOrder* self) {
    unsigned int tag = (unsigned int)self->focusedPart;  // src: GUESS (high)
    if (tag == 1)
        return ScrollBar_ScrollToNextStep(self->descriptionBox);
    if (self->isMovingEntry) {  // flag byte at +0x74
        OfflineLoadOrder_FocusLoadOrderBox(self);
        return self->loadOrderBox->MoveSelectedEntryDown();
    } else if (!tag) {  // src: GUESS (low)
        self->loadOrderBox->MoveFocusNext();
        return self->ToggleSelectedMod();
    }
    return tag;  // src: GUESS (low)
}
