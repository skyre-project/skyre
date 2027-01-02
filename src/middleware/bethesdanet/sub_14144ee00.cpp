// name: ReadJsonMember  // src: GUESS (confidence: medium) (looks a member up by name and converts it; logs when it is missing, null or bad)
// Reads one member of a JSON object. If it is missing, null or of the wrong kind, sets the error and returns false. With
// `optional` (or `nullable`) set, a missing (or null) member still returns false but is no error.
#include "bnet_support.h"
#include "global_names.h"  // global names
#include "bnet_json.h"

namespace {

// A formatted text with room for 511 characters.
struct FormattedText {
    void* unk0;                         // 00
    size_t length;                      // 08
    char text[512];                     // 10
};

struct JsonContext {
    const char* converter;              // 00  name of the converter, for the messages
    void* json;                         // 08  the object to read from
    long long* error;                   // 10
    FormattedText* message;             // 18
};

struct JsonValue {
    const char* text;
    size_t length;
};

enum JsonResult : int {
    kFound = 0,
    kNotFound = 0x21,
    kNull = 0x22,
};

constexpr long long kErrorNotFound = 0x1000000010001;
constexpr long long kErrorInvalid = 0x1000000010002;
constexpr int kError = 1;  // log level

}  // namespace

extern "C" int bnet_JsonNode_ReadStringView(void* json, const char* key, JsonValue* value);  // 1413e71d0: looks a member up
extern "C" void bnet_UnescapeJsonText_4f470(const JsonValue* value, void* out);  // 14144f470: converts the value
extern "C" FormattedText* FixedText512_Format(FormattedText* message, const char* format, ...);  // 1413a06d0: formats the message
extern "C" void bnet_Log_BDK_Internal(int level, const char* format, ...);  // 1412d7c70: log, "BDK Internal"
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* format, ...);  // 1412d7cb0: report, the same channel
extern "C" int DAT_1420d5040;  // the internal channel's number

static __forceinline void ReportInvalid(const JsonContext* context) {
    *context->error = kErrorInvalid;
    const int& channel = g_bnet_LogCategory_BdkInternal;
    if (bnet_Logger_IsMuted(channel, kError))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(channel) <= kError)
        bnet_Log_BDK_Internal(kError, "JSON response error in %s", context->message->text);
    if (bnet_Logger_GoesToReport(kError, channel))
        bnet_ReportLog_bdk_internal(kError, "JSON response error in %s", context->message->text);
}

static __forceinline void ReportNotFound(const JsonContext* context, const char* key) {
    *context->error = kErrorNotFound;
    const int& channel = g_bnet_LogCategory_BdkInternal;
    if (bnet_Logger_IsMuted(channel, kError))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(channel) <= kError)
        bnet_Log_BDK_Internal(kError, "JSON response error in %s: \"%s\" not found", context->converter, key);
    if (bnet_Logger_GoesToReport(kError, channel))
        bnet_ReportLog_bdk_internal(kError, "JSON response error in %s: \"%s\" not found", context->converter, key);
}

extern "C" bool sub_14144ee00(const JsonContext* context, const char* key, void* out, bool mayBeMissing, bool mayBeNull) {
    JsonValue value = {};
    int result = bnet_JsonNode_ReadStringView(context->json, key, &value);
    if (result == kFound) {
        bnet_UnescapeJsonText_4f470(&value, out);
        return true;
    }
    if (result == kNull) {
        if (mayBeNull)
            return false;
        FixedText512_Format(context->message, "%s: \"%s\" was null in JSON", context->converter, key);
        ReportInvalid(context);
        return false;
    }
    if (mayBeMissing)
        return false;
    if (result == kNotFound) {
        FixedText512_Format(context->message, "%s: \"%s\" not found in JSON", context->converter, key);
        ReportNotFound(context, key);
    } else {
        FixedText512_Format(context->message, "%s: \"%s\" was invalid in JSON", context->converter, key);
        ReportInvalid(context);
    }
    return false;
}
