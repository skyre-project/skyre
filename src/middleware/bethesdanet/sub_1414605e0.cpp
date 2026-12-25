// name: FixedString::FixedString  // src: GUESS (confidence: high) (constructor from a text: empty at first, then the text is added or a null pointer is warned about)
// Makes a string of wide characters from a text that ends with a zero.
#include "bnet_wide_string.h"

using String = bnet::WideString<128>;

extern "C" size_t wcslen16(const wchar_t* text);  // 14128ebf0: wcslen
extern "C" void FixedString_Append_64260(String* self, const wchar_t* text, size_t length);  // 141464260: Append

extern "C" String* sub_1414605e0(String* self, const wchar_t* text) {
    bnet::SetEmpty((bnet::Vector<wchar_t>*)self);
    self->Clear();
    if (text)
        FixedString_Append_64260(self, text, wcslen16(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    return self;
}
