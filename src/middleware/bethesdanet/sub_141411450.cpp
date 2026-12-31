// name: ConvertEntryImage  // src: EXE (string 'ConvertEntryImage', the name the converter reports errors under)
// Reads an image of an entry: its title and its file.
#include "bnet_messages.h"

using bnet::Messages::EntryImage;

extern "C" bnet::Messages::Converter bnet_ConvertEntryImageFile;  // 1414114d0

extern "C" bool sub_141411450(const void* json, EntryImage* image, long long* error, const void* request) {
    const JsonReadContext titleContext = {"ConvertEntryImage", json, error, request};
    const JsonReadContext fileContext = {"ConvertEntryImage", json, error, request};
    *error = 0;
    bool isRead = ReadJsonString_ee900(&titleContext, "title", &image->title, false, false);
    if (isRead)
        isRead = ReadJsonObject_0d600(&fileContext, "file", bnet_ConvertEntryImageFile, image);
    return isRead;
}
