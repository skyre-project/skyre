// name: ConvertMediaUploadCompleteResponse  // src: EXE (the name it gives itself in its messages)
// Reads the id of a medium that has been uploaded.
#include "bnet_b_json_readers.h"

extern "C" void sub_141400da0(const void* json, bnet::FixedString<0x28>* mediaId, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertMediaUploadCompleteResponse", json, error, request};
    *error = 0;
    bnet_Json_ReadString_Required(&context, "media_id", mediaId, false, false);
}
