// name: bnet::UploadPartRequest::WriteBody  // src: GUESS (confidence: medium) (writes "upload_id", "part_number" and "part_digest")
// Writes the body of a request that uploads one part of a file: the upload's name, the part's number and its digest.
#include "bnet_support.h"

struct JsonWriter;
struct Request {
    char unk00000[0x21FB8];             // 00000
    char body[0x1070];                  // 21fb8  a JsonWriter
};
static_assert(offsetof(Request, body) == 0x21FB8, "Request layout");
using String = bnet::FixedString<64>;
using NumberText = bnet::FixedString<0x710>;
struct Part {
    unsigned long long number;          // 00
    String digest;                      // 08
};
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

extern "C" void sub_141370890(Request* self, const String* uploadId, const Part* part) {
    JsonWriter* json = (JsonWriter*)self->body;
    JsonWriter_BeginObject(json);
    JsonWriter_WriteTextMember(json, "upload_id", uploadId->Get());
    WriteNumber(json, "part_number", part->number);
    JsonWriter_WriteTextMember(json, "part_digest", part->digest.Get());
    JsonWriter_EndObject(json);
}
