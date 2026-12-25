// name: ConvertEntryVideoFile  // src: EXE (the name it gives itself in its messages)
// Reads a video file of an entry: its address, type and name, then the details. Returns false at the first that is missing.
#include "bnet_b_json_readers.h"

struct VideoFile {
    bnet::FixedString<0x800> url;         // 000
    bnet::FixedString<0x20> contentType;  // 820
    bnet::FixedString<0x80> fileName;     // 860
};
static_assert(offsetof(VideoFile, contentType) == 0x820, "VideoFile layout");
static_assert(offsetof(VideoFile, fileName) == 0x860, "VideoFile layout");

typedef bool (*Converter)(const void* json, void* out, long long* error, const void* request);

extern "C" bool ReadJsonObject_0d500(const JsonReadContext* context, const char* name, Converter convert, void* out);  // 14140d500
extern "C" bool bnet_Messages_ConvertEntryVideoFileDetails(const void* json, void* details, long long* error, const void* request);  // 1414117b0: converts the details

extern "C" bool sub_1414116e0(const void* json, VideoFile* file, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertEntryVideoFile", json, error, request};
    const JsonReadContext detailsContext = {"ConvertEntryVideoFile", json, error, request};
    return JsonReadMember(&context, "url", &file->url, false, false) && ReadJsonString_ee180(&context, "contentType", &file->contentType, false, false) &&
           ReadJsonString_0dca0(&context, "fileName", &file->fileName, false, false) &&
           ReadJsonObject_0d500(&detailsContext, "details", bnet_Messages_ConvertEntryVideoFileDetails, file);
}
