// name: ConvertStartUploadResponse  // src: EXE (the string "ConvertStartUploadResponse", its name in the error messages)
// Reads the answer to the start of an upload: the upload's id.
#include "bnet_json.h"

extern "C" bool ReadJsonString_edc60(const JsonReadContext* context, const char* member, void* out, bool mayBeMissing, bool mayBeNull);  // 1413edc60

extern "C" bool sub_141401660(const void* json, void* out, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertStartUploadResponse", json, error, request};
    *error = 0;
    return ReadJsonString_edc60(&context, "upload_id", out, false, false);
}
