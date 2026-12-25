// name: bnet::FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class; constructor from a text)
// Makes a string of up to 2047 characters that never goes to the heap. What does not fit is cut off.
#include "bnet_inline_string.h"

using String = bnet::InlineString<2048>;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_5a420(String* self, bool condition, const char* message);  // 14125a420: warns unless the condition holds
extern "C" int crt_memcpy_s_83bf0(void* to, size_t room, const void* from, size_t size);  // 141383bf0: memcpy_s

extern "C" String* sub_1413837b0(String* self, const char* text) {
    self->Clear();
    if (text)
        bnet::AppendTextChecked(self, text, bnet_StringLength(text), {FixedString_WarnUnless_5a420, crt_memcpy_s_83bf0});
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    return self;
}
