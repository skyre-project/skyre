// name: BSPlatform::CatalogItem::CatalogItem  // src: GUESS (confidence: medium) (moves the 0x150 record made from the library's catalog item: names, description, prices, fulfillments)
// sub_141288a20: the move constructor of an item. Its BSStrings are copied.
#include "bs_catalog_items.h"

extern "C" CatalogItem* sub_141288a20(CatalogItem* self, CatalogItem* other) throw(...) {
    self->CatalogItem::CatalogItem(static_cast<CatalogItem&&>(*other));
    return self;
}
