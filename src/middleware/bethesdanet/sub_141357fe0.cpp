// name: bnet::Mods::GetMinimalContentRequest::GetMinimalContentRequest  // src: GUESS (confidence: medium) (the request is a GET of /ugcmods/v2/content/<id>/minimal)
// Makes the request for the short description of a mod.
#include "bnet_content_url.h"

extern "C" void AddLanguageHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d40c0: asks for the language of the player; takes over the share
extern "C" void bnet_Request_AddAgentHeader_583a0(bnet::Request* self);  // 1413583a0: sets the header with the client's description
extern "C" const char vtbl_141af4d10[];  // the base class
extern "C" const char vtbl_141af4d98[];

extern "C" bnet::Request* sub_141357fe0(bnet::Request* self, msvc::SharedPointer* session, const char* contentId, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/content/");
        bnet_Url_AppendPath(&url, contentId);
        bnet_Url_AppendPath(&url, "minimal");
        bnet::ConstructJsonRequest(self, vtbl_141af4d10, bnet::kModsService, address->text.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_583a0);
    }
    bnet::SetVtbl(self, vtbl_141af4d98);
    bnet_Request_AddStandardHeaders(self);
    msvc::SharedPointer languageShare;
    bnet::CopyShared(&languageShare, session);
    AddLanguageHeader(self, &languageShare);
    msvc::SharedPointer sessionShare;
    bnet::CopyShared(&sessionShare, session);
    bnet_Request_AddSessionToken(self, &sessionShare, true);
    return self;
}
