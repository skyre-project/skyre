// name: ConvertBinaryCollectionReleaseInfo  // src: EXE (the name it gives itself in its messages)
// Reads one release of a collection: note, version name, time and its slots.
#include "bnet_b_json_readers.h"

struct CollectionReleaseInfo {
    char slots[0x18];                     // 00
    bnet::FixedString<0x20> versionName;  // 18
    unsigned long long creationTime;      // 58
    bnet::FixedString<0x28> noteId;       // 60
};
static_assert(offsetof(CollectionReleaseInfo, noteId) == 0x60, "CollectionReleaseInfo layout");

extern "C" void ConvertBinaryInfos(const char* member, const void* json, void* slots, long long* error, const void* request);  // 1413fcc30

extern "C" void sub_1413fcb50(const void* json, CollectionReleaseInfo* info, long long* error, const void* request) {
    JsonReadContext context = {"ConvertBinaryCollectionReleaseInfo", json, error, request};
    if (bnet_Json_ReadString_Required(&context, "note_id", &info->noteId, false, false) &&
        ReadJsonString_ee360(&context, "version_name", &info->versionName, false, false) &&
        ReadJsonTime(&context, "ctime", &info->creationTime, false, false))
        ConvertBinaryInfos("slots", json, info->slots, error, request);
}
