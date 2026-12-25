// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor with bnet's allocator; items of 0x1C8 bytes)
// Copies a vector and its items.
#include "bnet_vector.h"
#include "bnet_fixed_string.h"

struct Item {
    bnet::FixedString<40> unk000;       // 000
    bnet::FixedString<256> unk048;      // 048
    bnet::FixedString<32> unk168;       // 168
    bool unk1a8;                        // 1a8
    char pad1a9[7];                     // 1a9
    void* unk1b0;                       // 1b0
    void* unk1b8;                       // 1b8
    int unk1c0;                         // 1c0
    int pad1c4;                         // 1c4
};
static_assert(offsetof(Item, unk168) == 0x168 && offsetof(Item, unk1b0) == 0x1B0 && sizeof(Item) == 0x1C8, "Item layout");
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70500(bnet::FixedString<256>* self, const char* text, size_t length);  // 141270500
extern "C" bnet::FixedString<32>* FixedString_ctor_6ba90(bnet::FixedString<32>* self, const bnet::FixedString<32>* other);  // 14126ba90: copy constructor
extern "C" void std_Destroy_range_0x1C8(Item* first, Item* last, bnet::Vector<Item>* allocator);  // 1412651b0: destroys a range
extern "C" __declspec(noreturn) void std_vector_Xlen_742c0(void* self);  // throws std::length_error
extern "C" void std_vector_dtor_73f60(bnet::Vector<Item>* self);  // 141273f60: _Tidy

static __forceinline void ConstructCopy(Item* self, const Item* other) {
    bnet::ConstructCopy(&self->unk000, &other->unk000, FixedString_39_Append);
    bnet::ConstructCopy(&self->unk048, &other->unk048, FixedString_Append_70500);
    FixedString_ctor_6ba90(&self->unk168, &other->unk168);
    self->unk1a8 = other->unk1a8;
    self->unk1b0 = other->unk1b0;
    self->unk1b8 = other->unk1b8;
    self->unk1c0 = other->unk1c0;
}

extern "C" bnet::Vector<Item>* sub_14126c910(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstructEach(
        self, other, [](Item* to, const Item* from) { ConstructCopy(to, from); }, std_Destroy_range_0x1C8, std_vector_Xlen_742c0, std_vector_dtor_73f60);
}
