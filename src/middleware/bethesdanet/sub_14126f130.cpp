// name: bnet::FixedVector::operator=  // src: GUESS (confidence: high) (the items are fixed strings of 0x60 bytes)
// Copies the items: those on the heap with the vector's own function, those in the buffer one by one.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<64>;
using List = bnet::SmallVector<String, 1>;
struct IteratorTag {};  // std::forward_iterator_tag
extern "C" void bnet_FixedVector_0x60_clear(List* self) throw(...);  // 141274470: clear
extern "C" void std_vector_assign_0x60(List* self, const String* first, const String* last, IteratorTag tag) throw(...);  // 141263b90: std::vector::assign
extern "C" void FixedString_Append_70a00(String* self, const char* text, size_t length) throw(...);  // 141270a00: Append

extern "C" List* sub_14126f130(List* self, const List* other) throw(...) {
    bnet_FixedVector_0x60_clear(self);
    if (self != other)
        std_vector_assign_0x60(self, other->first, other->last, IteratorTag());
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i) {
            String* to = &self->inlineItems[i];
            const String* from = &other->inlineItems[i];
            to->String::FixedString(*from, FixedString_Append_70a00);
        }
    }
    self->size = other->size;
    return self;
}
