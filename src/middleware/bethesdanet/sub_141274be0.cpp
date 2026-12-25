// name: std::vector::emplace_back  // src: GUESS (confidence: high) (moves a fixed string of 80 bytes to the end)
// Adds a text, which leaves the parameter empty. A full vector moves to a larger block.
#include "bnet_callback.h"

using Text = bnet::InlineString<80>;
static_assert(sizeof(Text) == 0x60, "Text layout");
extern "C" void FixedString_Append_71270(Text* self, const char* text, size_t length);  // 141271270: Append
extern "C" void std_vector_Emplace_reallocate_657a0(bnet::Vector<Text>* self, Text* place, Text* text);  // 1412657a0: _Emplace_reallocate

extern "C" void sub_141274be0(bnet::Vector<Text>* self, Text* text) {
    Text* place = self->last;
    if (self->endOfBlock == place) {
        std_vector_Emplace_reallocate_657a0(self, place, text);
        return;
    }
    place->Clear();
    FixedString_Append_71270(place, text->text, text->length);
    text->Clear();
    ++self->last;
}
