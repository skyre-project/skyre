// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor with bnet's allocator; items of 0x8D8 bytes)
// Copies a vector and its items.
#include "bnet_vector.h"
#include "bnet_fixed_string.h"

struct Item {
    bnet::FixedString<64> unk000;       // 000
    bnet::FixedString<40> unk060;       // 060
    bnet::FixedString<2048> unk0a8;     // 0a8
    void* unk8c8;                       // 8c8
    void* unk8d0;                       // 8d0
};
static_assert(offsetof(Item, unk0a8) == 0xA8 && offsetof(Item, unk8c8) == 0x8C8 && sizeof(Item) == 0x8D8, "Item layout");
extern "C" void FixedString_Append_70cc0(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270cc0: Append
extern "C" void FixedString_2047_Append(bnet::FixedString<2048>* self, const char* text, size_t length);  // 1412716a0
extern "C" bnet::FixedString<40>* FixedString_ctor_6bc50(bnet::FixedString<40>* self, const bnet::FixedString<40>* other);  // 14126bc50: copy constructor
extern "C" void std_Destroy_range_650a0(Item* first, Item* last, bnet::Vector<Item>* allocator);  // 1412650a0: destroys a range
extern "C" __declspec(noreturn) void std_vector_Xlen_74220(void* self);  // throws std::length_error
extern "C" void std_vector_dtor_73d00(bnet::Vector<Item>* self);  // 141273d00: _Tidy

static __forceinline void ConstructCopy(Item* self, const Item* other) {
    bnet::ConstructCopy(&self->unk000, &other->unk000, FixedString_Append_70cc0);
    FixedString_ctor_6bc50(&self->unk060, &other->unk060);
    bnet::ConstructCopy(&self->unk0a8, &other->unk0a8, FixedString_2047_Append);
    self->unk8c8 = other->unk8c8;
    self->unk8d0 = other->unk8d0;
}

extern "C" bnet::Vector<Item>* sub_14126c430(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstructEach(
        self, other, [](Item* to, const Item* from) { ConstructCopy(to, from); }, std_Destroy_range_650a0, std_vector_Xlen_74220, std_vector_dtor_73d00);
}
