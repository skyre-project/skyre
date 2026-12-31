// name: ConvertContentDownloadInfo  // src: EXE (the name it gives itself in its messages)
// Reads which releases of a content can be downloaded for one platform.
#include "bnet_mods.h"
#include "bnet_b_json_readers.h"

using bnet::Mods::ContentDownloadInfo;

using PlatformResult = bnet::Optional<long long>;

extern "C" PlatformResult* PlatformFromText(PlatformResult* result, const char* text);  // 141400120: the platform with that name
extern "C" bool ReadJsonEnum_ecab0(const JsonReadContext* context, const char* name, PlatformResult* (*convert)(PlatformResult*, const char*),
                                   long long* out, bool optional);  // ReadJsonEnum
extern "C" bool bnet_Json_ReadArray_e9ed0(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                          bool nullable);  // reads an array of releases
extern "C" void ConvertBinaryReleaseInfo(const void* json, void* release, long long* error, const void* request);  // 1413fcfd0: ConvertBinaryReleaseInfo

extern "C" void sub_1413ff370(const void* json, ContentDownloadInfo* info, long long* error, const void* request) {
    const JsonReadContext enums = {"ConvertContentDownloadInfo", json, error, request};
    const JsonReadContext lists = {"ConvertContentDownloadInfo", json, error, request};
    if (!ReadJsonEnum_ecab0(&enums, "hardware_platform", PlatformFromText, &info->hardwarePlatform, false))
        return;
    bnet_Json_ReadArray_e9ed0(&lists, "unpublished", ConvertBinaryReleaseInfo, &info->unpublished, true, false);
    bnet_Json_ReadArray_e9ed0(&lists, "published", ConvertBinaryReleaseInfo, &info->published, true, false);
}
