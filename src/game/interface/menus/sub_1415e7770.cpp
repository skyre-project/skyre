// name: UI_element::SetVisible  // src: GUESS (confidence: high) (writes the visible byte; slot 5, and lists and dialogs show or hide their children through it)
#include "types/UI_element.h"

extern "C" void sub_1415e7770(UI_element* self, unsigned char b) {
    self->visible = b;
}
