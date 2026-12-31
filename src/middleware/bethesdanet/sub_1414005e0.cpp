// name: ConvertListCollectionResponse  // src: EXE (the string "ConvertListCollectionResponse", its name in the error messages)
// Reads a collection of lists: the description of the page, and the lists in the member "data".
#include "bnet_json.h"
#include "global_names.h"  // global names

namespace {
struct CuratedLists {
    void* lists[3];                     // 00  a vector
    unsigned char page[8];              // 18  at least
};
}

extern "C" const char DAT_141b58020[];  // ""
extern "C" bool ReadJsonObject_ec890(const JsonReadContext* context, const char* member, const void* convert, void* out);  // 1413ec890
extern "C" bool bnet_Json_ReadArray_ebe20(const JsonReadContext* context, const char* member, const void* convertItem, void* out, bool mayBeMissing, bool mayBeNull);  // 1413ebe20
extern "C" bool ConvertPageInfo(const void* json, void* out, long long* error, const void* request);  // 1414010c0
extern "C" char ConvertCollectionBase_Thunk(const void* json, void* out, long long* error, const void* request);  // 141400540

extern "C" bool sub_1414005e0(const void* json, CuratedLists* response, long long* error, const void* request) {
    const JsonReadContext lists = {"ConvertListCollectionResponse", json, error, request};
    const JsonReadContext objects = {"ConvertListCollectionResponse", json, error, request};
    *error = 0;
    bool isRead = ReadJsonObject_ec890(&objects, str_Empty_19, ConvertPageInfo, response->page);
    if (isRead)
        isRead = bnet_Json_ReadArray_ebe20(&lists, "data", ConvertCollectionBase_Thunk, response->lists, false, false);
    return isRead;
}
