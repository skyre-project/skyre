// name: std::_Uninitialized_move  // src: GUESS (confidence: high) (moves fixed strings of 80 bytes to new memory)
// Moves the texts [first, last) to new memory at `to`, which leaves them empty. Returns the end of the moved ones.
#include "bnet_callback.h"

using Text = bnet::InlineString<80>;
static_assert(sizeof(Text) == 0x60, "Text layout");
extern "C" void FixedString_Append_71270(Text* self, const char* text, size_t length);  // 141271270: Append

extern "C" Text* sub_141268d20(Text* first, Text* last, Text* to) {
    for (; first != last; ++first, ++to) {
        to->Clear();
        FixedString_Append_71270(to, first->text, first->length);
        first->Clear();
    }
    return to;
}
