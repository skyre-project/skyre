// name: ConvertPageInfo  // src: EXE (the name it gives itself in its messages)
// Reads where one page of a longer list lies in that list.
#include "bnet_mods.h"
#include "bnet_b_json_readers.h"

using bnet::Mods::PageInfo;

extern "C" bool sub_1414010c0(const void* json, PageInfo* info, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertPageInfo", json, error, request};
    bool isRead = ReadJsonUInt64(&context, "from", &info->from, false, false);
    if (isRead)
        isRead = ReadJsonUInt64(&context, "to", &info->to, false, false);
    if (isRead)
        isRead = ReadJsonUInt64(&context, "total", &info->total, false, false);
    if (isRead)
        isRead = ReadJsonUInt64(&context, "page", &info->page, false, false);
    if (isRead)
        isRead = ReadJsonUInt64(&context, "size", &info->size, false, false);
    return isRead;
}
