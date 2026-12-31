// name: CatalogPrice::CatalogPrice  // src: GUESS (confidence: medium) (makes the game's record of a price from the library's)
// Makes the game's record of one price of an item from the library's.
#include "bs_catalog_items.h"

extern "C" CatalogPrice* sub_141380a20(CatalogPrice* self, const bnet::Catalog::Price* price) throw(...) {
    self->CatalogPrice::CatalogPrice(price);
    return self;
}
