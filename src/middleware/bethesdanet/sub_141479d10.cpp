// name: FixedString::operator=  // src: GUESS (confidence: high) (move assignment: takes over a heap block, copies a text that is in the buffer, empties the other string)
// Moves a text into another string.
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<512>;

extern "C" void FixedString_512_Append(String* self, const char* text, size_t length) throw(...);  // 1413049c0: Append

extern "C" String* sub_141479d10(String* self, String* other) noexcept {
    bnet::MoveAssign(self, other, FixedString_512_Append);
    return self;
}
