// name: bnet::Catalog::GetBundleRequest::GetBundleRequest  // src: GUESS (confidence: medium) (sub_14143fc80 makes the address)
// Makes the request for a bundle of the catalogue.
#include "bnet_content_url.h"

struct BundleOptions;  // only passed on

extern "C" bnet::Url* bnet_Catalog_Url_Bundle(bnet::Url* result, const BundleOptions* options);  // 14143fc80: the address
extern "C" void AddLanguageHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d40c0: asks for the language of the player; takes over the share
extern "C" void bnet_Request_AddAgentHeader_3f970(bnet::Request* self);  // 14143f970: sets the header with the client's description
extern "C" const char vtbl_141b17dd8[];  // the base class
extern "C" const char vtbl_141b17e60[];

extern "C" bnet::Request* sub_14143f5e0(bnet::Request* self, msvc::SharedPointer* session, const BundleOptions* options, bnet::OwnedPointer* callback) {
    constexpr int kCatalogService = 19;
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Catalog_Url_Bundle(&url, options);
        bnet::ConstructJsonRequest(self, vtbl_141b17dd8, kCatalogService, address->text.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_3f970);
    }
    bnet::SetVtbl(self, vtbl_141b17e60);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    msvc::SharedPointer languageShare;
    bnet::CopyShared(&languageShare, session);
    AddLanguageHeader(self, &languageShare);
    bnet::SetSession(self, session);
    return self;
}
