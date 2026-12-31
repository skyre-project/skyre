// name: ConvertBinaryCollectionReleaseInfo  // src: EXE (the name it gives itself in its messages)
// Reads one release of a collection: note, version name, time and its slots.
#include "bnet_mods.h"
#include "bnet_b_json_readers.h"

using bnet::Mods::CollectionReleaseInfo;

extern "C" void ConvertBinaryInfos(const char* member, const void* json, void* slots, long long* error, const void* request);  // 1413fcc30

extern "C" void sub_1413fcb50(const void* json, CollectionReleaseInfo* info, long long* error, const void* request) {
    const JsonReadContext times = {"ConvertBinaryCollectionReleaseInfo", json, error, request};
    const JsonReadContext texts = {"ConvertBinaryCollectionReleaseInfo", json, error, request};
    if (bnet_Json_ReadString_Required(&texts, "note_id", &info->noteId, false, false) &&
        ReadJsonString_ee360(&texts, "version_name", &info->versionName, false, false) &&
        ReadJsonTime(&times, "ctime", &info->creationTime, false, false))
        ConvertBinaryInfos("slots", json, &info->slots, error, request);
}
