// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class FixedString; constructor from a text)
// Makes a fixed string of 64 bytes from a text that ends with a zero.
#include "bnet_fixed_string.h"

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_d26e0(bnet::FixedString<64>* self, const char* text, size_t length);  // 1412d26e0: Append

extern "C" bnet::FixedString<64>* sub_14133e780(bnet::FixedString<64>* self, const char* text) {
    bnet::SetEmpty((bnet::Vector<char>*)self);
    bnet::ClearString(self);
    if (text)
        FixedString_Append_d26e0(self, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    return self;
}
