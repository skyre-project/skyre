// name: bnet::Mods::ReleaseNotesRequest::WriteBody  // src: GUESS (confidence: medium) (called by the constructor of UGCContentReleaseNotesRequest; writes the body)
// Writes the body of the request: only the parts of the release notes that the caller has set.
#include "bnet_b_fixed_string.h"

struct JsonWriter;
using Platforms = bnet::SmallVector<unsigned long long, 9>;
struct ReleaseNotes {
    bnet::FixedString<256> note;        // 000
    bool hasNote;                       // 120
    char pad121[7];                     // 121
    char platforms[0x68];               // 128  a vector that keeps up to nine items inside itself
    bool hasPlatforms;                  // 190
    char pad191[7];                     // 191
    bnet::FixedString<32> versionName;  // 198
    bool hasVersionName;                // 1d8
    char pad1d9[7];                     // 1d9
    int language;                       // 1e0
    bool hasLanguage;                   // 1e4
};
static_assert(sizeof(Platforms) == 0x68 && offsetof(ReleaseNotes, versionName) == 0x198 && offsetof(ReleaseNotes, language) == 0x1E0, "ReleaseNotes layout");
struct ReleaseNotesRequest {
    char unk00000[0x21FB8];             // 00000
    char body[0x1070];                  // 21fb8  a JsonWriter
};
static_assert(offsetof(ReleaseNotesRequest, body) == 0x21FB8, "ReleaseNotesRequest layout");
using QuotedText = bnet::FixedString<0x710>;
extern "C" void JsonWriter_BeginObject(JsonWriter* json);  // 141301070: begins an object
extern "C" void JsonWriter_EndObject(JsonWriter* json);  // 1413010b0: ends it
extern "C" void JsonWriter_BeginArray_Named(JsonWriter* json, const char* name);  // 141300c80: begins an array
extern "C" void JsonWriter_EndArray(JsonWriter* json);  // 141300d40: ends it
extern "C" void JsonWriter_WriteTextMember(JsonWriter* json, const char* name, const char* value);  // 14128ab20
extern "C" void JsonWriter_BeginMember(JsonWriter* json);  // 1413006c0: the comma between two items
extern "C" JsonWriter* FixedString_Append_8b8d0(JsonWriter* json, const char* text);  // 14128b8d0: adds a text as it is
extern "C" QuotedText* JsonText_FromString(QuotedText* result, const char* text);  // 141300150
extern "C" const unsigned long long* bnet_SmallVector_end_6d5c0(const Platforms* self);  // 14136d5c0: end()
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850: its name
extern "C" const char* bnet_GetLanguageTag_Thunk(int language);  // 14128f360: its name

static __forceinline void WriteItem(JsonWriter* json, const char* text) {
    JsonWriter_BeginMember(json);
    QuotedText quoted;
    FixedString_Append_8b8d0(json, JsonText_FromString(&quoted, text)->Get());
    bnet::FreeText(&quoted);
}

extern "C" void sub_14136fd30(ReleaseNotesRequest* self, const ReleaseNotes* notes) {
    JsonWriter* json = (JsonWriter*)self->body;
    JsonWriter_BeginObject(json);
    if (notes->hasNote)
        JsonWriter_WriteTextMember(json, "note", notes->note.Get());
    if (notes->hasPlatforms) {
        const Platforms* platforms = (const Platforms*)notes->platforms;
        JsonWriter_BeginArray_Named(json, "hardware_platforms");
        for (const unsigned long long* platform = platforms->IsInline() ? platforms->inlineItems : platforms->first;
             platform != bnet_SmallVector_end_6d5c0(platforms); ++platform)
            WriteItem(json, GetPlatformName_d2850(*platform));
        JsonWriter_EndArray(json);
    }
    if (notes->hasVersionName)
        JsonWriter_WriteTextMember(json, "version_name", notes->versionName.Get());
    if (notes->hasLanguage)
        JsonWriter_WriteTextMember(json, "language", bnet_GetLanguageTag_Thunk(notes->language));
    JsonWriter_EndObject(json);
}
