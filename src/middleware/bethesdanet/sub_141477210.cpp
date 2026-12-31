// name: FixedVector::operator=  // src: GUESS (confidence: high) (move assignment: takes over a heap block, moves the strings in the buffer one by one, empties the other list)
// Moves a list of texts into another one.
#include "bnet_b_fixed_string_move.h"

using Text = bnet::FixedString<64>;
static_assert(sizeof(Text) == 0x60, "FixedString<64> layout");
using Texts = bnet::SmallVector<Text, 1>;  // how many fit into it does not matter here

extern "C" void bnet_FixedVector_0x60_clear(Texts* self) throw(...);  // 141274470: clear
extern "C" void std_vector_dtor_73b50(bnet::Vector<Text>* self) throw(...);  // 141273b50: std::vector::_Tidy
extern "C" void FixedString_Append_70a00(Text* self, const char* text, size_t length) throw(...);  // 141270a00: Append

extern "C" Texts* sub_141477210(Texts* self, Texts* other) noexcept {
    bnet_FixedVector_0x60_clear(self);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            bnet::MoveConstruct(&self->inlineItems[i], &other->inlineItems[i], FixedString_Append_70a00);
        self->size = other->size;
        bnet_FixedVector_0x60_clear(other);
        return self;
    }
    if (self != other) {
        bnet::Vector<Text>* heapPart = self;
        std_vector_dtor_73b50(heapPart);
        *heapPart = *other;
        bnet::SetEmpty<Text>(other);
    }
    self->size = other->size;
    other->size = 0;
    return self;
}
