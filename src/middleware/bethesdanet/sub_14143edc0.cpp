// name: bnet::Catalog::ListCategoryChildrenRequest::ListCategoryChildrenRequest  // src: GUESS (confidence: medium) (sub_14143f230 makes the address of the children of a category)
// Makes the request for the categories below another one.
#include "bnet_content_url.h"

struct CategoryOptions;  // only passed on

extern "C" bnet::Url* bnet_Catalog_Url_CategoryChildren(bnet::Request* self, bnet::Url* result, const CategoryOptions* options);  // 14143f230: the address
extern "C" void bnet_Request_AddAgentHeader_3dd60(bnet::Request* self);  // 14143dd60: sets the header with the client's description
extern "C" const char vtbl_141b178a0[];  // the base class
extern "C" const char vtbl_141b17af8[];

extern "C" bnet::Request* sub_14143edc0(bnet::Request* self, const CategoryOptions* options, bnet::OwnedPointer* callback) {
    constexpr int kCatalogService = 19;
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Catalog_Url_CategoryChildren(self, &url, options);
        bnet::ConstructJsonRequest(self, vtbl_141b178a0, kCatalogService, address->text.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_3dd60);
    }
    bnet::SetVtbl(self, vtbl_141b17af8);
    bnet_Request_AddStandardHeaders(self);
    return self;
}
