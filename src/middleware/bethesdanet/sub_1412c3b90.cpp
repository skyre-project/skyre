// name: bnet::FixedVector::push_back  // src: GUESS (confidence: high) (adds a text; the messages name the class FixedVector)
// Adds a text to a vector that keeps up to four of them inside itself. The parameter is empty afterwards. With the fifth all texts move to
// the heap.
#include "bnet_b_small_vector_emplace.h"
#include "bnet_callback.h"

using Text = bnet::InlineString<80>;
using Texts = bnet::SmallVector<Text, 4>;
static_assert(sizeof(Text) == 0x60, "Text layout");
extern "C" void FixedString_Append_71270(Text* self, const char* text, size_t length);  // 141271270: Append
extern "C" Text* FixedString_FixedString_Move_63140(Text* self, Text* other);  // 141263140: move constructor
extern "C" __declspec(noreturn) void std_vector_Xlen_74180();  // throws std::length_error
extern "C" void std_vector_0x60_reserve_73970(bnet::Vector<Text>* self, size_t capacity);  // 141273970: _Reallocate
extern "C" Text* std_vector_Emplace_reallocate_657a0(bnet::Vector<Text>* self, Text* place, Text* text);  // 1412657a0: _Emplace_reallocate
extern "C" void std_vector_emplace_back_74be0(bnet::Vector<Text>* self, Text* text);  // 141274be0: emplace_back

static __forceinline void MoveConstruct(Text* self, Text* other) {
    self->Clear();
    FixedString_Append_71270(self, other->text, other->length);
    other->Clear();
}

extern "C" void sub_1412c3b90(Texts* self, Text* text) {
    bnet::EmplaceBack(
        self, [text](Text* added) { FixedString_FixedString_Move_63140(added, text); },
        [self](size_t capacity) {
            bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_74180, std_vector_0x60_reserve_73970, MoveConstruct, std_vector_Emplace_reallocate_657a0});
        },
        [text](bnet::Vector<Text>* heapPart) { std_vector_emplace_back_74be0(heapPart, text); });
}
