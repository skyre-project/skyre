// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text up to its end)
// Adds a text to a fixed string of 1500 bytes; without a text there is only a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<1500>;

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_63e90(String* self, const char* text, size_t length);  // 141463e90: Append

extern "C" void sub_141463de0(String* self, const char* text) {
    if (text)
        FixedString_Append_63e90(self, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
}
