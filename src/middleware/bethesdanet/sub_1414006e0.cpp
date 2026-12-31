// name: ConvertListContentResponse  // src: EXE (the name it gives itself in its messages)
// Reads one page of a list of contents: where the page lies in the list, and its entries.
#include "bnet_b_json_readers.h"

struct ContentList {
    char pageInfo[0x28];                // 00
    char contents[0x18];                // 28
};
static_assert(offsetof(ContentList, contents) == 0x28, "ContentList layout");

extern "C" bool ReadJsonObject_ec890(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out);  // 1413ec890: ReadJsonObject
extern "C" bool bnet_Json_ReadArray_ec100(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                          bool nullable);  // reads an array of contents
extern "C" void ConvertPageInfo(const void* json, void* pageInfo, long long* error, const void* request);  // 1414010c0: ConvertPageInfo
extern "C" void bnet_Mods_ConvertListContent(const void* json, void* content, long long* error, const void* request);  // 141400670: converts one entry

extern "C" void sub_1414006e0(const void* json, ContentList* list, long long* error, const void* request) {
    const JsonReadContext lists = {"ConvertListContentResponse", json, error, request};
    const JsonReadContext objects = {"ConvertListContentResponse", json, error, request};
    *error = 0;
    if (ReadJsonObject_ec890(&objects, kJsonRoot, ConvertPageInfo, list->pageInfo))
        bnet_Json_ReadArray_ec100(&lists, "data", bnet_Mods_ConvertListContent, list->contents, false, false);
}
