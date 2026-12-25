// name: ConvertCollection  // src: EXE (the name it gives itself in its messages)
// Reads a collection of content: its description, the cover image if there is one, and the screenshots.
#include "bnet_b_json_readers.h"

struct Collection {
    char description[0xED0];            // 0000
    char coverImage[0x5A8];             // 0ED0
    char screenshotImages[0x18];        // 1478
};
static_assert(offsetof(Collection, screenshotImages) == 0x1478, "Collection layout");

extern "C" void ConvertCollectionBase(const void* json, Collection* collection, long long* error, const void* request);  // 1413fde80: everything but the images
extern "C" void bnet_Mods_ConvertMediaItem(const void* json, void* image, long long* error, const void* request);  // 141400a60: converts an image
extern "C" bool ParseJSONObjectArray(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                     bool nullable);  // reads an array of images

extern "C" void sub_1413fddc0(const void* json, Collection* collection, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertCollection", json, error, request);
    ConvertCollectionBase(json, collection, error, request);
    if (*error != 0)
        return;
    const void* coverImage;
    if (FindJsonMemberDefault(json, "cover_image", &coverImage) == bnet::kJsonFound)
        bnet_Mods_ConvertMediaItem(coverImage, collection->coverImage, error, request);
    if (*error == 0)
        ParseJSONObjectArray(&context, "screenshot_images", bnet_Mods_ConvertMediaItem, collection->screenshotImages, true, true);
}
