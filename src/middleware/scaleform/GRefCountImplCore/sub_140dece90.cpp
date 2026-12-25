// name: GFxKeyboardState::GFxKeyboardState  // src: GUESS (confidence: high) (the queue of 100 events, the bits of the pressed keys and the class's vtable)
// The state of a keyboard on which nothing has been pressed yet.
#include <string.h>
#include "gfx_keyboard.h"

extern "C" char vtbl_141a3bc28[];

extern "C" gfx::KeyboardState* sub_140dece90(gfx::KeyboardState* self) {
    self->vtbl = vtbl_141a3bc28;
    self->refCount = 1;
    for (auto& event : self->events.events)
        event.specialKeys = 0;
    self->events.writeIndex = 0;
    self->events.readIndex = 0;
    self->events.used = 0;
    memset(self->events.events, 0, sizeof(self->events.events));
    self->listener = nullptr;
    self->index = 0;
    memset(self->pressedKeys, 0, sizeof(self->pressedKeys));
    memset(self->toggledKeys, 0, sizeof(self->toggledKeys));
    return self;
}
