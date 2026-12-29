// name: bnet::UploadPartRequest::UploadPartRequest  // src: GUESS (confidence: high) (its address is "/ugcmods/v2/upload/part")
// Constructs the request that uploads one part of a file. The session is passed by value and released here.
#include "bnet_b_request.h"
#include "global_names.h"

struct JsonWriter;
using String = bnet::FixedString<64>;
using NumberText = bnet::FixedString<0x710>;
struct Part {
    unsigned long long number;          // 00
    String digest;                      // 08
};

constexpr int kModsService = 10;
constexpr int kPost = 1;

extern "C" char DAT_141af9da0[];  // vtable of the base class
extern "C" char DAT_141af9e28[];  // vtable
extern "C" void bnet_Request_AddAgentHeader_70380(bnet::Request* self);  // 141370380: fills the callback's first fields
extern "C" void JsonWriter_BeginObject(JsonWriter* self);  // 141301070: begins an object
extern "C" void JsonWriter_EndObject(JsonWriter* self);  // 1413010b0: ends it
extern "C" void JsonWriter_WriteTextMember(JsonWriter* self, const char* name, const char* text);  // 14128ab20: a text with its name
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: a comma, if needed
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: the name of a value
extern "C" void FixedString_Append_8b8d0(JsonWriter* self, const char* text);  // 14128b8d0: Append
extern "C" NumberText* JsonText_FromUInt64(NumberText* self, unsigned long long value);  // 1413003d0: formats the value

static __forceinline void WriteNumber(JsonWriter* json, const char* name, unsigned long long value) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    NumberText text;
    FixedString_Append_8b8d0(json, JsonText_FromUInt64(&text, value)->Get());
    ((bnet::Vector<char>*)&text)->FreeBlock();
}

static __forceinline void WriteBody(JsonWriter* json, const String* uploadId, const Part* part) {
    JsonWriter_BeginObject(json);
    JsonWriter_WriteTextMember(json, "upload_id", uploadId->Get());
    WriteNumber(json, "part_number", part->number);
    JsonWriter_WriteTextMember(json, "part_digest", part->digest.Get());
    JsonWriter_EndObject(json);
}

extern "C" bnet::Request* sub_14136fff0(bnet::Request* self, msvc::SharedPointer* session, const String* uploadId, const Part* part, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    bnet::ConstructJsonRequest(self, bnet_Mods_UploadPartRequest_Base_vftable, kModsService, "/ugcmods/v2/upload/part", kPost, false, false, callback, bnet_Request_AddAgentHeader_70380);
    bnet::SetVtbl(self, DAT_141af9e28);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    bnet_Request_AddHeader_d4050(self, "application/json");
    WriteBody((JsonWriter*)bnet::WriterOf(self), uploadId, part);
    return self;
}
