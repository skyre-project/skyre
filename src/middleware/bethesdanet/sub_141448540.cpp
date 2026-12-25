// name: ReadJsonDate  // src: GUESS (confidence: medium) (its messages: "could not be resolved as a time", "Error converting date time string")
// Reads a date that is written as a text and stores it in units of 100 ns. True if that went well; with `optional` set
// nothing that goes wrong is an error.
#include "bnet_b_json.h"

constexpr long long kUnitsPerSecond = 10000000;

extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, bnet::JsonText* text);  // 1413e71d0: looks a text up
extern "C" void FixedString_Append_7d9d0(bnet::FixedString<36>* string, const char* text, size_t length);  // 14137d9d0: FixedString::Append
extern "C" bool ParseIso8601Time(const char* date, long long* seconds);  // 141476ad0: converts the date

extern "C" bool sub_141448540(const JsonReadContext* context, const char* name, long long* out, bool optional) {
    bnet::JsonText text = {};
    if (bnet_JsonNode_ReadStringView(context->json, name, &text) != bnet::kJsonFound)
        return optional ? false : bnet::FailMissing(context, name);

    bnet::LocalFixedString<36> date;
    FixedString_Append_7d9d0(&date, text.text, text.length);
    long long seconds = 0;
    const bool isDate = ParseIso8601Time(date.Get(), &seconds);
    if (isDate) {
        *out = seconds * kUnitsPerSecond;
    } else if (!optional) {
        FixedText512_Format(context->request, "%s: \"%s\" could not be resolved as a time", context->converter, name);
        *context->error = bnet::kJsonErrorFailed;
        bnet::LogJsonError("Error converting date time string in %s: \"%s\"", context->converter, name);
    }
    return isDate;
}
