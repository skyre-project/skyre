// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts a fixed string of 80 bytes into a full vector, with a larger block)
// Moves a text into a full vector in front of `place` and returns its new address. The parameter is empty afterwards.
#include "bnet_b_vector.h"
#include "bnet_callback.h"

using Text = bnet::InlineString<80>;
static_assert(sizeof(Text) == 0x60, "Text layout");
extern "C" __declspec(noreturn) void std_vector_Xlen_74180();  // throws std::length_error
extern "C" void FixedString_Append_71270(Text* self, const char* text, size_t length);  // 141271270: Append
extern "C" void std_Uninitialized_move_68d20(Text* first, Text* last, Text* to, bnet::Vector<Text>* self);  // 141268d20: moves a range to new memory
extern "C" void sub_141274950(bnet::Vector<Text>* self, Text* block, size_t capacity);  // frees a block

static __forceinline void MoveConstruct(Text* self, Text* other) {
    self->Clear();
    FixedString_Append_71270(self, other->text, other->length);
    other->Clear();
}

extern "C" Text* sub_1412657a0(bnet::Vector<Text>* self, Text* place, Text* text) {
    constexpr bnet::GrowthFunctions<Text> kFunctions = {std_vector_Xlen_74180, std_Uninitialized_move_68d20, nullptr, sub_141274950};
    return bnet::EmplaceReallocate(self, place, kFunctions, [text](Text* added) { MoveConstruct(added, text); }, [self](Text* block, size_t size, size_t capacity) { bnet::ReplaceStorage(self, block, size, capacity); });
}
