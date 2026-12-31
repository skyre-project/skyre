// name: bnet::Mods::CreateCollectionParameters::WriteJson  // src: GUESS (confidence: medium) (writes the values of a new collection as the JSON text of its request)
// sub_14134e9b0: writes the values of a new collection (bnet::Mods::CreateCollection) as the JSON text of its request.
#include "bnet_json_members.h"
#include "bnet_mods.h"

namespace {
struct CollectionRequest {  // the HTTP request, with the JSON text it sends
    unsigned char _pad_00000[0x21FB8];
    bnet::JsonWriter json;  // 21FB8
};
}  // namespace
extern "C" void JsonWriter_WriteKeyAndText(bnet::JsonWriter* json, const char* name, const char* value);  // 1413005f0: a member whose value is JSON already
extern "C" const char* bnet_GetLanguageTag_Thunk(int language);  // 14128f360
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850
namespace {
// A member whose value needs no escapes.
__forceinline void WriteQuotedMember(bnet::JsonWriter* json, const char* name, const char* value) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    FixedString_Append_8b8d0(&json->text, "\"");
    FixedString_Append_8b8d0(&json->text, value);
    FixedString_Append_8b8d0(&json->text, "\"");
}
}  // namespace

extern "C" void sub_14134e9b0(CollectionRequest* request, const bnet::Mods::CreateCollectionParameters* parameters) {
    bnet::JsonWriter* json = &request->json;
    JsonWriter_BeginObject(json);
    JsonWriter_WriteTextMember(json, "product", parameters->product.text);
    JsonWriter_WriteTextMember(json, "title", parameters->title.Get());
    JsonWriter_WriteTextMember(json, "description", parameters->description.Get());
    JsonWriter_WriteTextMember(json, "overview", parameters->overview.Get());
    JsonWriter_BeginArray_Named(json, "hardware_platforms");
    for (const unsigned long long* platform = bnet::Begin(&parameters->hardwarePlatforms); platform != bnet::Begin(&parameters->hardwarePlatforms) + parameters->hardwarePlatforms.size; ++platform)
        JsonWriter_WriteString(json, GetPlatformName_d2850(*platform));
    JsonWriter_EndArray(json);
    JsonWriter_BeginArray_Named(json, "content_versions");
    for (const bnet::Mods::ContentVersionParameters* version = bnet::Begin(&parameters->contentVersions); version != bnet::Begin(&parameters->contentVersions) + parameters->contentVersions.size; ++version) {
        JsonWriter_BeginObject_AsMember(json);
        bnet::WriteValueMember(json, "content_id", version->contentId);
        bnet::WriteValueMember(json, "load_order", version->loadOrder);
        JsonWriter_BeginObject_Named(json, "note_id");
        if (version->serverNoteId.hasValue)
            WriteQuotedMember(json, "server", version->serverNoteId.value);
        if (version->clientNoteId.hasValue)
            WriteQuotedMember(json, "client", version->clientNoteId.value);
        JsonWriter_EndObject(json);
        JsonWriter_EndObject(json);
    }
    JsonWriter_EndArray(json);
    if (parameters->customData.hasValue)
        JsonWriter_WriteKeyAndText(json, "custom_data", parameters->customData.value.Get());
    if (parameters->language.hasValue)
        JsonWriter_WriteTextMember(json, "language", bnet_GetLanguageTag_Thunk(parameters->language.value));
    if (parameters->categories.hasValue) {
        const bnet::FixedVector<bnet::InlineString<80>, 4>& categories = parameters->categories.value;
        JsonWriter_BeginArray_Named(json, "categories");
        for (const bnet::InlineString<80>* category = bnet::Begin(&categories); category != bnet::Begin(&categories) + categories.size; ++category)
            JsonWriter_WriteString(json, category->text);
        JsonWriter_EndArray(json);
    }
    JsonWriter_EndObject(json);
}
