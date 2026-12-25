// bnet_json.h -- reading the JSON answers of Bethesda's online service: the context every converter fills in and the
// functions that read one named member. The converter's name only appears in the messages about a missing or bad member.
#pragma once

struct JsonReadContext {
    const char* converter;   // 00  name of the converter, for the log
    const void* json;        // 08  the JSON object to read from
    long long* error;        // 10  0, or 0x1000000010001 (member not found) / 0x1000000010002 (null or invalid)
    const void* request;     // 18  the request, for the log (its name is at +0x10)
};
static_assert(sizeof(JsonReadContext) == 0x20, "JsonReadContext layout");
typedef void (*JsonConvertFunction)(const void* json, void* out, long long* error, const void* request);

// Starts a conversion: no error so far.
static __forceinline JsonReadContext BeginJson(const char* converter, const void* json, long long* error, const void* request) {
    JsonReadContext context = {converter, json, error, request};
    *error = 0;
    return context;
}
