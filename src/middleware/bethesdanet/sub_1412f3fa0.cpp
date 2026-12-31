// name: BSPlatform::CatalogPrice::CatalogPrice  // src: GUESS (confidence: medium) (moves the 0x78 record made from the library's Price: amounts, sale flag, tag, start and end time)
// The move constructor of a price. Its text is copied.
#include "bs_catalog_items.h"

extern "C" void sub_1412f3fa0(msvc::Vector<CatalogPrice>* /*list*/, CatalogPrice* self, CatalogPrice* other) throw(...) {
    new (self) CatalogPrice(static_cast<CatalogPrice&&>(*other));
}
