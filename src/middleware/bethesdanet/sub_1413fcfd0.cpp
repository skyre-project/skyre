// name: ConvertBinaryReleaseInfo  // src: EXE (the name it gives itself in its messages)
// Reads one release of a binary: note, version, time and its files for client and server.
#include "bnet_mods.h"
#include "bnet_b_json_readers.h"

using bnet::Mods::BinaryReleaseInfo;

extern "C" void ConvertBinaryInfos(const char* member, const void* json, void* slots, long long* error, const void* request);  // 1413fcc30

extern "C" void sub_1413fcfd0(const void* json, BinaryReleaseInfo* info, long long* error, const void* request) {
    const JsonReadContext times = {"ConvertBinaryReleaseInfo", json, error, request};
    const JsonReadContext texts = {"ConvertBinaryReleaseInfo", json, error, request};
    if (!bnet_Json_ReadString_Required(&texts, "note_id", &info->noteId, false, false) ||
        !ReadJsonString_ee360(&texts, "version_name", &info->versionName, false, false) ||
        !ReadJsonString_ee720(&texts, "version_id", &info->versionId, false, false) ||
        !ReadJsonTime(&times, "ctime", &info->creationTime, false, false))
        return;
    ConvertBinaryInfos("client", json, &info->clientFiles, error, request);
    if (*error == 0)
        ConvertBinaryInfos("server", json, &info->serverFiles, error, request);
}
