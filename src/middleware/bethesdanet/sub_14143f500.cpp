// name: bnet::Mods::DeleteListContentResponse_14143f500  // src: GUESS (confidence: medium) (runs the destructor bnet::Mods::ListContentResponse::~ListContentResponse and frees the object)
// sub_14143f500: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Catalog_BundlePreview_dtor(void* self);

extern "C" void sub_14143f500(void* self) {
    if (self) {
        bnet_Catalog_BundlePreview_dtor(self);
        bnet::Free(self);
    }
}
