// name: bnet::Mods::UpdateMediaRequest::UpdateMediaRequest  // src: GUESS (confidence: medium) (the request is a PUT of /ugcmods/v2/media/<id> with "draft_deleted")
// Makes the request that says whether a picture or video of a mod is deleted in its draft.
#include "bnet_content_url.h"

namespace {
struct MediaChange {
    const char* id;                     // 00
    bool isDraftDeleted;                // 08
};
}

extern "C" void JsonWriter_BeginObject(void* json);  // 141301070: {
extern "C" void JsonWriter_WriteMember_27bf0(void* json, const char* name, bool value);  // 141327bf0: a member
extern "C" void JsonWriter_EndObject(void* json);  // 1413010b0: }
extern "C" void bnet_Request_AddAgentHeader_4a520(bnet::Request* self);  // 14134a520: sets the header with the client's description
extern "C" const char vtbl_141af2038[];  // the base class
extern "C" const char vtbl_141af6f70[];

extern "C" bnet::Request* sub_141362ed0(bnet::Request* self, msvc::SharedPointer* session, const MediaChange* media, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/media");
        bnet_Url_AppendPath(&url, media->id);
        bnet::ConstructJsonRequest(self, vtbl_141af2038, bnet::kModsService, address->text.Get(), bnet::kPut, false, false, callback, bnet_Request_AddAgentHeader_4a520);
    }
    bnet::SetVtbl(self, vtbl_141af6f70);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    void* const json = bnet::WriterOf(self);
    JsonWriter_BeginObject(json);
    JsonWriter_WriteMember_27bf0(json, "draft_deleted", media->isDraftDeleted);
    JsonWriter_EndObject(json);
    return self;
}
