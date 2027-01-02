// name: CopyRectIntoObject  // src: GUESS (confidence: low) (no caller or RTTI seen; the function copies four 32-bit values from a rectangle into the object's rectangle field at +0x0C)
// sub_1415e76a0: copies four 32-bit values (a rectangle) from the source array into self at offset 0x0C..0x1B.
#include "types/UI_element.h"

extern "C" void sub_1415e76a0(UI_element* object /* src: GUESS (high) */, const unsigned int* source /* src: GUESS (high) */) {
    const unsigned int value0 = source[0];
    const unsigned int value1 = source[1];
    const unsigned int value2 = source[2];
    const unsigned int value3 = source[3];
    (*(unsigned int*)&object->left) = value0;
    (*(unsigned int*)&object->top) = value1;
    (*(unsigned int*)&object->right) = value2;
    (*(unsigned int*)&object->bottom) = value3;
}
