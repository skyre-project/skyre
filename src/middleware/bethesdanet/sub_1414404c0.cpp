// name: bnet::Catalog::ListBundlesRequest::ListBundlesRequest  // src: GUESS (confidence: medium) (sub_141440bf0 makes the address)
// Makes the request for the bundles of the catalogue.
#include "bnet_content_url.h"

struct BundleOptions;  // only passed on

extern "C" bnet::Url* bnet_Catalog_Url_BundleList(bnet::Url* result, const BundleOptions* options);  // 141440bf0: the address
extern "C" void AddLanguageHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d40c0: asks for the language of the player; takes over the share
extern "C" void bnet_Request_AddAgentHeader_408e0(bnet::Request* self);  // 1414408e0: sets the header with the client's description
extern "C" const char vtbl_141b18110[];  // the base class
extern "C" const char vtbl_141b18198[];

extern "C" bnet::Request* sub_1414404c0(bnet::Request* self, msvc::SharedPointer* session, const BundleOptions* options, bnet::OwnedPointer* callback) {
    constexpr int kCatalogService = 19;
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Catalog_Url_BundleList(&url, options);
        bnet::ConstructJsonRequest(self, vtbl_141b18110, kCatalogService, address->text.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_408e0);
    }
    bnet::SetVtbl(self, vtbl_141b18198);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    msvc::SharedPointer languageShare;
    bnet::CopyShared(&languageShare, session);
    AddLanguageHeader(self, &languageShare);
    bnet::SetSession(self, session);
    return self;
}
