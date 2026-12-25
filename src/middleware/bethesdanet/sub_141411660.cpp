// name: ConvertEntryVideo  // src: EXE (the name it gives itself in its messages)
// Reads a video of an entry: its title and its file.
#include "bnet_b_json_readers.h"

struct EntryVideo {
    char file[0x900];                   // 000
    bnet::FixedString<0x40> title;      // 900
};
static_assert(offsetof(EntryVideo, title) == 0x900, "EntryVideo layout");

typedef bool (*Converter)(const void* json, void* out, long long* error, const void* request);

extern "C" bool ConvertEntryVideoFile(const void* json, void* file, long long* error, const void* request);  // 1414116e0: converts the file
extern "C" bool ReadJsonObject_0d500(const JsonReadContext* context, const char* name, Converter convert, void* out);  // 14140d500: ReadJsonObject

extern "C" bool sub_141411660(const void* json, EntryVideo* video, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertEntryVideo", json, error, request);
    return ReadJsonString_ee900(&context, "title", &video->title, false, false) &&
           ReadJsonObject_0d500(&context, "file", ConvertEntryVideoFile, video->file);
}
