#include "types/BSInputEventPool.h"

// name: BSInputEventPool::AddMouseEvent  // src: GUESS (confidence: high) (fills the next of 16 GFxMouseEvent slots with type, button, cursor position and wheel; returns it)
// sub_141172c40: append a 0x18-byte entry to the fixed 16-slot array at this+0x2f0 (count at
// this+0xc); returns the new entry, or null when full. Each field store re-reads the count, as retail.
extern "C" char* sub_141172c40(BSInputEventPool* self, int type /* src: SCALEFORM_SDK (GFxEvent::Type) */, int button /* src: GUESS (medium) */,
                               float x /* src: GUESS (low) */, float y /* src: GUESS (low) */,
                               float scrollDelta /* src: GUESS (medium) */, int mouseIndex /* src: GUESS (medium) */) {
    if (self->mouseEventCount < 0x10) {
        self->mouseEvents[self->mouseEventCount].type = type;
        self->mouseEvents[self->mouseEventCount].button = button;
        self->mouseEvents[self->mouseEventCount].x = x;
        self->mouseEvents[self->mouseEventCount].y = y;
        self->mouseEvents[self->mouseEventCount].scrollDelta = scrollDelta;
        self->mouseEvents[self->mouseEventCount].mouseIndex = mouseIndex;
        return (char*)&self->mouseEvents[self->mouseEventCount++];
    }
    return nullptr;
}
