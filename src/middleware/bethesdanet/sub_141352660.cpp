// name: bnet::Mods::DeleteReleaseNotesRequest::DeleteReleaseNotesRequest  // src: GUESS (confidence: medium) (the request is a DELETE of /ugcmods/v2/content/<id>/release-notes/<id>)
// Makes the request that deletes the notes on one version of a mod.
#include "bnet_content_url.h"

extern "C" void bnet_Request_AddAgentHeader_4a520(bnet::Request* self);  // 14134a520: sets the header with the client's description
extern "C" const char vtbl_141af2038[];  // the base class
extern "C" const char vtbl_141af3900[];

extern "C" bnet::Request* sub_141352660(bnet::Request* self, msvc::SharedPointer* session, const char* contentId, const char* notesId, bnet::OwnedPointer* callback) {
    constexpr int kDelete = 3;  // src: GUESS (medium)
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/content/");
        bnet_Url_AppendPath(&url, contentId);
        bnet_Url_AppendPath(&url, "release-notes");
        bnet_Url_AppendPath(&url, notesId);
        bnet::ConstructJsonRequest(self, vtbl_141af2038, bnet::kModsService, address->text.Get(), kDelete, false, false, callback, bnet_Request_AddAgentHeader_4a520);
    }
    bnet::SetVtbl(self, vtbl_141af3900);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    return self;
}
