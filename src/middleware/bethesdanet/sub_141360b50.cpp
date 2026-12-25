// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class FixedString; constructor from a format)
// Constructs a fixed string of 100 bytes from a format and its arguments; what does not fit is cut off.
#include <stdarg.h>
#include "bnet_inline_string.h"

extern "C" bnet::InlineString<100>* sub_141360b50(bnet::InlineString<100>* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    bnet::Format(self, format, arguments);
    va_end(arguments);
    return self;
}
