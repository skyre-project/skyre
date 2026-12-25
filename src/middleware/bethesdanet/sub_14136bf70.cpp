// name: bnet::Mods::UnpublishCollectionRequest::UnpublishCollectionRequest  // src: GUESS (confidence: medium) (the request is a DELETE of /ugcmods/v2/collection/<id>/publish)
// Makes the request that takes a collection of mods back from the public.
#include "bnet_content_url.h"

extern "C" void bnet_Request_AddAgentHeader_4e500(bnet::Request* self);  // 14134e500: sets the header with the client's description
extern "C" const char vtbl_141af2bd8[];  // the base class
extern "C" const char vtbl_141af8ed8[];

extern "C" bnet::Request* sub_14136bf70(bnet::Request* self, msvc::SharedPointer* session, const char* collectionId, bnet::OwnedPointer* callback) {
    constexpr int kDelete = 3;  // src: GUESS (medium)
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/collection/");
        bnet_Url_AppendPath(&url, collectionId);
        bnet_Url_AppendPath(&url, "publish");
        bnet::ConstructJsonRequest(self, vtbl_141af2bd8, bnet::kModsService, address->text.Get(), kDelete, false, false, callback, bnet_Request_AddAgentHeader_4e500);
    }
    bnet::SetVtbl(self, vtbl_141af8ed8);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    return self;
}
