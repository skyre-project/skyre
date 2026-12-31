// name: CatalogMedia::CatalogMedia  // src: GUESS (confidence: medium) (makes the game's record of a picture or film from the library's)
// sub_141286a00: makes the game's record of a picture or film of an item from the library's.
#include "bs_catalog_items.h"

extern "C" CatalogMedia* sub_141286a00(CatalogMedia* self, const bnet::Catalog::AssociatedMedia* media) throw(...) {
    self->CatalogMedia::CatalogMedia(media);
    return self;
}
