// name: ConvertGetBundlePreviewList  // src: EXE (string 'ConvertGetBundlePreviewList', the name the converter reports errors under)
// Reads the answer to a request for bundle previews from JSON: the bundles and the viewer's time.
#include "bnet_json.h"

struct BundlePreviewList {
    void* bundles[3];                   // 00  a vector
    unsigned long long viewerTime;      // 18
};

extern "C" bool bnet_Json_ReadArray_4df90(const JsonReadContext* context, const char* member, JsonConvertFunction convert, void* out, bool optional,
                                          bool nullAllowed);  // reads an array
extern "C" bool ReadJsonTime(const JsonReadContext* context, const char* member, unsigned long long* out, bool optional, bool nullAllowed);  // 141447fc0: reads a time
extern "C" void DeserializeConvertBundlePreview(const void* json, void* out, long long* error, const void* request);  // 141453fd0: ConvertBundlePreview

extern "C" bool sub_141454e30(const void* json, BundlePreviewList* list, long long* error, const void* request) {
    const JsonReadContext lists = {"ConvertGetBundlePreviewList", json, error, request};
    const JsonReadContext times = {"ConvertGetBundlePreviewList", json, error, request};
    *error = 0;
    bool isRead = bnet_Json_ReadArray_4df90(&lists, "bundles", DeserializeConvertBundlePreview, list->bundles, false, false);
    if (isRead)
        isRead = ReadJsonTime(&times, "lto_viewer_time", &list->viewerTime, true, false);
    return isRead;
}
