// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class FixedString; constructor from a text)
// Makes a fixed string of 64 bytes from a text that ends with a zero.
#include "bnet_fixed_string.h"

extern "C" size_t bnet_StringLength(const char* text) throw(...);  // 14128eb90: strlen
extern "C" void FixedString_Append_d26e0(bnet::FixedString<64>* self, const char* text, size_t length) throw(...);  // 1412d26e0: Append

static_assert(sizeof(bnet::FixedString<64>) == 0x60, "bnet::FixedString<64> layout");

extern "C" bnet::FixedString<64> sub_14133e780(const char* text) throw(...) {
    return bnet::FixedString<64>(text, bnet_StringLength, FixedString_Append_d26e0);
}
