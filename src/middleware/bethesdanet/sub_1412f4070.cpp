// name: CatalogMedia::ConstructByMove  // src: GUESS (confidence: medium) (the move constructor, called by the vector's code when it grows)
// sub_1412f4070: the move constructor of a picture. Its BSString is copied.
#include "bs_catalog_items.h"

extern "C" void sub_1412f4070(CatalogMediaVector* /*list*/, CatalogMedia* self, CatalogMedia* other) {
    new (self) CatalogMedia(static_cast<CatalogMedia&&>(*other));
}
