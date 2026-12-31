// name: bnet::Mods::UpdateCollectionParameters::WriteJson  // src: GUESS (confidence: medium) (writes what is to change in a collection as the JSON text of its request)
// sub_14136d180: writes what is to change in a collection (bnet::Mods::UpdateCollection) as the JSON text of its request.
#include "bnet_json_members.h"
#include "bnet_mods.h"

namespace {
struct CollectionRequest {  // the HTTP request, with the JSON text it sends
    unsigned char _pad_00000[0x21FB8];
    bnet::JsonWriter json;  // 21FB8
};
}  // namespace
using Categories = bnet::FixedVector<bnet::InlineString<80>, 4>;
using Platforms = bnet::FixedVector<unsigned long long, 9>;
extern "C" void JsonWriter_WriteKeyAndText(bnet::JsonWriter* json, const char* name, const char* value);  // 1413005f0: a member whose value is JSON already
extern "C" void JsonWriter_WriteMember_6cb90(bnet::JsonWriter* json, const char* name, const bnet::Optional<bool>* value);  // 14136cb90: a member, if there is a value
extern "C" const unsigned long long* bnet_SmallVector_end_6d5c0(const Platforms* self);  // 14136d5c0: end()
extern "C" const bnet::InlineString<80>* bnet_SmallVector_end_50c70(const Categories* self);  // 141350c70: end()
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

extern "C" void sub_14136d180(CollectionRequest* request, const bnet::Mods::UpdateCollectionParameters* parameters) {
    bnet::JsonWriter* json = &request->json;
    JsonWriter_BeginObject(json);
    if (parameters->title.hasValue)
        JsonWriter_WriteTextMember(json, "title", parameters->title.value.Get());
    if (parameters->description.hasValue)
        JsonWriter_WriteTextMember(json, "description", parameters->description.value.Get());
    if (parameters->product.hasValue)
        JsonWriter_WriteTextMember(json, "product", parameters->product.value.text);
    if (parameters->overview.hasValue)
        JsonWriter_WriteTextMember(json, "overview", parameters->overview.value.Get());
    if (parameters->customData.hasValue)
        JsonWriter_WriteKeyAndText(json, "custom_data", parameters->customData.value.Get());
    if (parameters->hardwarePlatforms.hasValue) {
        const Platforms& platforms = parameters->hardwarePlatforms.value;
        JsonWriter_BeginArray_Named(json, "hardware_platforms");
        for (const unsigned long long* platform = bnet::Begin(&platforms); platform != bnet_SmallVector_end_6d5c0(&platforms); ++platform)
            JsonWriter_WriteString(json, GetPlatformName_d2850(*platform));
        JsonWriter_EndArray(json);
    }
    if (parameters->categories.hasValue) {
        const Categories& categories = parameters->categories.value;
        JsonWriter_BeginArray_Named(json, "categories");
        for (const bnet::InlineString<80>* category = bnet::Begin(&categories); category != bnet_SmallVector_end_50c70(&categories); ++category)
            JsonWriter_WriteString(json, category->text);
        JsonWriter_EndArray(json);
    }
    if (parameters->contentVersions.size != 0) {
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
    }
    JsonWriter_WriteMember_6cb90(json, "beta", &parameters->beta);
    JsonWriter_WriteMember_6cb90(json, "maintenance", &parameters->maintenance);
    JsonWriter_EndObject(json);
}
