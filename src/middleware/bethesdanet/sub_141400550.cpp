// name: ConvertListCollectionDownloadsResponse  // src: EXE (the name it gives itself in its messages)
// Reads one page of a list of downloads: where the page lies in the list, and its entries.
#include "bnet_b_json_readers.h"

struct CollectionDownloads {
    char unk00[0x48];                   // 00
    char downloads[0x18];               // 48
    char pageInfo[0x28];                // 60
};
static_assert(offsetof(CollectionDownloads, pageInfo) == 0x60, "CollectionDownloads layout");

extern "C" bool ReadJsonObject_ec890(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out);  // 1413ec890: ReadJsonObject
extern "C" bool bnet_Json_ReadArray_ea9e0(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                          bool nullable);  // reads an array of downloads
extern "C" void ConvertPageInfo(const void* json, void* pageInfo, long long* error, const void* request);  // 1414010c0: ConvertPageInfo
extern "C" void ConvertCollectionContentInfo(const void* json, void* download, long long* error, const void* request);  // 1413fe5c0: converts one entry

extern "C" void sub_141400550(const void* json, CollectionDownloads* list, long long* error, const void* request) {
    const JsonReadContext lists = {"ConvertListCollectionDownloadsResponse", json, error, request};
    const JsonReadContext objects = {"ConvertListCollectionDownloadsResponse", json, error, request};
    *error = 0;
    if (ReadJsonObject_ec890(&objects, kJsonRoot, ConvertPageInfo, list->pageInfo))
        bnet_Json_ReadArray_ea9e0(&lists, "data", ConvertCollectionContentInfo, list->downloads, false, false);
}
