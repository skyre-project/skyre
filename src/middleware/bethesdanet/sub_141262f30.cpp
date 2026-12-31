// name: FixedString::FixedString  // src: GUESS (confidence: high) (an empty string that then takes over a text)
// Makes a fixed string from a text.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<64>;
extern "C" void FixedString_Assign_OrWarn_70450(String* self, const char* text) throw(...);  // 141270450: Append

struct Text : String {
    explicit __forceinline Text(const char* text) { FixedString_Assign_OrWarn_70450(this, text); }
};

extern "C" String* sub_141262f30(String* self, const char* const* text) throw(...) { return new (self) Text(*text); }
