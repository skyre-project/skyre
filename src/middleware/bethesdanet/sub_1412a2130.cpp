// name: bnet::FixedString::operator=  // src: GUESS (confidence: high) (from a text; the buffer keeps its block)
// Assigns a text to a fixed string.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<64>;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_70a00(String* self, const char* text, size_t length);  // 141270a00: Append

extern "C" String* sub_1412a2130(String* self, const char* text) {
    bnet::ClearString(self);
    if (text)
        FixedString_Append_70a00(self, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    return self;
}
