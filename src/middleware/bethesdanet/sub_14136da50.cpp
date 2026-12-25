// name: bnet::Request::WriteTexts  // src: GUESS (confidence: medium) (writes "title", "description" and "overview" into the body)
// Writes the texts of a content into the request's JSON body.
#include "bnet_support.h"

struct ContentTexts {
    char unk000[0x10];                   // 000
    bnet::FixedString<64> title;         // 010
    bnet::FixedString<256> description;  // 070
    bnet::FixedString<8> overview;       // 190  its real room is not known
};
static_assert(offsetof(ContentTexts, description) == 0x70 && offsetof(ContentTexts, overview) == 0x190, "ContentTexts layout");
struct JsonWriter;
struct JsonRequest {
    char base[0x21FB8];                 // 00000
    char body[8];                       // 21fb8  a JSON writer
};
extern "C" void JsonWriter_BeginObject(JsonWriter* self);  // 141301070: begins an object
extern "C" void JsonWriter_EndObject(JsonWriter* self);  // 1413010b0: ends it
extern "C" void JsonWriter_WriteTextMember(JsonWriter* self, const char* name, const char* value);  // 14128ab20: writes a text

extern "C" void sub_14136da50(JsonRequest* self, const ContentTexts* texts) {
    JsonWriter* writer = (JsonWriter*)self->body;
    JsonWriter_BeginObject(writer);
    JsonWriter_WriteTextMember(writer, "title", texts->title.Get());
    JsonWriter_WriteTextMember(writer, "description", texts->description.Get());
    JsonWriter_WriteTextMember(writer, "overview", texts->overview.Get());
    JsonWriter_EndObject(writer);
}
