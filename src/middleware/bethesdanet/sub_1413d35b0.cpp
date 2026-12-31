// name: FixedString::FixedString  // src: GUESS (confidence: medium) (starts empty and takes the text of the argument)
// Makes a fixed string from a text that ends with a zero.
#include "bnet_b_fixed_string.h"

using String = bnet::FixedString<16>;  // the size of the buffer does not matter here

extern "C" void FixedString_Assign_OrWarn_d4f30(String* self, const char* text) throw(...);  // 1413d4f30: Append

extern "C" String* sub_1413d35b0(String* self, const char* const* text) noexcept {
    const char* source = *text;
    bnet::SetEmpty(self);
    FixedString_Assign_OrWarn_d4f30(self, source);
    return self;
}
