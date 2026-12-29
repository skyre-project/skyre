// name: bnet::UpdateContentRequest::UpdateContentRequest  // src: GUESS (confidence: medium) (puts new data to "/ugcmods/v2/content/<id>")
// Constructs the request that changes the description of a mod. The session is passed by value and released here.
#include "bnet_content_url.h"
#include "global_names.h"

struct ContentChange {
    const char* contentId;  // 00
};

extern "C" char DAT_141af30b0[];  // vtable of the base class
extern "C" char DAT_141af9500[];  // vtable
extern "C" void bnet_Request_AddAgentHeader_4ffd0(bnet::Request* self);  // 14134ffd0: fills the callback's first fields
extern "C" void WriteContentMetadataJson(bnet::Request* self, const ContentChange* change);  // 14136e1f0: writes the body

extern "C" bnet::Request* sub_14136dc50(bnet::Request* self, msvc::SharedPointer* session, const ContentChange* change, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    {
        const char* contentId = change->contentId;
        bnet::LocalUrl url;
        const bnet::Url* path = bnet_Url_ctor(&url, "/ugcmods/v2/content/");
        bnet_Url_AppendPath(&url, contentId);
        bnet::ConstructJsonRequest(self, bnet_Mods_ContentRequest_Base_vftable, bnet::kModsService, path->text.Get(), bnet::kPut, false, false, callback, bnet_Request_AddAgentHeader_4ffd0);
    }
    bnet::SetVtbl(self, DAT_141af9500);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    bnet_Request_AddHeader_d4050(self, "application/json");
    WriteContentMetadataJson(self, change);
    return self;
}
