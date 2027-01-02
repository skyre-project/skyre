// bnet_b_json.h -- what nearly every JSON converter of the online client library (BNet) does with one member of an object:
// look it up by name, convert the value, and say what was wrong if that failed. On top of bnet_json.h (the context).
// Names: what the code does (src: GUESS (confidence: medium)); the messages are the exe's.
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_json.h"
#include "bnet_optional.h"

extern "C" int DAT_1420d5040;                                                  // the number of the "BDK Internal" log channel
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log, that channel
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" void FixedText512_Format(const void* message, const char* format, ...);  // 1413a06d0: formats a message object; its text is at +10

namespace bnet {

// What the lookup functions return.
enum JsonLookup : int {
    kJsonFound = 0,
    kJsonMissing = 0x21,
    kJsonNull = 0x22,
};

constexpr long long kJsonErrorFailed = 0x1000000010000;
constexpr long long kJsonErrorMissing = 0x1000000010001;
constexpr long long kJsonErrorInvalid = 0x1000000010002;

// A text inside the JSON document.
struct JsonText {
    const char* text;  // 00
    size_t length;     // 08

    __forceinline JsonText() : text(nullptr), length(0) {}
};

// Logs on the channel "BDK Internal", as errors.
template <class... Args> __forceinline void LogJsonError(const char* text, Args... args) {
    Log(DAT_1420d5040, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, text, args...);
}

// The text of the message that a request carries.
__forceinline const char* RequestMessage(const void* request) {
    return (const char*)request + 0x10;
}

// Logs the message that the request already has.
__forceinline void LogJsonMessage(const void* request) {
    if (!bnet_Logger_IsMuted(DAT_1420d5040, 1)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(DAT_1420d5040) <= 1)
            bnet_Log_BDK_Internal(1, "JSON response error in %s", RequestMessage(request));
        if (bnet_Logger_GoesToReport(1, DAT_1420d5040))
            bnet_ReportLog_bdk_internal(1, "JSON response error in %s", RequestMessage(request));
    }
}

// The same for a converter's context: the message is read from the context again for each of the two outputs.
__forceinline void LogJsonMessage(const JsonReadContext* context) {
    if (!bnet_Logger_IsMuted(DAT_1420d5040, 1)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(DAT_1420d5040) <= 1)
            bnet_Log_BDK_Internal(1, "JSON response error in %s", RequestMessage(context->request));
        if (bnet_Logger_GoesToReport(1, DAT_1420d5040))
            bnet_ReportLog_bdk_internal(1, "JSON response error in %s", RequestMessage(context->request));
    }
}

// The three ways a member can be wrong. They return false, the result of a failed conversion.
__forceinline bool FailMissing(const JsonReadContext* context, const char* name) {
    FixedText512_Format(context->request, "%s: \"%s\" not found in JSON", context->converter, name);
    *context->error = kJsonErrorMissing;
    if (bnet_Logger_IsMuted(DAT_1420d5040, 1))
        return false;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(DAT_1420d5040) <= 1)
        bnet_Log_BDK_Internal(1, "JSON response error in %s: \"%s\" not found", context->converter, name);
    if (bnet_Logger_GoesToReport(1, DAT_1420d5040))
        bnet_ReportLog_bdk_internal(1, "JSON response error in %s: \"%s\" not found", context->converter, name);
    return false;
}

__forceinline bool FailNull(const JsonReadContext* context, const char* name) {
    FixedText512_Format(context->request, "%s: \"%s\" was null in JSON", context->converter, name);
    *context->error = kJsonErrorInvalid;
    LogJsonMessage(context);
    return false;
}

__forceinline bool FailInvalid(const JsonReadContext* context, const char* name) {
    FixedText512_Format(context->request, "%s: \"%s\" was invalid in JSON", context->converter, name);
    *context->error = kJsonErrorInvalid;
    LogJsonMessage(context);
    return false;
}

// After a lookup that failed: a member that may be missing (or null) is no error, but there is no value either.
__forceinline bool FailLookup(const JsonReadContext* context, const char* name, int lookup, bool optional, bool nullable) {
    if (lookup == kJsonNull)
        return nullable ? false : FailNull(context, name);
    if (optional)
        return false;
    return lookup == kJsonMissing ? FailMissing(context, name) : FailInvalid(context, name);
}

// A value that is there but makes no sense. The format and its arguments say what is wrong.
template <class... Args> __forceinline void FailValue(long long* error, const void* request, const char* format, Args... args) {
    *error = kJsonErrorInvalid;
    FixedText512_Format(request, format, args...);
    LogJsonMessage(request);
}

// Gives a member to a converter, which reports its own errors. The only error here is that there is no such member.
__forceinline bool ReadWith(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out,
                            int (*find)(const void* json, const char* name, const void** value)) {
    const void* value;
    if (find(context->json, name, &value) == kJsonFound) {
        convert(value, out, context->error, context->request);
        return true;
    }
    return FailMissing(context, name);
}

// Reads a member that is a text, and converts it.
__forceinline bool ReadText(const JsonReadContext* context, const char* name, void* out, bool optional, bool nullable,
                            int (*lookUp)(const void* json, const char* name, JsonText* text),
                            void (*convert)(const JsonText* text, void* out)) {
    JsonText text;
    const int lookup = lookUp(context->json, name, &text);
    if (lookup == kJsonFound) {
        convert(&text, out);
        return true;
    }
    return FailLookup(context, name, lookup, optional, nullable);
}

// Reads a member whose lookup function already delivers the value that is wanted.
template <class T>
__forceinline bool ReadValue(const JsonReadContext* context, const char* name, T* out, bool optional, bool nullable,
                             int (*lookUp)(const void* json, const char* name, T* value)) {
    const int lookup = lookUp(context->json, name, out);
    if (lookup == kJsonFound)
        return true;
    return FailLookup(context, name, lookup, optional, nullable);
}

// Reads a member that is a text and stands for a value of an enumeration.
template <class T>
__forceinline bool ReadEnumeration(const JsonReadContext* context, const char* name, T* out, bool optional,
                                   Optional<T>* (*convert)(Optional<T>* result, const char* text),
                                   bool (*readString)(const JsonReadContext*, const char* name, void* out, bool optional, bool nullable)) {
    JsonReadContext textContext = {"ConvertEnum", context->json, context->error, context->request};
    LocalFixedString<0x20> text;
    if (!readString(&textContext, name, &text, optional, false))
        return false;

    alignas(Optional<T>) char result[sizeof(Optional<T>)];
    Optional<T>* converted = convert((Optional<T>*)result, text.Get());
    if (!converted->hasValue) {
        *context->error = kJsonErrorInvalid;
        FixedText512_Format(context->request, "%s: \"%s\": \"%s\" could not be converted to a valid enumeration value", context->converter, name,
                      text.Get());
        LogJsonMessage(context->request);
        return false;
    }
    *out = converted->value;
    converted->hasValue = false;
    return true;
}

}  // namespace bnet
