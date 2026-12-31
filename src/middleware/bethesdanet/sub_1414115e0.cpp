// name: bnet::Messages::ConvertEntryImageFileDetails  // src: GUESS (confidence: high) (ConvertEntryImageFileDetails width/height field check via ReadJsonInt)
// Reads the width and height of an image.
#include "bnet_messages.h"

extern "C" bool sub_1414115e0(const void* json, bnet::Messages::EntryImage* image, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertEntryImageFileDetails", json, error, request};
    return ReadJsonInt(&context, "width", &image->width, false, false) && ReadJsonInt(&context, "height", &image->height, false, false);
}
