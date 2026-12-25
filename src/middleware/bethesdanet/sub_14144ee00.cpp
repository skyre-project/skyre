// name: ReadJsonMember  // src: GUESS (confidence: medium) (looks a member up by name and converts it; logs when it is missing, null or bad)
// Reads one member of a JSON object. If it is missing, null or of the wrong kind, sets the error and returns false. With
// `optional` (or `nullable`) set, a missing (or null) member still returns false but is no error.
#include "bnet_json.h"
#include "bnet_support.h"
#include "global_names.h"  // global names

enum JsonLookup {
    kFound = 0,
    kMissing = 0x21,
    kIsNull = 0x22,
};
enum JsonError : long long {
    kErrorMissing = 0x1000000010001,
    kErrorInvalid = 0x1000000010002,
};

struct JsonValue {
    void* unk00;
    void* unk08;
};

extern "C" int DAT_1420d5040;  // the number of the "JSON" log channel
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, JsonValue* value);  // 1413e71d0: looks a member up
extern "C" void bnet_UnescapeJsonText_4f470(const JsonValue* value, void* out);  // 14144f470: converts it
extern "C" void FixedText512_Format(const void* request, const char* format, ...);  // 1413a06d0: sets the request's error message

static __forceinline bool Invalid(const JsonReadContext* context) {
    const char* requestName = (const char*)context->request + 0x10;
    *context->error = kErrorInvalid;
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "JSON response error in %s", requestName);
    return false;
}

extern "C" bool sub_14144ee00(const JsonReadContext* context, const char* name, void* out, bool optional, bool nullable) {
    JsonValue value = {};
    const int lookup = bnet_JsonNode_ReadStringView(context->json, name, &value);
    if (lookup == kFound) {
        bnet_UnescapeJsonText_4f470(&value, out);
        return true;
    }
    if (lookup == kIsNull) {
        if (nullable)
            return false;
        FixedText512_Format(context->request, "%s: \"%s\" was null in JSON", context->converter, name);
        return Invalid(context);
    }
    if (optional)
        return false;
    if (lookup != kMissing) {
        FixedText512_Format(context->request, "%s: \"%s\" was invalid in JSON", context->converter, name);
        return Invalid(context);
    }
    FixedText512_Format(context->request, "%s: \"%s\" not found in JSON", context->converter, name);
    *context->error = kErrorMissing;
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "JSON response error in %s: \"%s\" not found", context->converter, name);
    return false;
}
