// name: bnet::Mods::CompleteUploadRequest::CompleteUploadRequest  // src: GUESS (confidence: medium) (the address is "/ugcmods/v2/upload/complete")
// Constructs the request that tells the server that all parts of an upload have arrived. The session is passed by value and released here.
#include "bnet_b_request.h"
#include "global_names.h"

using UploadId = bnet::FixedString<1>;  // how long it may be does not matter here
constexpr int kModsService = 10;
constexpr int kPost = 1;
extern "C" char DAT_141af2038[];  // vtables of the base class and of the request
extern "C" char DAT_141af25c0[];
extern "C" void bnet_Request_AddAgentHeader_4a520(bnet::Request* self) throw(...);  // 14134a520: adds the header X-BNET-Agent
extern "C" void bnet_Request_AddNumberHeader(bnet::Request* self) throw(...);  // 1413d3e90: more headers
extern "C" void bnet_Request_AddGameSessionHeader(bnet::Request* self) throw(...);  // 1413d3e40
extern "C" void bnet_Request_AddPersistentUserIdHeader(bnet::Request* self, msvc::SharedPointer* session) throw(...);  // 1413d3f00: takes over the share
extern "C" void JsonWriter_BeginObject(void* json) throw(...);  // 141301070: begins an object
extern "C" void JsonWriter_EndObject(void* json) throw(...);  // 1413010b0: ends it
extern "C" void JsonWriter_WriteTextMember(void* json, const char* name, const char* value) throw(...);  // 14128ab20

static __forceinline void WriteBody(bnet::Request* self, const UploadId* uploadId) {
    void* json = bnet::WriterOf(self);
    JsonWriter_BeginObject(json);
    JsonWriter_WriteTextMember(json, "upload_id", uploadId->Get());
    JsonWriter_EndObject(json);
}

extern "C" bnet::Request* sub_14134c460(bnet::Request* self, msvc::SharedPointer* session, const UploadId* uploadId, bnet::OwnedPointer* callback) throw(...) {
    bnet::SessionParameter parameter(session);
    bnet::ConstructJsonRequest(self, bnet_HttpRequest_void_t_vftable, kModsService, "/ugcmods/v2/upload/complete", kPost, false, false, callback, bnet_Request_AddAgentHeader_4a520);
    bnet::SetVtbl(self, DAT_141af25c0);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    bnet_Request_AddPersistentUserIdHeader(self, &share);
    bnet_Request_AddHeader_d4050(self, "application/json");
    WriteBody(self, uploadId);
    return self;
}
