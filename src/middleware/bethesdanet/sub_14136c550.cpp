// name: bnet::Mods::UnpublishContentRequest::UnpublishContentRequest  // src: GUESS (confidence: medium) (the request is a DELETE of /ugcmods/v2/content/<id>/publish)
// Makes the request that takes a mod back from the public.
#include "bnet_content_url.h"

extern "C" void bnet_Request_AddAgentHeader_4ffd0(bnet::Request* self);  // 14134ffd0: sets the header with the client's description
extern "C" const char vtbl_141af30b0[];  // the base class
extern "C" const char vtbl_141af9050[];

extern "C" bnet::Request* sub_14136c550(bnet::Request* self, msvc::SharedPointer* session, const char* contentId, bnet::OwnedPointer* callback) {
    constexpr int kDelete = 3;  // src: GUESS (medium)
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/content/");
        bnet_Url_AppendPath(&url, contentId);
        bnet_Url_AppendPath(&url, "publish");
        bnet::ConstructJsonRequest(self, vtbl_141af30b0, bnet::kModsService, address->text.Get(), kDelete, false, false, callback, bnet_Request_AddAgentHeader_4ffd0);
    }
    bnet::SetVtbl(self, vtbl_141af9050);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    return self;
}
