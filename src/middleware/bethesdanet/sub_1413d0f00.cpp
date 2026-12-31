// name: FixedString::operator=  // src: GUESS (confidence: high) (move assignment: takes over a heap block, copies a text that is in the buffer, empties the other string)
// Moves a text into another string.
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<36>;

extern "C" void FixedString_Append_7d9d0(String* self, const char* text, size_t length) throw(...);  // 14137d9d0: Append

extern "C" String* sub_1413d0f00(String* self, String* other) noexcept {
    bnet::MoveAssign(self, other, FixedString_Append_7d9d0);
    return self;
}
