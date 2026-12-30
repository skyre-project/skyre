// name: LoadOrder::ProcessState  // src: GUESS (confidence: low) (switches on this+0x70 state, tail-calls different per-state handlers, returns state otherwise)
// sub_1415f7190: state-dispatch on this+0x70 with tail-calls to sub_1415ea640 / sub_141602ad0 / sub_1415f6f10.
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
extern "C" long long ScrollBar_ScrollToNextStep(void* p);  // 1415ea640

extern "C" long long sub_1415f7190(LoadOrder* self /* src: GUESS (high) */) {
    unsigned int state = (unsigned int)self->focusedPart;  // src: GUESS (medium) dispatch selector, unk70 as unsigned
    if (state == 1)
        return ScrollBar_ScrollToNextStep(self->descriptionBox);
    if (self->isMovingEntry)
        return self->loadOrderBox->MoveSelectedEntryDown();
    if (!state) {
        self->loadOrderBox->MoveFocusNext();
        return self->RefreshModStateTags();
    }
    return state;  // src: GUESS (low)
}
