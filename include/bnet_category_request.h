// bnet_category_request.h -- the requests of the library's catalogue for the path to a category, one for each way to say which catalogue.
// src: EXE (the address and the names of the parameters), GUESS (confidence: medium) (the steps, as the constructors take them)
#pragma once
#include "bnet_content_url.h"

extern "C" void bnet_Url_AppendParameter(bnet::Url* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" void* bnet_Catalog_ListCategoryPathRequest_Base_ctor(bnet::Request* self, int service, const char* path, int hasBody, bnet::OwnedPointer* callback, bool flag1, bool flag2);  // 14143d090: the base class
extern "C" const char vtbl_141b17928[];

namespace bnet {

constexpr int kCatalogService = 19;

template <class AddCatalog> __forceinline Request* ConstructCategoryPathRequest(Request* self, OwnedPointer* callback, AddCatalog addCatalog) {
    {
        LocalUrl url;
        const Url* const address = bnet_Url_ctor(&url, "/catalog/category/paths");
        addCatalog(&url);
        bnet_Catalog_ListCategoryPathRequest_Base_ctor(self, kCatalogService, address->text.Get(), 0, callback, false, false);
    }
    SetVtbl(self, vtbl_141b17928);
    bnet_Request_AddStandardHeaders(self);
    return self;
}

}  // namespace bnet
