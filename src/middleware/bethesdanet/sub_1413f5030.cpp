// name: std::vector::_Emplace_reallocate<>  // src: GUESS (confidence: medium) (MSVC 14's vector code: sub_1413fcc30 puts a new, empty item into a full vector with it)
// sub_1413f5030: puts a value-initialized item (0x8D8 bytes: three empty texts, the rest zero) into a full vector at `place`
// (bnet_emplace_empty.h). Returns the new item's address.
#include "bnet_emplace_empty.h"
#include "bnet_fixed_string.h"

namespace {
// A text that starts empty; src: SHAPE
template <size_t kRoom>
struct Struct_1413f5030_text : bnet::FixedString<kRoom> {
    __forceinline Struct_1413f5030_text() {
        this->first = nullptr;
        this->last = nullptr;
        this->end = nullptr;
        bnet::ClearString(this);
    }
};

// Struct_1413f5030_item: src: SHAPE
struct Struct_1413f5030_item {
    Struct_1413f5030_text<0x40> unk000;   // 000  // src: GUESS (low)
    Struct_1413f5030_text<0x28> unk060;   // 060  // src: GUESS (low)
    Struct_1413f5030_text<0x800> unk0A8;  // 0A8  // src: GUESS (low)
    unsigned long long unk8C8 = 0;        // 8C8
    unsigned long long unk8D0 = 0;        // 8D0
};
static_assert(offsetof(Struct_1413f5030_item, unk060) == 0x60 && offsetof(Struct_1413f5030_item, unk0A8) == 0xA8 &&
                  offsetof(Struct_1413f5030_item, unk8C8) == 0x8C8 && sizeof(Struct_1413f5030_item) == 0x8D8,
              "Struct_1413f5030_item layout");

using Items = bnet::Vector<Struct_1413f5030_item>;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_74220();  // throws std::length_error ("vector<T> too long")
extern "C" Struct_1413f5030_item* std_Uninitialized_move_f83b0(Struct_1413f5030_item* first, Struct_1413f5030_item* last, Struct_1413f5030_item* to, Items* allocator);  // 1413f83b0: std::_Uninitialized_move
extern "C" void std_Destroy_range_650a0(Struct_1413f5030_item* first, Struct_1413f5030_item* last, Items* allocator);  // 1412650a0: std::_Destroy_range

extern "C" Struct_1413f5030_item* sub_1413f5030(Items* self /* src: GUESS (high) */, Struct_1413f5030_item* place /* src: GUESS (high) */) {
    return bnet::EmplaceEmpty(self, place, std_vector_Xlen_74220, std_Uninitialized_move_f83b0, std_Destroy_range_650a0);
}
