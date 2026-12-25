// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text up to its end)
// Adds a text to a fixed string of 32 bytes; without a text there is only a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<32>;

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_ae090(String* self, const char* text, size_t length);  // 1412ae090: Append

extern "C" void sub_141458f90(String* self, const char* text) {
    if (text)
        FixedString_Append_ae090(self, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
}
