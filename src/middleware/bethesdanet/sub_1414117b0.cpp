// name: bnet::Messages::ConvertEntryVideoFileDetails  // src: GUESS (confidence: high) (builds a 4-field descriptor for "ConvertEntryVideoFileDetails" and queries FindJsonMember for "size" at a2+0x960)
// Reads the size of a video.
#include "bnet_messages.h"

extern "C" bool sub_1414117b0(const void* json, bnet::Messages::EntryVideo* video, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertEntryVideoFileDetails", json, error, request};
    if (!FindJsonMember_488d0(&context, "size", &video->size, false))
        return false;
    return true;
}
