// name: FixedString::FixedString  // src: GUESS (confidence: medium) (measures the formatted text, then writes it into the string's own buffer)
// Makes a text of up to 1999 characters from a format; what does not fit is cut off.
#include <stdarg.h>
#include "bnet_callback.h"

extern "C" int bnet_FormatText_Thunk(char* to, size_t room, const char* format, va_list arguments);  // 14128f170: vsnprintf: the length, or -1

extern "C" bnet::InlineString<2000>* sub_1413d7180(bnet::InlineString<2000>* self, const char* format, ...) {
    constexpr size_t kMaxLength = sizeof(self->text) - 1;
    va_list arguments;
    va_start(arguments, format);
    if (bnet_FormatText_Thunk(nullptr, 0, format, arguments) >= 0) {
        const int length = bnet_FormatText_Thunk(self->text, sizeof(self->text), format, arguments);
        self->length = length >= 0 && (size_t)length <= kMaxLength ? length : kMaxLength;
    }
    va_end(arguments);
    return self;
}
