// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (sub_141450ad0, a vector's reallocation, copies the old items into the new block with it; the allocator is not used)
// sub_141451e10: copies the items from first to last into raw memory at `to`, member by member (five with copy constructors of
// their own). Returns the end of the copies.
#include "bnet_catalog.h"

using bnet::Catalog::BundleItem;

extern "C" void FixedString_ctor_52650(bnet::FixedString<80>* self, const bnet::FixedString<80>* other);  // 141452650: copy constructors
extern "C" void bnet_Catalog_ItemDetails_ItemDetails_Move(bnet::Catalog::BundlePrice* self, const bnet::Catalog::BundlePrice* other);  // 141452c40
extern "C" void bnet_FixedVector_ctor_52700(bnet::FixedVector<bnet::Catalog::BundleItemFulfillment, 8>* self, const bnet::FixedVector<bnet::Catalog::BundleItemFulfillment, 8>* other);  // 141452700

extern "C" BundleItem* sub_141451e10(const BundleItem* first /* src: GUESS (high) */, const BundleItem* last /* src: GUESS (high) */,
                                                BundleItem* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        to->catalogItemId = first->catalogItemId;
        FixedString_ctor_52650(&to->catalogItemExternalId, &first->catalogItemExternalId);
        to->owned = first->owned;
        bnet_Catalog_ItemDetails_ItemDetails_Move(&to->calculatedPrice, &first->calculatedPrice);
        bnet_Catalog_ItemDetails_ItemDetails_Move(&to->basePrice, &first->basePrice);
        bnet_FixedVector_ctor_52700(&to->ineligibleFulfillments, &first->ineligibleFulfillments);
        bnet_FixedVector_ctor_52700(&to->eligibleFulfillments, &first->eligibleFulfillments);
    }
    return to;
}
