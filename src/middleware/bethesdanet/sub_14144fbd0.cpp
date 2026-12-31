// name: bnet::Catalog::BundleItem::BundleItem_Copy  // src: GUESS (confidence: medium) (copy-constructs a 0x5E8+ byte object from a2 into a1 and returns a1)
// sub_14144fbd0: copy-constructs a 0x5E8+ byte object from a2 into a1 and returns a1.
#include "bnet_catalog.h"

using bnet::Catalog::BundleItem;

extern "C" void FixedString_ctor_52650(void* dst, void* src);  // 141452650
extern "C" void bnet_FixedVector_ctor_52700(void* dst, void* src);  // 141452700
extern "C" void bnet_Catalog_ItemDetails_ItemDetails_Move(void* dst, void* src);  // 141452c40

extern "C" void* sub_14144fbd0(void* self, BundleItem* s) {
    BundleItem* d = (BundleItem*)self;
    d->catalogItemId = s->catalogItemId;
    FixedString_ctor_52650(&d->catalogItemExternalId, &s->catalogItemExternalId);
    d->owned = s->owned;
    bnet_Catalog_ItemDetails_ItemDetails_Move(&d->calculatedPrice, &s->calculatedPrice);
    bnet_Catalog_ItemDetails_ItemDetails_Move(&d->basePrice, &s->basePrice);
    bnet_FixedVector_ctor_52700(&d->ineligibleFulfillments, &s->ineligibleFulfillments);
    bnet_FixedVector_ctor_52700(&d->eligibleFulfillments, &s->eligibleFulfillments);
    return self;
}
