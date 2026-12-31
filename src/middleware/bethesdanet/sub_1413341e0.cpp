// name: bnet::FixedString::FixedString  // src: GUESS (confidence: high) (from a text, which it gets by reference; 64 bytes inside the string)
// Makes a fixed string from a text.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<64>;
extern "C" size_t bnet_StringLength(const char* text) throw(...);  // 14128eb90: strlen
extern "C" void FixedString_Append_70a00(String* self, const char* text, size_t length) throw(...);  // 141270a00: Append

extern "C" String* sub_1413341e0(String* self, const char* const* text) throw(...) {
    return new (self) String(*text, bnet_StringLength, FixedString_Append_70a00);
}
