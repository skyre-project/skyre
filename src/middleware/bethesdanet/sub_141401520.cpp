// name: ConvertRequiredDlc  // src: EXE (the string "ConvertRequiredDlc", its name in the error messages)
// Reads the list of add-ons that some content needs; it is the JSON value itself, not a member of it.
#include "bnet_json.h"

extern "C" bool ReadJsonString_ef3c0(const JsonReadContext* context, const char* member, void* out, bool mayBeMissing, bool mayBeNull);  // 1413ef3c0

extern "C" bool sub_141401520(const void* json, void* out, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertRequiredDlc", json, error, request};
    *error = 0;
    return ReadJsonString_ef3c0(&context, "", out, false, false);
}
