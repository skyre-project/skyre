// name: FixedString::FixedString  // src: GUESS (confidence: high) (an empty string that then takes over a text)
// Makes a fixed string from a text.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<64>;
extern "C" void FixedString_Assign_OrWarn_70450(String* self, const char* text);  // 141270450: Append

extern "C" String* sub_141262f30(String* self, const char* const* text) {
    const char* source = *text;
    bnet::SetEmpty((bnet::Vector<char>*)self);
    bnet::ClearString(self);
    FixedString_Assign_OrWarn_70450(self, source);
    return self;
}
