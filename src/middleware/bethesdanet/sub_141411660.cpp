// name: ConvertEntryVideo  // src: EXE (the name it gives itself in its messages)
// Reads a video of an entry: its title and its file.
#include "bnet_messages.h"

using bnet::Messages::EntryVideo;

extern "C" bnet::Messages::Converter ConvertEntryVideoFile;  // 1414116e0

extern "C" bool sub_141411660(const void* json, EntryVideo* video, long long* error, const void* request) {
    const JsonReadContext titleContext = {"ConvertEntryVideo", json, error, request};
    const JsonReadContext fileContext = {"ConvertEntryVideo", json, error, request};
    *error = 0;
    bool isRead = ReadJsonString_ee900(&titleContext, "title", &video->title, false, false);
    if (isRead)
        isRead = ReadJsonObject_0d500(&fileContext, "file", ConvertEntryVideoFile, video);
    return isRead;
}
