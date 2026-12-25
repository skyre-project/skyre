// name: SetCursorVisibility  // src: GUESS (confidence: medium) (loops ShowCursor until its display counter reaches the requested sign)
#include "types/MenuCursorState.h"
#include <windows.h>

extern "C" int sub_14117a5e0(MenuCursorState* self /* src: GUESS (low) */, unsigned char show /* src: GUESS (medium) */) {
    // counter lives at self+0x2c; ShowCursor adjusts it by +/-1 per call
    int counter = self->cursorVisible;  // src: GUESS (high)
    if (show) {
        if (counter < 0) {
            int showArg = show;  // src: GUESS (medium)
            do {
                counter = ShowCursor(showArg);
                self->cursorVisible = counter;
            } while (counter < 0);
        }
    } else {
        for (; counter >= 0; self->cursorVisible = counter)
            counter = ShowCursor(0);
    }
    return counter;  // src: GUESS (low)
}
