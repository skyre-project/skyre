// name: ConvertCollectionDownloadInfo  // src: EXE (the name it gives itself in its messages)
// Reads where a collection can be downloaded for one platform: the release for the client and the one for the server.
#include "bnet_b_json_readers.h"

struct CollectionDownloadInfo {
    char client[0xA8];                  // 000
    char server[0xA8];                  // 0A8
    long long hardwarePlatform;         // 150
};
static_assert(offsetof(CollectionDownloadInfo, hardwarePlatform) == 0x150, "CollectionDownloadInfo layout");

using PlatformResult = bnet::Optional<long long>;

extern "C" PlatformResult* PlatformFromText(PlatformResult* result, const char* text);  // 141400120: the platform with that name
extern "C" bool ReadJsonEnum_ecab0(const JsonReadContext* context, const char* name, PlatformResult* (*convert)(PlatformResult*, const char*),
                                   long long* out, bool optional);  // ReadJsonEnum
extern "C" void ConvertBinaryCollectionReleaseInfo(const void* json, void* release, long long* error, const void* request);  // 1413fcb50: ConvertBinaryCollectionReleaseInfo

extern "C" void sub_1413fe640(const void* json, CollectionDownloadInfo* info, long long* error, const void* request) {
    JsonReadContext context = {"ConvertCollectionDownloadInfo", json, error, request};
    if (!ReadJsonEnum_ecab0(&context, "hardware_platform", PlatformFromText, &info->hardwarePlatform, false))
        return;
    const void* release;
    if (FindJsonMemberDefault(json, "client", &release) == bnet::kJsonFound)
        ConvertBinaryCollectionReleaseInfo(release, info->client, error, request);
    if (FindJsonMemberDefault(json, "server", &release) == bnet::kJsonFound)
        ConvertBinaryCollectionReleaseInfo(release, info->server, error, request);
}
