// name: ConvertSearchCuratedListsResponse  // src: EXE (the string "ConvertSearchCuratedListsResponse", its name in the error messages)
// Reads the answer to a search for curated lists: the description of the page, and the lists in the member "data".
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
extern "C" bool bnet_Json_ReadArray_eb890(const JsonReadContext* context, const char* member, const void* convertItem, void* out, bool mayBeMissing, bool mayBeNull);  // 1413eb890
extern "C" bool ConvertPageInfo(const void* json, void* out, long long* error, const void* request);  // 1414010c0
extern "C" char ConvertGetCuratedListResponse(const void* json, void* out, long long* error, const void* request);  // 1413ffb50

extern "C" bool sub_1414015d0(const void* json, CuratedLists* response, long long* error, const void* request) {
    const JsonReadContext lists = {"ConvertSearchCuratedListsResponse", json, error, request};
    const JsonReadContext objects = {"ConvertSearchCuratedListsResponse", json, error, request};
    *error = 0;
    bool isRead = ReadJsonObject_ec890(&objects, str_Empty_19, ConvertPageInfo, response->page);
    if (isRead)
        isRead = bnet_Json_ReadArray_eb890(&lists, "data", ConvertGetCuratedListResponse, response->lists, false, false);
    return isRead;
}
