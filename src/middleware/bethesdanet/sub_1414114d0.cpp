// name: bnet::ConvertEntryImageFile  // src: EXE (the converter's name in the string it passes on for the log)
// Reads the file of an image: its address, type and name, the size of the picture and of the file.
#include "bnet_messages.h"

using bnet::Messages::EntryImage;

extern "C" bnet::Messages::Converter bnet_Messages_ConvertEntryImageFileDetails;  // 1414115e0

extern "C" bool sub_1414114d0(const void* json, EntryImage* image, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertEntryImageFile", json, error, request};
    const JsonReadContext imageContext = {"ConvertEntryImageFile", json, error, request};
    const JsonReadContext sizeContext = {"ConvertEntryImageFile", json, error, request};
    return JsonReadMember(&context, "url", &image->url, false, false) &&
           ReadJsonString_ee180(&context, "contentType", &image->contentType, false, false) &&
           ReadJsonString_0dca0(&context, "fileName", &image->fileName, false, false) &&
           ReadJsonObject_0d600(&imageContext, "details.image", bnet_Messages_ConvertEntryImageFileDetails, image) &&
           FindJsonMember_488d0(&sizeContext, "details.size", &image->size, false);
}
