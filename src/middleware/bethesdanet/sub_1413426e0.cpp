// name: bnet::FixedString::FixedString  // src: GUESS (confidence: high) (from a text of wide characters; 4,048 of them inside the string)
// Makes a fixed string from a text of wide characters.
#include "bnet_wide_string.h"

using String = bnet::WideString<0xFD0>;
extern "C" size_t wcslen16(const wchar_t* text);  // 14128ebf0: wcslen
extern "C" void FixedStringW_Append(String* self, const wchar_t* text, size_t length);  // 1412ddef0: Append

extern "C" String* sub_1413426e0(String* self, const wchar_t* text) {
    bnet::SetEmpty<wchar_t>(self);
    self->Clear();
    if (text)
        FixedStringW_Append(self, text, wcslen16(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    return self;
}
