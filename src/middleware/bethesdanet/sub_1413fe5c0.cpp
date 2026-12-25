// name: ConvertCollectionContentInfo  // src: EXE (the string "ConvertCollectionContentInfo", its name in the error messages)
// Reads the description of one content item of a collection: its id and the list of its downloads.
#include "bnet_json.h"

namespace {

struct CollectionContentInfo {
    char contentId[0x48];               // 00
    void* downloads[3];                 // 48  a vector, one entry per platform
};

}  // namespace

extern "C" bool bnet_Json_ReadString_Required(const JsonReadContext* context, const char* member, void* out, bool mayBeMissing, bool mayBeNull);  // 1413ee540
extern "C" bool bnet_Json_ReadArray_eacf0(const JsonReadContext* context, const char* member, const void* convertItem, void* out, bool mayBeMissing, bool mayBeNull);  // 1413eacf0
extern "C" bool ConvertCollectionDownloadInfo(const void* json, void* out, long long* error, const void* request);  // 1413fe640: ConvertCollectionDownloadInfo

extern "C" bool sub_1413fe5c0(const void* json, CollectionContentInfo* info, long long* error, const void* request) {
    const JsonReadContext idContext = {"ConvertCollectionContentInfo", json, error, request};
    const JsonReadContext downloadContext = idContext;
    if (!bnet_Json_ReadString_Required(&idContext, "content_id", info->contentId, false, false))
        return false;
    return bnet_Json_ReadArray_eacf0(&downloadContext, "download", ConvertCollectionDownloadInfo, info->downloads, false, false);
}
