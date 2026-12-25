// name: UI_element::SetField08  // src: GUESS (confidence: low) (writes the field at that offset; nothing else happens)
#include "types/UI_element.h"

extern "C" void sub_1415e7770(UI_element* self, unsigned char b) {
    self->visible = b;
}
