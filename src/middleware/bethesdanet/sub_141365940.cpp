// name: bnet::Mods::PublishContentRequest::PublishContentRequest  // src: GUESS (confidence: medium) (the request is a PUT of /ugcmods/v2/content/<id>/publish)
// Makes the request that makes a mod public.
#include "bnet_content_url.h"

extern "C" void bnet_Request_AddNumberHeader(bnet::Request* self);  // 1413d3e90: these three set more headers
extern "C" void bnet_Request_AddGameSessionHeader(bnet::Request* self);  // 1413d3e40
extern "C" void bnet_Request_AddPersistentUserIdHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d3f00: takes over the share
extern "C" void bnet_Request_AddAgentHeader_4ffd0(bnet::Request* self);  // 14134ffd0: sets the header with the client's description
extern "C" const char vtbl_141af30b0[];  // the base class
extern "C" const char vtbl_141af7968[];

extern "C" bnet::Request* sub_141365940(bnet::Request* self, msvc::SharedPointer* session, const char* contentId, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/content/");
        bnet_Url_AppendPath(&url, contentId);
        bnet_Url_AppendPath(&url, "publish");
        bnet::ConstructJsonRequest(self, vtbl_141af30b0, bnet::kModsService, address->text.Get(), bnet::kPut, false, false, callback, bnet_Request_AddAgentHeader_4ffd0);
    }
    bnet::SetVtbl(self, vtbl_141af7968);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    bnet_Request_AddPersistentUserIdHeader(self, &share);
    return self;
}
