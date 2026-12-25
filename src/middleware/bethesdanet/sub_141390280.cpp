// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class FixedString; constructor from a text)
// Makes a fixed string of 512 bytes from a text that ends with a zero.
#include "bnet_fixed_string.h"

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_512_Append(bnet::FixedString<512>* self, const char* text, size_t length);  // 1413049c0: Append

extern "C" bnet::FixedString<512>* sub_141390280(bnet::FixedString<512>* self, const char* text) {
    bnet::SetEmpty((bnet::Vector<char>*)self);
    bnet::ClearString(self);
    if (text)
        FixedString_512_Append(self, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    return self;
}
