// name: (unknown)::(copy constructor)  // src: GUESS (confidence: medium) (sub_141268ca0 copies a list of these items one by one with it)
// sub_1412638b0: copies a 0xC0-byte item: two texts (each made empty, then the other's text appended) and the numbers beside them.
// Returns `self`.
#include "bnet_fixed_string.h"

namespace {
// Struct_1412638b0_item: src: SHAPE
struct Struct_1412638b0_item {
    bnet::FixedString<40> unk00;        // 00
    unsigned long long unk48;           // 48
    bnet::FixedString<64> unk50;        // 50
    unsigned long long unkB0;           // B0
    bool unkB8;                         // B8
};
static_assert(offsetof(Struct_1412638b0_item, unk48) == 0x48 && offsetof(Struct_1412638b0_item, unk50) == 0x50 &&
                  offsetof(Struct_1412638b0_item, unkB0) == 0xB0 && offsetof(Struct_1412638b0_item, unkB8) == 0xB8 && sizeof(Struct_1412638b0_item) == 0xC0,
              "Struct_1412638b0_item layout");
}  // namespace

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append

extern "C" Struct_1412638b0_item* sub_1412638b0(Struct_1412638b0_item* self /* src: GUESS (high) */, const Struct_1412638b0_item* other /* src: GUESS (high) */) {
    bnet::ConstructCopy(&self->unk00, &other->unk00, FixedString_39_Append);
    self->unk48 = other->unk48;
    bnet::ConstructCopy(&self->unk50, &other->unk50, FixedString_Append_70a00);
    self->unkB0 = other->unkB0;
    self->unkB8 = other->unkB8;
    return self;
}
