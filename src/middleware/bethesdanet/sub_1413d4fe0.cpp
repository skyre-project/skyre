// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of 16-bit characters of a given length)
// Adds a text to a fixed string of 16 wide characters that never goes to the heap; what does not fit is cut off.
#include "bnet_fixed_string.h"

struct String {
    char unk00[8];                      // 00
    size_t length;                      // 08
    wchar_t text[16];                   // 10
};

extern "C" void FixedString_WarnUnless_d5810(String* self, bool condition, const char* message);  // 1413d5810: WarnUnless
extern "C" int crt_memcpy_s_d7490(void* to, size_t roomInBytes, const void* from, size_t sizeInBytes);  // 1413d7490: memcpy_s

extern "C" void sub_1413d4fe0(String* self, const wchar_t* text, size_t length) {
    constexpr size_t kMaxLength = sizeof(self->text) / sizeof(wchar_t) - 1;
    if (!text) {
        if (length)
            bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    if (length == 0)
        return;
    FixedString_WarnUnless_d5810(self, true, "Source is bigger than available space on buffer");
    const size_t room = kMaxLength - self->length;
    const size_t copied = length < room ? length : room;
    crt_memcpy_s_d7490(self->text + self->length, copied * sizeof(wchar_t), text, copied * sizeof(wchar_t));
    self->length += copied;
    self->text[self->length] = 0;
}
