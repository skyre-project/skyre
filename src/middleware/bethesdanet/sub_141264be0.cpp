// name: std::copy  // src: GUESS (confidence: medium) (the vector's assignment, sub_14126f7c0, uses it for the items that already exist)
// sub_141264be0: assigns the 0x800-byte items [first, last) to the items at `to`: the list at the front (sub_14126f3f0), the numbers,
// and the two texts (FixedString::operator=: cleared, then the other's text appended). Returns the end.
#include "bnet_mods.h"
#include "bnet_fixed_string_ranges.h"

using bnet::Mods::MarketplaceData;

namespace {

using Item = MarketplaceData;
}  // namespace

extern "C" bnet::SmallVector<bnet::Catalog::Price, 2>* bnet_FixedVector_Item0x380_1_ctor(bnet::SmallVector<bnet::Catalog::Price, 2>* self, const bnet::SmallVector<bnet::Catalog::Price, 2>* other);  // 14126f3f0: the list's assignment
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append

namespace {
// FixedString::operator=
__forceinline void AssignText(bnet::FixedString<64>* self, const bnet::FixedString<64>* other) {
    bnet::ClearString(self);
    FixedString_Append_70a00(self, other->Get(), other->Length());
}
}  // namespace

extern "C" Item* sub_141264be0(const Item* first /* src: GUESS (high) */, const Item* last /* src: GUESS (high) */, Item* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        bnet_FixedVector_Item0x380_1_ctor(&to->prices, &first->prices);
        to->isPurchasedPlatform = first->isPurchasedPlatform;
        to->platform = first->platform;
        to->geoRestricted = first->geoRestricted;
        to->catalogId = first->catalogId;
        AssignText(&to->catalogExternalId, &first->catalogExternalId);
        to->catalogItemId = first->catalogItemId;
        AssignText(&to->catalogItemExternalId, &first->catalogItemExternalId);
    }
    return to;
}
