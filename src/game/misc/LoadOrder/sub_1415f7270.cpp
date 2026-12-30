// name: LoadOrder::ProcessState  // src: GUESS (confidence: low) (branches on mode, unk88 and unk70 flags, tail-calls per-state helpers, returns a fall-through value)
// sub_1415f7270: dispatch on flag byte / state dword of object at a1 (tail-calls into helpers)
#include "types/LoadOrder.h"
#include "skd_ints.h"
extern "C" long long ScrollBar_StepForward(long long);  // 1415ea7d0
extern "C" long long LoadOrderBox_MoveSelectedEntryDown(long long);  // 141602ad0
extern "C" void LoadOrderBox_MoveFocusNext(long long);  // 141602d50

extern "C" long long sub_1415f7270(LoadOrder* self, char mode /* src: GUESS (low) */) {
    s64 ret;  // src: GUESS (low) fall-through value, left uninitialised as in the original
    // mode selects the unk98 path first
    if (mode)
        return ScrollBar_StepForward((long long)self->descriptionBox);
    // unk88 flag routes to the unk68 helper
    if (self->isMovingEntry)
        return LoadOrderBox_MoveSelectedEntryDown((long long)self->loadOrderBox);
    // unk70 == 0 triggers cleanup, then tail-calls the self-based helper
    if (!self->focusedPart) {
        LoadOrderBox_MoveFocusNext((long long)self->loadOrderBox);
        return self->RefreshModStateTags();
    }
    return ret;  // src: GUESS (low)
}
