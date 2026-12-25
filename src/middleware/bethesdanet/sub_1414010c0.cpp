// name: ConvertPageInfo  // src: EXE (the name it gives itself in its messages)
// Reads where one page of a longer list lies in that list.
#include "bnet_b_json_readers.h"

struct PageInfo {
    unsigned long long from;            // 00
    unsigned long long to;              // 08
    unsigned long long total;           // 10
    unsigned long long size;            // 18
    unsigned long long page;            // 20
};

extern "C" bool sub_1414010c0(const void* json, PageInfo* info, long long* error, const void* request) {
    JsonReadContext context = {"ConvertPageInfo", json, error, request};
    return ReadJsonUInt64(&context, "from", &info->from, false, false) &&
           ReadJsonUInt64(&context, "to", &info->to, false, false) &&
           ReadJsonUInt64(&context, "total", &info->total, false, false) &&
           ReadJsonUInt64(&context, "page", &info->page, false, false) &&
           ReadJsonUInt64(&context, "size", &info->size, false, false);
}
