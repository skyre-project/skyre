// name: bnet::ConvertEntryImageFile  // src: EXE (the converter's name in the string it passes on for the log)
// Reads one image of a Creation Club entry: its address, type and file name, and the details of size and picture.
#include "bnet_json.h"

struct EntryImageFile {
    char url[0x820];                    // 000
    char contentType[0x40];             // 820
    char fileName[0x100];               // 860
    char size[1];                       // 960
};

extern "C" bool JsonReadMember(const JsonReadContext* context, const char* member, void* out, bool optional, bool allowNull);  // 1413ef5a0
extern "C" bool ReadJsonString_ee180(const JsonReadContext* context, const char* member, void* out, bool optional, bool allowNull);  // 1413ee180
extern "C" bool ReadJsonString_0dca0(const JsonReadContext* context, const char* member, void* out, bool optional, bool allowNull);  // 14140dca0
extern "C" bool ReadJsonObject_0d600(const JsonReadContext* context, const char* member, JsonConvertFunction convert, void* out);  // 14140d600: an object
extern "C" bool FindJsonMember_488d0(const JsonReadContext* context, const char* member, void* out, bool optional);  // 1414488d0
extern "C" void bnet_Messages_ConvertEntryImageFileDetails(const void* json, void* out, long long* error, const void* request);  // 1414115e0: converts "details.image"

extern "C" bool sub_1414114d0(const void* json, EntryImageFile* out, long long* error, const void* request) {
    JsonReadContext context = {"ConvertEntryImageFile", json, error, request};
    JsonReadContext imageContext = context;
    JsonReadContext sizeContext = context;
    return JsonReadMember(&context, "url", out->url, false, false) && ReadJsonString_ee180(&context, "contentType", out->contentType, false, false) && ReadJsonString_0dca0(&context, "fileName", out->fileName, false, false) && ReadJsonObject_0d600(&imageContext, "details.image", bnet_Messages_ConvertEntryImageFileDetails, out) && FindJsonMember_488d0(&sizeContext, "details.size", out->size, false);
}
