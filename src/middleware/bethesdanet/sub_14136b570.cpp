// name: bnet::InitiateUploadRequest::WriteBody  // src: GUESS (confidence: high) (14136ae20, the request for "/ugcmods/v2/upload/initiate", calls it)
// Writes the body of the request that starts the upload of a file for a mod.
#include "bnet_support.h"

struct JsonWriter;
struct Request {
    char unk00000[0x21FB8];             // 00000
    char body[0x1070];                  // 21fb8  a JsonWriter
};
static_assert(offsetof(Request, body) == 0x21FB8, "Request layout");
using String = bnet::FixedString<64>;
using ValueText = bnet::FixedString<0x710>;
using Platforms = bnet::SmallVector<unsigned long long, 9>;
struct FileUpload {
    String fileName;                    // 000
    String slotName;                    // 060
    Platforms platforms;                // 0c0
    const char* noteId;                 // 128
    unsigned long long size;            // 130
    unsigned long long partCount;       // 138
    long long role;                     // 140  client or server
};
static_assert(offsetof(FileUpload, platforms.inlineItems) == 0xE0 && offsetof(FileUpload, role) == 0x140, "FileUpload layout");

extern "C" void JsonWriter_BeginObject(JsonWriter* self);  // 141301070: begins an object
extern "C" void JsonWriter_EndObject(JsonWriter* self);  // 1413010b0: ends it
extern "C" void JsonWriter_BeginArray_Named(JsonWriter* self, const char* name);  // 141300c80: begins an array with a name
extern "C" void JsonWriter_EndArray(JsonWriter* self);  // 141300d40: ends it
extern "C" void JsonWriter_WriteTextMember(JsonWriter* self, const char* name, const char* text);  // 14128ab20: a text with its name
extern "C" void JsonWriter_WriteNumberMember(JsonWriter* self, const char* name, unsigned long long value);  // 14134d630: a number with its name
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: a comma, if needed
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: the name of a value
extern "C" void FixedString_Append_8b8d0(JsonWriter* self, const char* text);  // 14128b8d0: Append
extern "C" ValueText* JsonText_FromString(ValueText* self, const char* text);  // 141300150: the text in quotes
extern "C" ValueText* JsonText_FromUInt64(ValueText* self, unsigned long long value);  // 1413003d0: formats the value
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850: its name
extern "C" const char* GetNetRoleString(long long role);  // 1413d2940: its name

static __forceinline void WriteText(JsonWriter* json, const char* value) {
    JsonWriter_BeginMember(json);
    ValueText text;
    FixedString_Append_8b8d0(json, JsonText_FromString(&text, value)->Get());
    ((bnet::Vector<char>*)&text)->FreeBlock();
}

static __forceinline void WriteNumber(JsonWriter* json, const char* name, unsigned long long value) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    ValueText text;
    FixedString_Append_8b8d0(json, JsonText_FromUInt64(&text, value)->Get());
    ((bnet::Vector<char>*)&text)->FreeBlock();
}

static __forceinline const unsigned long long* Begin(const Platforms& platforms) {
    return platforms.IsInline() ? platforms.inlineItems : platforms.first;
}

extern "C" void sub_14136b570(Request* self, const char* contentId, const FileUpload* upload) {
    JsonWriter* json = (JsonWriter*)self->body;
    JsonWriter_BeginObject(json);
    JsonWriter_WriteTextMember(json, "content_id", contentId);
    JsonWriter_WriteNumberMember(json, "content_length", upload->size);
    JsonWriter_WriteTextMember(json, "filename", upload->fileName.Get());
    JsonWriter_BeginArray_Named(json, "hardware_platforms");
    for (const unsigned long long* platform = Begin(upload->platforms); platform != Begin(upload->platforms) + upload->platforms.size; ++platform)
        WriteText(json, GetPlatformName_d2850(*platform));
    JsonWriter_EndArray(json);
    WriteNumber(json, "parts_number", upload->partCount);
    JsonWriter_WriteTextMember(json, "type", GetNetRoleString(upload->role));
    JsonWriter_WriteTextMember(json, "note_id", upload->noteId);
    JsonWriter_WriteTextMember(json, "slot_name", upload->slotName.Get());
    JsonWriter_EndObject(json);
}
