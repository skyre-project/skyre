// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor with bnet's allocator; items of 0x8D8 bytes)
// Copies a vector and its items.
#include "bnet_vector.h"
#include "bnet_fixed_string.h"

extern "C" void FixedString_Append_70cc0(bnet::FixedString<64>* self, const char* text, size_t length) throw(...);  // 141270cc0: Append
extern "C" void FixedString_2047_Append(bnet::FixedString<2048>* self, const char* text, size_t length) throw(...);  // 1412716a0
extern "C" bnet::FixedString<40>* FixedString_ctor_6bc50(bnet::FixedString<40>* self, const bnet::FixedString<40>* other) throw(...);  // 14126bc50: copy constructor

struct Item {
    bnet::FixedString<64> unk000;       // 000
    bnet::FixedString<40> unk060;       // 060
    bnet::FixedString<2048> unk0a8;     // 0a8
    void* unk8c8;                       // 8c8
    void* unk8d0;                       // 8d0

    __forceinline Item(const Item& other)
        : unk000(other.unk000, FixedString_Append_70cc0), unk060(other.unk060, FixedString_ctor_6bc50), unk0a8(other.unk0a8, FixedString_2047_Append), unk8c8(other.unk8c8), unk8d0(other.unk8d0) {}
};
static_assert(offsetof(Item, unk0a8) == 0xA8 && offsetof(Item, unk8c8) == 0x8C8 && sizeof(Item) == 0x8D8, "Item layout");
extern "C" void std_Destroy_range_650a0(Item* first, Item* last, bnet::Vector<Item>* allocator) throw(...);  // 1412650a0: destroys a range
extern "C" __declspec(noreturn) void std_vector_Xlen_74220(void* self) throw(...);  // throws std::length_error
extern "C" void std_vector_dtor_73d00(bnet::Vector<Item>* self) throw(...);  // 141273d00: _Tidy

namespace {
struct Functions {
    static __forceinline void Copy(Item* to, const Item* from) { to->Item::Item(*from); }
    static __forceinline void Destroy(Item* first, Item* last, bnet::Vector<Item>* allocator) { std_Destroy_range_650a0(first, last, allocator); }
};
}  // namespace

extern "C" bnet::Vector<Item>* sub_14126c430(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) throw(...) {
    bnet::SetEmpty<Item>(self);
    if (bnet::Buy(self, other->last - other->first, std_vector_Xlen_74220)) {
        try {
            self->last = bnet::CopyGuarded<Functions>(self, (const Item*)other->first, (const Item*)other->last, self->first);
        } catch (...) {
            std_vector_dtor_73d00(self);
            throw;
        }
    }
    return self;
}
