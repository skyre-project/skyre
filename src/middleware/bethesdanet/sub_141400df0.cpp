// name: bnet::ConvertMediaUploadInitiateResponse  // src: EXE (the converter's name in the string it passes on for the log)
// Reads where to upload a media file to: the upload's id and the address to send the data to.
#include "bnet_json.h"

struct MediaUploadInitiateResponse {
    char uploadID[0x120];               // 000
    char presignedUrl[1];               // 120
};

extern "C" bool ReadJsonString_edc60(const JsonReadContext* context, const char* member, void* out, bool optional, bool allowNull);  // 1413edc60: id text
extern "C" bool JsonReadMember(const JsonReadContext* context, const char* member, void* out, bool optional, bool allowNull);  // 1413ef5a0: URL text

extern "C" bool sub_141400df0(const void* json, MediaUploadInitiateResponse* out, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertMediaUploadInitiateResponse", json, error, request};
    *error = 0;
    bool isRead = ReadJsonString_edc60(&context, "upload_id", out->uploadID, false, false);
    if (isRead)
        isRead = JsonReadMember(&context, "presigned_url", out->presignedUrl, false, false);
    return isRead;
}
