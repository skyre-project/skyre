// name: FixedString::FixedString  // src: GUESS (confidence: high) (move constructor: takes over a heap block, copies a text that is in the buffer, empties the other string)
// Moves a text into a new string.
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<200>;

extern "C" void FixedString_append(String* self, const char* text, size_t length) throw(...);  // 1412718b0: Append

extern "C" String* sub_14144ad50(String* self, String* other) noexcept {
    bnet::MoveConstruct(self, other, FixedString_append);
    return self;
}
