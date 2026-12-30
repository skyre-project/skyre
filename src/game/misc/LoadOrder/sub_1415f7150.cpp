// name: LoadOrder::Reset  // src: GUESS (confidence: low) (zeroes +0x70, branches on flag +0x88, calls helpers on +0x68 then tail-calls sibling method)
// sub_1415f7150: clear dword +0x70; if byte +0x88 set tail-call sub_141602c20(+0x68), else call sub_141602f10(+0x68) then tail-call sub_1415f6f10(this)
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
extern "C" long long LoadOrderBox_SwapLastTwoEntries(LoadOrderBox* p);  // 141602c20

extern "C" long long sub_1415f7150(LoadOrder* self) {
    self->focusedPart = 0;
    LoadOrderBox* inner = self->loadOrderBox;  // src: GUESS (low) (pointer at +0x68 passed to both callees)
    if (self->isMovingEntry)
        return LoadOrderBox_SwapLastTwoEntries(inner);
    inner->UpdateFocusIndex();
    // tail-call to LoadOrder::RefreshModStateTags
    return self->RefreshModStateTags();
}
