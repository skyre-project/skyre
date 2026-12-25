// name: FixedString::Format  // src: GUESS (confidence: high) (its messages name the class; measures the text, makes room, then formats into it)
// Formats a text into a fixed string of 2048 bytes; a longer one goes to the heap. Returns the length, or -1 if it did not fit.
#include <stdarg.h>
#include "bnet_b_format.h"

extern "C" int sub_1413d72f0(bnet::FixedString<2048>* self, const char* format, va_list arguments) {
    return bnet::FormatInto(self, format, arguments);
}
