// name: bnet::ReviewContentRequest::ReviewContentRequest  // src: GUESS (confidence: medium) (the address ends with "review")
// Constructs the request that hands in a mod for review. The session is passed by value and released here.
#include "bnet_content_url.h"
#include "global_names.h"

extern "C" char DAT_141af2038[];  // vtable of the base class
extern "C" char DAT_141af8db8[];  // vtable
extern "C" void bnet_Request_AddAgentHeader_4a520(bnet::Request* self);  // 14134a520: fills the callback's first fields

extern "C" bnet::Request* sub_14136bbb0(bnet::Request* self, msvc::SharedPointer* session, const char* const* contentId, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* path = bnet_Url_ctor(&url, "/ugcmods/v2/content");
        bnet_Url_AppendPath(&url, *contentId);
        bnet_Url_AppendPath(&url, "review");
        bnet::ConstructJsonRequest(self, bnet_HttpRequest_void_t_vftable, bnet::kModsService, path->text.Get(), bnet::kPut, false, false, callback, bnet_Request_AddAgentHeader_4a520);
    }
    bnet::SetVtbl(self, DAT_141af8db8);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    return self;
}
