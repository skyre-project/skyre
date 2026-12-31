// name: ConvertBundleItem  // src: EXE (string 'ConvertBundleItem', the name the converter reports errors under)
// Reads an item of a bundle from a JSON answer. The item is a plain value, not an object, so the member has no name.
#include "bnet_json.h"

extern "C" bool ReadJsonString_066f0(const JsonReadContext* context, const char* member, void* out, bool optional, bool nullAllowed);  // 1414066f0

extern "C" bool sub_141453f80(const void* json, void* item, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertBundleItem", json, error, request};
    *error = 0;
    return ReadJsonString_066f0(&context, "", item, false, false);
}
