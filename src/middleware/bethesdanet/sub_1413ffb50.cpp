// name: ConvertGetCuratedListResponse  // src: EXE (the name it gives itself in its messages)
// Reads a curated list: its description, then the contents, collections and bundles in it, which may all be missing.
#include "bnet_b_json_readers.h"
#include "bnet_callback.h"
#include "bnet_fixed_string.h"

struct CuratedList {
    bnet::FixedString<0x40> id;            // 000
    bnet::FixedString<0x100> name;         // 060
    bnet::FixedString<0x100> description;  // 180
    bnet::InlineString<0x100> product;     // 2A0
    bnet::FixedString<0x40> usedBy;        // 3B0
    bnet::FixedString<0x800> customData;   // 410
    char hardwarePlatforms[0x68];          // C30
    char contents[0x18];                   // C98
    char collections[0x18];                // CB0
    char bundles[0x18];                    // CC8
};
static_assert(offsetof(CuratedList, customData) == 0x410, "CuratedList layout");
static_assert(offsetof(CuratedList, bundles) == 0xCC8, "CuratedList layout");

typedef bool ReadArray(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional, bool nullable);

extern "C" bool bnet_Json_ReadString(const JsonReadContext* context, const char* name, bnet::InlineString<0x100>* out, bool optional, bool nullable);  // 1413ede40
extern "C" ReadArray ReadJsonList_e9450;  // of hardware platforms
extern "C" ReadArray bnet_Json_ReadArray_eafb0;  // of contents
extern "C" ReadArray bnet_Json_ReadArray_ea720;  // of collections
extern "C" ReadArray bnet_Json_ReadArray_ea190;  // of bundles
extern "C" void ConvertHardwarePlatforms(const void* json, void* platform, long long* error, const void* request);  // 141400330: converts a platform
extern "C" void ConvertCuratedListContentData(const void* json, void* content, long long* error, const void* request);  // 1413ff800: ConvertCuratedListContentData
extern "C" void ConvertCuratedListCollectionData(const void* json, void* collection, long long* error, const void* request);  // 1413ff6b0: ConvertCuratedListCollectionData
extern "C" void bnet_Mods_ConvertCuratedListBundleData(const void* json, void* bundle, long long* error, const void* request);  // 1413ff560: converts a bundle
extern "C" int bnet_JsonNode_ReadFixedString(const void* json, const char* name, bnet::FixedString<1000>* text);  // 1413e7030: the member written as JSON
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void bnet_FixedString_Append_8bbf0(bnet::FixedString<0x800>* string, const char* text, size_t length);  // 14128bbf0: FixedString::Append

static __forceinline void Assign(bnet::FixedString<0x800>* string, const char* text) {
    bnet::ClearString(string);
    if (text)
        bnet_FixedString_Append_8bbf0(string, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
}

extern "C" void sub_1413ffb50(const void* json, CuratedList* list, long long* error, const void* request) {
    const JsonReadContext lists = {"ConvertGetCuratedListResponse", json, error, request};
    const JsonReadContext texts = {"ConvertGetCuratedListResponse", json, error, request};
    *error = 0;
    if (!ReadJsonString_eeae0(&texts, "id", &list->id, false, false) ||
        !ReadJsonString_edc60(&texts, "name", &list->name, false, false) ||
        !ReadJsonString_edc60(&texts, "description", &list->description, false, false) ||
        !bnet_Json_ReadString(&texts, "product", &list->product, false, false) ||
        !ReadJsonString_eeae0(&texts, "used_by", &list->usedBy, false, false) ||
        !ReadJsonList_e9450(&lists, "hardware_platforms", ConvertHardwarePlatforms, list->hardwarePlatforms, false, false))
        return;
    {
        bnet::LocalFixedString<1000> customData;
        if (bnet_JsonNode_ReadFixedString(json, "custom_data", &customData) == bnet::kJsonFound)
            Assign(&list->customData, customData.Get());
    }
    bnet_Json_ReadArray_eafb0(&lists, "content", ConvertCuratedListContentData, list->contents, true, true);
    if (*error != 0)
        return;
    bnet_Json_ReadArray_ea720(&lists, "collection", ConvertCuratedListCollectionData, list->collections, true, true);
    if (*error != 0)
        return;
    bnet_Json_ReadArray_ea190(&lists, "bundles", bnet_Mods_ConvertCuratedListBundleData, list->bundles, true, true);
}
