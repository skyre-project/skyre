// name: ConvertEntryImage  // src: EXE (string 'ConvertEntryImage', the name the converter reports errors under)
// Reads an image of a catalog entry from a JSON answer: its title and its file.
#include "bnet_json.h"

struct EntryImage {
    char file[0x900];                   // 000
    char title[1];                      // 900
};

extern "C" bool ReadJsonString_ee900(const JsonReadContext* context, const char* member, void* out, bool optional, bool nullAllowed);  // 1413ee900: reads a string
extern "C" bool ReadJsonObject_0d600(const JsonReadContext* context, const char* member, JsonConvertFunction convert, void* out);  // 14140d600: reads an object
extern "C" void bnet_ConvertEntryImageFile(const void* json, void* out, long long* error, const void* request);  // 1414114d0: converts the file

extern "C" bool sub_141411450(const void* json, EntryImage* image, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertEntryImage", json, error, request);
    return ReadJsonString_ee900(&context, "title", image->title, false, false) && ReadJsonObject_0d600(&context, "file", bnet_ConvertEntryImageFile, image->file);
}
