// name: ConvertMediaUploadStatusResponse  // src: EXE (the name it gives itself in its messages)
// Reads how far an uploaded image of a content has come: the content's id and the image.
#include "bnet_b_json_readers.h"

struct ContentMedia {
    char image[0x5A8];                  // 000
    bnet::FixedString<0x28> contentId;  // 5A8
};
static_assert(offsetof(ContentMedia, contentId) == 0x5A8, "ContentMedia layout");

extern "C" void bnet_Mods_ConvertMediaItem(const void* json, void* image, long long* error, const void* request);  // 141400a60: converts an image

extern "C" void sub_141400e70(const void* json, ContentMedia* media, long long* error, const void* request) {
    const JsonReadContext texts = {"ConvertMediaUploadStatusResponse", json, error, request};
    const JsonReadContext texts2 = {"ConvertMediaUploadStatusResponse", json, error, request};
    if (bnet_Json_ReadString_Required(&texts, "response.content_id", &media->contentId, false, false))
        bnet::ReadWith(&texts2, "response", bnet_Mods_ConvertMediaItem, media->image, FindJsonMemberDefault);
}
