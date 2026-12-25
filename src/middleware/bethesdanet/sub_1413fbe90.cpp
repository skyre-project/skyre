// name: FixedString::operator=  // src: GUESS (confidence: high) (empties the string, then appends the text or warns about a null pointer)
// Replaces the text of a fixed string by a text that ends with a zero.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<256>;

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_70500(String* self, const char* text, size_t length);  // 141270500: Append

extern "C" String* sub_1413fbe90(String* self, const char* text) {
    bnet::ClearString(self);
    if (text)
        FixedString_Append_70500(self, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    return self;
}
