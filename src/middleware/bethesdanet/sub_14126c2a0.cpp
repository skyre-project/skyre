// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor with bnet's allocator; items of 0x108 bytes)
// Copies a vector and its items.
#include "bnet_fixed_string.h"
#include "bnet_vector.h"

struct Part {
    char bytes[0x8D8];
};
struct Item {
    bnet::Vector<Part> unk00;           // 00
    bnet::Vector<Part> unk18;           // 18
    bnet::FixedString<32> unk30;        // 30
    bnet::FixedString<40> unk70;        // 70
    void* unkb8;                        // b8
    bnet::FixedString<40> unkc0;        // c0
};
static_assert(offsetof(Item, unkb8) == 0xB8 && sizeof(Item) == 0x108, "Item layout");
extern "C" void std_vector_ctor_6c430(bnet::Vector<Part>* self, const bnet::Vector<Part>* other);  // 14126c430: copy constructors
extern "C" bnet::FixedString<32>* FixedString_ctor_6ba90(bnet::FixedString<32>* self, const bnet::FixedString<32>* other);  // 14126ba90
extern "C" bnet::FixedString<40>* FixedString_ctor_6bc50(bnet::FixedString<40>* self, const bnet::FixedString<40>* other);  // 14126bc50
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" __declspec(noreturn) void std_vector_Xlen_74200(void* self);  // throws std::length_error
extern "C" void std_vector_dtor_73c80(bnet::Vector<Item>* self);  // 141273c80: _Tidy

static __forceinline void CopyConstruct(Item* self, const Item* other) {
    std_vector_ctor_6c430(&self->unk00, &other->unk00);
    std_vector_ctor_6c430(&self->unk18, &other->unk18);
    FixedString_ctor_6ba90(&self->unk30, &other->unk30);
    FixedString_ctor_6bc50(&self->unk70, &other->unk70);
    self->unkb8 = other->unkb8;
    bnet::SetEmpty((bnet::Vector<char>*)&self->unkc0);
    bnet::ClearString(&self->unkc0);
    FixedString_39_Append(&self->unkc0, other->unkc0.Get(), other->unkc0.length);
}

extern "C" bnet::Vector<Item>* sub_14126c2a0(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    if (!bnet::Buy(self, other->last - other->first, std_vector_Xlen_74200))
        return self;
    try {
        Item* to = self->first;
        for (const Item* item = other->first; item != other->last; ++item, ++to)
            CopyConstruct(to, item);
        self->last = to;
    } catch (...) {
        std_vector_dtor_73c80(self);
        throw;
    }
    return self;
}
