// name: ConvertListBundlesResponse  // src: EXE (the name it gives itself in its messages)
// Reads one page of a list of bundles: where the page lies in the list, and its entries.
#include "bnet_b_json_readers.h"

struct BundleList {
    char pageInfo[0x28];                // 00
    char bundles[0x18];                 // 28
};
static_assert(offsetof(BundleList, bundles) == 0x28, "BundleList layout");

extern "C" bool ReadJsonObject_ec890(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out);  // 1413ec890: ReadJsonObject
extern "C" bool bnet_Json_ReadArray_ebb50(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                          bool nullable);  // reads an array of bundles
extern "C" void ConvertPageInfo(const void* json, void* pageInfo, long long* error, const void* request);  // 1414010c0: ConvertPageInfo
extern "C" void sub_141400450(const void* json, void* bundle, long long* error, const void* request);  // converts one entry

extern "C" void sub_141400460(const void* json, BundleList* list, long long* error, const void* request) {
    const JsonReadContext lists = {"ConvertListBundlesResponse", json, error, request};
    const JsonReadContext objects = {"ConvertListBundlesResponse", json, error, request};
    *error = 0;
    if (ReadJsonObject_ec890(&objects, kJsonRoot, ConvertPageInfo, list->pageInfo))
        bnet_Json_ReadArray_ebb50(&lists, "data", sub_141400450, list->bundles, false, false);
}
