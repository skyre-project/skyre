// name: bnet::FixedVector::operator=  // src: GUESS (confidence: high) (copy assignment of a FixedVector of short texts)
// Copies a vector of texts that keeps its first items inside itself: the heap part as std::vector does it, the items inside one by one.
#include "bnet_inline_string.h"
#include "bnet_vector.h"

using Text = bnet::InlineString<80>;
using TextVector = bnet::SmallVector<Text, 1>;  // how many items fit into it does not matter here
static_assert(sizeof(Text) == 0x60 && offsetof(TextVector, inlineItems) == 0x20, "TextVector layout");

extern "C" bool std_vector_0x60_Buy(bnet::Vector<Text>* self, size_t capacity);  // 1412734c0: _Buy
extern "C" Text* std_vector_Ucopy_688d0(bnet::Vector<Text>* self, const Text* first, const Text* last, Text* to);  // 1412688d0: copies into raw memory
extern "C" void std_Copy_unchecked(const Text* first, const Text* last, Text* to);  // 1412649a0: copies over existing items
extern "C" void FixedString_Append_71270(Text* self, const char* text, size_t length);  // 141271270: FixedString::Append
extern "C" __declspec(noreturn) void std_vector_Xlen_74180(void* self);  // throws std::length_error

// std::vector::assign(first, last)
static __forceinline void Assign(bnet::Vector<Text>* self, const bnet::Vector<Text>* other) {
    const Text* first = other->first;
    const Text* last = other->last;
    size_t newSize = last - first;
    size_t size = self->last - self->first;
    size_t capacity = self->endOfBlock - self->first;
    if (newSize > capacity) {
        if (newSize > bnet::kMaxSize<Text>)
            std_vector_Xlen_74180(self);
        size_t grown = bnet::GrownCapacity<Text>(newSize, capacity);
        if (self->first)
            bnet::Free(self->first);
        std_vector_0x60_Buy(self, grown);
        self->last = std_vector_Ucopy_688d0(self, first, last, self->first);
    } else if (newSize > size) {
        const Text* middle = first + size;
        std_Copy_unchecked(first, middle, self->first);
        self->last = std_vector_Ucopy_688d0(self, middle, last, self->last);
    } else {
        Text* end = self->first + newSize;
        std_Copy_unchecked(first, last, self->first);
        self->last = end;
    }
}

extern "C" TextVector* sub_14126f200(TextVector* self, const TextVector* other) {
    if (!self->IsInline())
        self->last = self->first;
    self->size = 0;
    if (self != other)
        Assign(self, other);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i) {
            Text* to = &self->inlineItems[i];
            const Text* from = &other->inlineItems[i];
            to->Clear();
            FixedString_Append_71270(to, from->text, from->length);
        }
    }
    self->size = other->size;
    return self;
}
