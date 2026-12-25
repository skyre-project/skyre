// name: bnet::Mods::DeleteMediaRequest::DeleteMediaRequest  // src: GUESS (confidence: medium) (the request is a DELETE of /ugcmods/v2/media/<id>)
// Makes the request that deletes a picture or video of a mod.
#include "bnet_content_url.h"

extern "C" void bnet_Request_AddAgentHeader_4a520(bnet::Request* self);  // 14134a520: sets the header with the client's description
extern "C" const char vtbl_141af2038[];  // the base class
extern "C" const char vtbl_141af6c78[];

extern "C" bnet::Request* sub_141362350(bnet::Request* self, msvc::SharedPointer* session, const char* const* mediaId, bnet::OwnedPointer* callback) {
    constexpr int kDelete = 3;  // src: GUESS (medium)
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/media");
        bnet_Url_AppendPath(&url, *mediaId);
        bnet::ConstructJsonRequest(self, vtbl_141af2038, bnet::kModsService, address->text.Get(), kDelete, false, false, callback, bnet_Request_AddAgentHeader_4a520);
    }
    bnet::SetVtbl(self, vtbl_141af6c78);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    return self;
}
