// name: ConvertEntryVideoFile  // src: EXE (the name it gives itself in its messages)
// Reads the file of a video: its address, type and name, then the details. Returns false at the first that is missing.
#include "bnet_messages.h"

using bnet::Messages::EntryVideo;

extern "C" bnet::Messages::Converter bnet_Messages_ConvertEntryVideoFileDetails;  // 1414117b0

extern "C" bool sub_1414116e0(const void* json, EntryVideo* video, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertEntryVideoFile", json, error, request};
    const JsonReadContext detailsContext = {"ConvertEntryVideoFile", json, error, request};
    return JsonReadMember(&context, "url", &video->url, false, false) &&
           ReadJsonString_ee180(&context, "contentType", &video->contentType, false, false) &&
           ReadJsonString_0dca0(&context, "fileName", &video->fileName, false, false) &&
           ReadJsonObject_0d500(&detailsContext, "details", bnet_Messages_ConvertEntryVideoFileDetails, video);
}
