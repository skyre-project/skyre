// name: GFxKeyboardState::SetKeyDown  // src: GUESS (confidence: medium) (sets the key's bit and puts the event 5 into the queue; sub_140ded6f0 is the counterpart)
// Notes that a key is pressed and queues the event.
#include "gfx_keyboard.h"

extern "C" void sub_140ded650(gfx::KeyboardState* self, int keyCode, unsigned char asciiCode, unsigned char specialKeys) {
    if ((unsigned)keyCode > gfx::kLastKeyCode)
        return;
    self->pressedKeys[keyCode >> 3] |= 1 << (keyCode & 7);
    RingBuffer_Push(&self->events, (short)keyCode, asciiCode, 0, gfx::kEventKeyDown, specialKeys);
}
