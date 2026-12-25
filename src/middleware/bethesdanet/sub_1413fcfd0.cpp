// name: ConvertBinaryReleaseInfo  // src: EXE (the name it gives itself in its messages)
// Reads one release of a binary: note, version, time and its files for client and server.
#include "bnet_b_json_readers.h"

struct BinaryReleaseInfo {
    char clientFiles[0x18];               // 00
    char serverFiles[0x18];               // 18
    bnet::FixedString<0x20> versionName;  // 30
    bnet::FixedString<0x28> versionId;    // 70
    unsigned long long creationTime;      // B8
    bnet::FixedString<0x28> noteId;       // C0
};
static_assert(offsetof(BinaryReleaseInfo, noteId) == 0xC0, "BinaryReleaseInfo layout");

extern "C" void ConvertBinaryInfos(const char* member, const void* json, void* slots, long long* error, const void* request);  // 1413fcc30

extern "C" void sub_1413fcfd0(const void* json, BinaryReleaseInfo* info, long long* error, const void* request) {
    JsonReadContext context = {"ConvertBinaryReleaseInfo", json, error, request};
    if (!bnet_Json_ReadString_Required(&context, "note_id", &info->noteId, false, false) ||
        !ReadJsonString_ee360(&context, "version_name", &info->versionName, false, false) ||
        !ReadJsonString_ee720(&context, "version_id", &info->versionId, false, false) ||
        !ReadJsonTime(&context, "ctime", &info->creationTime, false, false))
        return;
    ConvertBinaryInfos("client", json, info->clientFiles, error, request);
    if (*error == 0)
        ConvertBinaryInfos("server", json, info->serverFiles, error, request);
}
