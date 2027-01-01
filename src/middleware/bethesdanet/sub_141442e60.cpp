// name: bnet::Catalog::DeleteItemDetails_141442e60  // src: GUESS (confidence: medium) (runs the destructor bnet::Catalog::ItemDetails::~ItemDetails and frees the object)
// sub_141442e60: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Catalog_ItemDetails_dtor(void* self);

extern "C" void sub_141442e60(void* self) {
    if (self) {
        bnet_Catalog_ItemDetails_dtor(self);
        bnet::Free(self);
    }
}
