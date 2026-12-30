// name: LoadOrder::OnStateChanged  // src: GUESS (confidence: low) (switch on state codes 0x13/0x14/0x15/0x18 resets fields, calls sibling handler, and invokes ListMenu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415f7980: int-keyed state dispatch on a2 (0x13/0x14/0x15/0x18) over object at a1
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
struct LoadOrderBox;

extern "C" void LoadOrder_RefreshList(LoadOrder* self);  // 1415f8a10
extern "C" void LoadOrder_ApplyIfChanged(LoadOrder* self);  // 1415f88c0
extern "C" long long sub_141603220(LoadOrderBox* p, char v);

extern "C" void sub_1415f7980(LoadOrder* self /* src: GUESS (medium) */, int state /* src: GUESS (medium) */) {
    int fromTop = state - 0x13;  // src: GUESS (low) state minus first case code
    if (fromTop == 0) {
        *(long long*)&self->modCount = 0;
        return LoadOrder_ApplyIfChanged(self);
    }
    int fromSecond = fromTop - 1;  // src: GUESS (low) second case offset
    if (fromSecond == 0) {
        self->enabledModCount = self->modCount;
        return LoadOrder_ApplyIfChanged(self);
    }
    int fromThird = fromSecond - 1;  // src: GUESS (low) third case offset
    if (fromThird == 0) {
        self->enabledModCount = 0;
        sub_141603220(self->loadOrderBox, 0);
        return LoadOrder_ApplyIfChanged(self);
    }
    if (fromThird == 3) {
        return LoadOrder_RefreshList(self);
    }
}
