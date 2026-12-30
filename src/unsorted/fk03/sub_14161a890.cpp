// name: IndexedCursor::StepPrevious  // src: GUESS (confidence: low) (decrements +0x7c, borrows from +0x78 on underflow, sets dirty flag +0x9a, calls vfunc +0xb8 with com)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14161a890: decrement index at +0x7c (borrowing from +0x78), mark +0x9a, tail-call vfunc +0xb8
#include "types/UI_ScrollingList.h"
#include <stdint.h>

extern "C" int64_t sub_14161a890(void* self) {
    UI_ScrollingList* p = (UI_ScrollingList*)self;
    int offset = p->selectedColumn - 1;
    int base = p->firstVisibleIndex;
    if (offset < 0) {
        offset = 0;
        p->firstVisibleIndex = --base;
    }
    p->selectedColumn = offset;
    p->isStepping = 1;
    using Fn = int64_t (*)(void*, int);
    return (*reinterpret_cast<Fn*>(*reinterpret_cast<char**>(p) + 0xb8))(self, offset + base);
}
