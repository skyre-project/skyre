// name: LoadOrder::Reset  // src: GUESS (confidence: low) (clears a state field, then branches on a flag to release a handle and tail-call a cleanup helper)
// sub_1415f7110: clear a1+0x70, dispatch on a1+0x88 flag (tail calls)
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"

extern "C" long long sub_1415f7110(LoadOrder* self) {
    self->focusedPart = 0;
    LoadOrderBox* handle = (LoadOrderBox*)(*(long long*)&self->loadOrderBox);  // src: GUESS (medium) pointer field passed to callees
    if (self->isMovingEntry)
        return handle->MoveSelectedEntryDown();
    handle->MoveFocusNext();
    return self->RefreshModStateTags();
}
