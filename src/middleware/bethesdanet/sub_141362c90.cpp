// name: bnet::SetMediaOrderRequest::WriteBody  // src: GUESS (confidence: medium) (writes "order" with a "media_id" and a "media_order" for each item)
// Writes the body of a request that changes the order of a mod's pictures and films: for each one its name and its place.
#include "bnet_b_fixed_string.h"

struct JsonWriter;
struct Request {
    char unk00000[0x21FB8];             // 00000
    char body[0x1070];                  // 21fb8  a JsonWriter
};
static_assert(offsetof(Request, body) == 0x21FB8, "Request layout");
struct Medium {
    bnet::FixedString<40> id;           // 00
    unsigned long long order;           // 48
};
static_assert(sizeof(Medium) == 0x50, "Medium layout");
struct MediumList {
    const Medium* first;                // 00
    size_t size;                        // 08
    __forceinline const Medium* begin() const { return first; }
    __forceinline const Medium* end() const { return first + size; }
};
using ValueText = bnet::FixedString<0x710>;
extern "C" void JsonWriter_BeginObject(JsonWriter* self);  // 141301070: begins an object
extern "C" void JsonWriter_BeginObject_AsMember(JsonWriter* self);  // 141301190: begins an object in an array
extern "C" void JsonWriter_EndObject(JsonWriter* self);  // 1413010b0: ends an object
extern "C" void JsonWriter_BeginArray_Named(JsonWriter* self, const char* name);  // 141300c80: begins an array
extern "C" void JsonWriter_EndArray(JsonWriter* self);  // 141300d40: ends it
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: a comma, if needed
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: the name of a value
extern "C" void FixedString_Append_8b8d0(JsonWriter* self, const char* text);  // 14128b8d0: Append
extern "C" ValueText* JsonText_FromString(ValueText* self, const char* text);  // 141300150: a text in quotes
extern "C" ValueText* JsonText_FromUInt64(ValueText* self, unsigned long long value);  // 1413003d0: formats the value

static __forceinline void WriteText(JsonWriter* json, const char* name, const char* text) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    ValueText value;
    FixedString_Append_8b8d0(json, JsonText_FromString(&value, text)->Get());
    bnet::FreeText(&value);
}
static __forceinline void WriteNumber(JsonWriter* json, const char* name, unsigned long long number) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    ValueText value;
    FixedString_Append_8b8d0(json, JsonText_FromUInt64(&value, number)->Get());
    bnet::FreeText(&value);
}

extern "C" void sub_141362c90(Request* self, const MediumList* media) {
    JsonWriter* json = (JsonWriter*)self->body;
    JsonWriter_BeginObject(json);
    JsonWriter_BeginArray_Named(json, "order");
    for (const Medium& medium : *media) {
        JsonWriter_BeginObject_AsMember(json);
        WriteText(json, "media_id", medium.id.Get());
        WriteNumber(json, "media_order", medium.order);
        JsonWriter_EndObject(json);
    }
    JsonWriter_EndArray(json);
    JsonWriter_EndObject(json);
}
