// name: bnet::Mods::CreateReleaseNotesRequest::CreateReleaseNotesRequest  // src: GUESS (confidence: medium) (the request is a POST of /ugcmods/v2/content/<id>/release-notes)
// Makes the request that adds notes on a version of a mod.
#include "bnet_content_url.h"

struct ReleaseNotes;  // only passed on

extern "C" void SerializeManifestMetadata(bnet::Request* self, const ReleaseNotes* notes);  // 141351950: writes the notes as the body
extern "C" void bnet_Request_AddAgentHeader_51490(bnet::Request* self);  // 141351490: sets the header with the client's description
extern "C" const char vtbl_141af34b8[];  // the base class
extern "C" const char vtbl_141af3540[];

extern "C" bnet::Request* sub_1413510d0(bnet::Request* self, msvc::SharedPointer* session, const char* contentId, const ReleaseNotes* notes, bnet::OwnedPointer* callback) {
    constexpr int kPost = 1;  // src: GUESS (medium)
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/content");
        bnet_Url_AppendPath(&url, contentId);
        bnet_Url_AppendPath(&url, "release-notes");
        bnet::ConstructJsonRequest(self, vtbl_141af34b8, bnet::kModsService, address->text.Get(), kPost, false, false, callback, bnet_Request_AddAgentHeader_51490);
    }
    bnet::SetVtbl(self, vtbl_141af3540);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    bnet_Request_AddHeader_d4050(self, "application/json");
    SerializeManifestMetadata(self, notes);
    return self;
}
