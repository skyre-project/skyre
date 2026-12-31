// name: ConvertCategory  // src: EXE (the name it gives itself in its messages)
// Reads the name of a category; the value itself is the text.
#include "bnet_b_json_readers.h"

extern "C" bool bnet_Json_ReadStringMember(const JsonReadContext* context, const char* name, void* out, bool optional, bool nullable);  // 1413eeea0: reads a text

extern "C" void sub_1413fdc60(const void* json, void* category, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertCategory", json, error, request};
    *error = 0;
    bnet_Json_ReadStringMember(&context, kJsonRoot, category, false, false);
}
