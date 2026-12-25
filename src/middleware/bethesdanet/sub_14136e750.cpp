// name: bnet::Mods::SetContentStatusRequest::SetContentStatusRequest  // src: GUESS (confidence: medium) (the request is a PUT of /ugcmods/v2/content/<id>/status with "status")
// Makes the request that sets the status of a mod to the library's status number 4.
#include "bnet_content_url.h"

extern "C" const char* EPublishedFileStatus_ToString(int status);  // 1413d2ad0: its name
extern "C" void JsonWriter_BeginObject(void* json);  // 141301070: {
extern "C" void JsonWriter_WriteTextMember(void* json, const char* name, const char* value);  // 14128ab20: a member
extern "C" void JsonWriter_EndObject(void* json);  // 1413010b0: }
extern "C" void bnet_Request_AddAgentHeader_4a520(bnet::Request* self);  // 14134a520: sets the header with the client's description
extern "C" const char vtbl_141af2038[];  // the base class
extern "C" const char vtbl_141af9630[];

extern "C" bnet::Request* sub_14136e750(bnet::Request* self, msvc::SharedPointer* session, const char* const* contentId, bnet::OwnedPointer* callback) {
    constexpr int kNewStatus = 4;
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/content");
        bnet_Url_AppendPath(&url, *contentId);
        bnet_Url_AppendPath(&url, "status");
        bnet::ConstructJsonRequest(self, vtbl_141af2038, bnet::kModsService, address->text.Get(), bnet::kPut, false, false, callback, bnet_Request_AddAgentHeader_4a520);
    }
    bnet::SetVtbl(self, vtbl_141af9630);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    bnet_Request_AddHeader_d4050(self, "application/json");
    void* const json = bnet::WriterOf(self);
    JsonWriter_BeginObject(json);
    JsonWriter_WriteTextMember(json, "status", EPublishedFileStatus_ToString(kNewStatus));
    JsonWriter_EndObject(json);
    return self;
}
