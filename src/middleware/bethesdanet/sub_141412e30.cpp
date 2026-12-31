// name: ConvertDownloadData  // src: EXE (the name it gives itself in its messages)
// Reads the facts about a file to download. The size may be written as a whole number or with a decimal point.
#include "bnet_b_json_readers.h"

struct DownloadData {
    char unk000[0x868];                 // 000
    bnet::FixedString<80> checksum;     // 868
    unsigned long long creationTime;    // 8D8
    bnet::FixedString<80> lastUpdated;  // 8E0
    unsigned long long changeTime;      // 950
    unsigned long long size;            // 958
};
static_assert(offsetof(DownloadData, size) == 0x958, "DownloadData layout");

static __forceinline bool ReadSize(const JsonReadContext* sizes, const JsonReadContext* numbers, unsigned long long* size) {
    if (ReadJsonUInt64(sizes, "size", size, true, false))
        return true;
    double number = 0.0;
    if (!ReadJsonDouble(numbers, "size", &number, false, false))
        return false;
    *size = (unsigned long long)number;
    return true;
}

extern "C" void sub_141412e30(const void* json, DownloadData* data, long long* error, const void* request) {
    const JsonReadContext sizes = {"ConvertDownloadData", json, error, request};
    const JsonReadContext numbers = {"ConvertDownloadData", json, error, request};
    const JsonReadContext texts = {"ConvertDownloadData", json, error, request};
    const JsonReadContext times = {"ConvertDownloadData", json, error, request};
    if (ReadJsonString_066f0(&texts, "checksum", &data->checksum, false, false) &&
        ReadJsonString_066f0(&texts, "last_updated", &data->lastUpdated, false, false) &&
        ReadJsonTime(&times, "ctime", &data->creationTime, false, false) &&
        ReadJsonTime(&times, "utime", &data->changeTime, false, false) &&
        ReadSize(&sizes, &numbers, &data->size))
        *error = 0;
}
