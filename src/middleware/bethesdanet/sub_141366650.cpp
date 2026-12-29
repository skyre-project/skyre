// name: bnet::Mods::ReportCollectionRequest::ReportCollectionRequest  // src: GUESS (confidence: medium) (the request is a POST of /ugcmods/v2/collection/<id>/reports)
// Makes the request that reports a collection of mods to the publisher.
#include "bnet_content_url.h"

namespace {
struct Report {
    const char* collectionId;           // 00
    long long source;                   // 08
    long long reason;                   // 10
    const char* comment;                // 18  may be null
    unsigned long long platform;        // 20  0 for none
};
}

extern "C" void bnet_Request_AddNumberHeader(bnet::Request* self);  // 1413d3e90: these three set more headers
extern "C" void bnet_Request_AddGameSessionHeader(bnet::Request* self);  // 1413d3e40
extern "C" void bnet_Request_AddPersistentUserIdHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d3f00: takes over the share
extern "C" void JsonWriter_BeginObject(void* json);  // 141301070: {
extern "C" void JsonWriter_BeginObject_Named(void* json, const char* name);  // 141300ff0: a member that is an object
extern "C" void JsonWriter_WriteTextMember(void* json, const char* name, const char* value);  // 14128ab20: a member
extern "C" void JsonWriter_EndObject(void* json);  // 1413010b0: }
extern "C" const char* GetSourceTypeName(long long source);  // 1413d2a80: these three: its name
extern "C" const char* GetReportReasonString(long long reason);  // 1413d29c0
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850
extern "C" void bnet_Request_AddAgentHeader_4a520(bnet::Request* self);  // 14134a520: sets the header with the client's description
extern "C" const char vtbl_141af2038[];  // the base class
extern "C" const char vtbl_141af7c68[];

extern "C" bnet::Request* sub_141366650(bnet::Request* self, msvc::SharedPointer* session, const Report* report, bnet::OwnedPointer* callback) {
    constexpr int kPost = 1;  // src: GUESS (medium)
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/collection/");
        bnet_Url_AppendPath(&url, report->collectionId);
        bnet_Url_AppendPath(&url, "reports");
        bnet::ConstructJsonRequest(self, vtbl_141af2038, bnet::kModsService, address->text.Get(), kPost, false, false, callback, bnet_Request_AddAgentHeader_4a520);
    }
    bnet::SetVtbl(self, vtbl_141af7c68);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    bnet_Request_AddPersistentUserIdHeader(self, &share);
    bnet_Request_AddHeader_d4050(self, "application/json");
    void* const json = bnet::WriterOf(self);
    JsonWriter_BeginObject(json);
    JsonWriter_BeginObject_Named(json, "report");
    JsonWriter_WriteTextMember(json, "source", GetSourceTypeName(report->source));
    JsonWriter_WriteTextMember(json, "reason", GetReportReasonString(report->reason));
    if (report->comment)
        JsonWriter_WriteTextMember(json, "comment", report->comment);
    if (report->platform)
        JsonWriter_WriteTextMember(json, "hardware_platform", GetPlatformName_d2850(report->platform));
    JsonWriter_EndObject(json);
    JsonWriter_EndObject(json);
    return self;
}
