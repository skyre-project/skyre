// name: ConvertUploadPartResponse  // src: EXE (the name it gives itself in its messages)
// Reads the address that the next part of an upload goes to.
#include "bnet_b_json_readers.h"

extern "C" void sub_141401e30(const void* json, bnet::FixedString<0x800>* url, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertUploadPartResponse", json, error, request);
    JsonReadMember(&context, "presigned_url", url, false, false);
}
