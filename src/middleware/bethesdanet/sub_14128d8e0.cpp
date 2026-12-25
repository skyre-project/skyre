// name: bnet::FixedString::Format  // src: GUESS (confidence: high) (writes a formatted text into a fixed string of 100 bytes)
// Writes a formatted text. One that is too long is cut off; a format that cannot be measured changes nothing.
#include <stdarg.h>
#include <stddef.h>

struct FixedString100 {
    char unk00[8];                      // 00
    size_t length;                      // 08
    char text[100];                     // 10
};
extern "C" int bnet_FormatText_Thunk(char* to, size_t room, const char* format, char* arguments);  // 14128f170: the length of the text, or -1

extern "C" FixedString100* sub_14128d8e0(FixedString100* self, const char* format, ...) {
    constexpr size_t kLongest = sizeof(self->text) - 1;
    va_list arguments;
    va_start(arguments, format);
    if (bnet_FormatText_Thunk(nullptr, 0, format, arguments) < 0)
        return self;
    int length = bnet_FormatText_Thunk(self->text, sizeof(self->text), format, arguments);
    self->length = length >= 0 && (size_t)length <= kLongest ? length : kLongest;
    return self;
}
