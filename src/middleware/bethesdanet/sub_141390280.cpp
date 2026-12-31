// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class FixedString; constructor from a text)
// Makes a fixed string of 512 bytes from a text that ends with a zero.
#include "bnet_fixed_string.h"

extern "C" size_t bnet_StringLength(const char* text) throw(...);  // 14128eb90: strlen
extern "C" void FixedString_512_Append(bnet::FixedString<512>* self, const char* text, size_t length) throw(...);  // 1413049c0: Append

static_assert(sizeof(bnet::FixedString<512>) == 0x220, "bnet::FixedString<512> layout");

extern "C" bnet::FixedString<512> sub_141390280(const char* text) throw(...) {
    return bnet::FixedString<512>(text, bnet_StringLength, FixedString_512_Append);
}
