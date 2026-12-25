// name: std::vector::_Ucopy  // src: GUESS (confidence: medium) (bnet_fixed_string_ranges.h: CopyGuarded; the vector's assignment, sub_14126f630, calls it)
// sub_141268a10: copy-constructs the 0x910-byte items [first, last) into the raw memory at `to` (a number and two texts each), under
// the guard that would destroy them again if a copy failed. Returns the end.
#include "bnet_fixed_string_ranges.h"

namespace {
// Struct_141268a10_item: src: SHAPE
struct Struct_141268a10_item {
    unsigned long long unk000;          // 000
    bnet::FixedString<200> unk008;      // 008
    bnet::FixedString<0x800> unk0F0;    // 0F0
};
static_assert(offsetof(Struct_141268a10_item, unk008) == 0x8 && offsetof(Struct_141268a10_item, unk0F0) == 0xF0 && sizeof(Struct_141268a10_item) == 0x910,
              "Struct_141268a10_item layout");

// Opaque_141268a10_vector: the vector, its allocator; src: SHAPE
struct Opaque_141268a10_vector;

using Item = Struct_141268a10_item;
}  // namespace

extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length);  // 1412718b0: Append
extern "C" void FixedString_2047_Append(bnet::FixedString<0x800>* self, const char* text, size_t length);  // 1412716a0: Append
extern "C" void std_Destroy_range_0x910(Item* first, Item* last, Opaque_141268a10_vector* allocator);  // 141264fd0: _Destroy_range

namespace {
// The item's copy constructor, as retail inlined it.
__forceinline void CopyItem(Item* self, const Item* other) {
    self->unk000 = other->unk000;
    bnet::ConstructCopy(&self->unk008, &other->unk008, FixedString_append);
    bnet::ConstructCopy(&self->unk0F0, &other->unk0F0, FixedString_2047_Append);
}
}  // namespace

extern "C" Item* sub_141268a10(Opaque_141268a10_vector* self /* src: GUESS (high) */, const Item* first /* src: GUESS (high) */, const Item* last /* src: GUESS (high) */,
                               Item* to /* src: GUESS (high) */) {
    return bnet::CopyGuarded(self, first, last, to, CopyItem, std_Destroy_range_0x910);
}
