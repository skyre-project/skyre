// name: GFxKeyboardState::SetKeyUp  // src: GUESS (confidence: medium) (clears the key's bit and puts the event 6 into the queue; sub_140ded650 is the counterpart)
// Notes that a key is not pressed any more and queues the event.
#include "gfx_keyboard.h"

extern "C" void sub_140ded6f0(gfx::KeyboardState* self, int keyCode, unsigned char asciiCode, unsigned char specialKeys) {
    if ((unsigned)keyCode > gfx::kLastKeyCode)
        return;
    self->pressedKeys[keyCode >> 3] &= ~(1 << (keyCode & 7));
    RingBuffer_Push(&self->events, (short)keyCode, asciiCode, 0, gfx::kEventKeyUp, specialKeys);
}
