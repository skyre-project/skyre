// name: ConvertCollectionMediaUploadStatusResponse  // src: EXE (the name it gives itself in its messages)
// Reads how far an uploaded image of a collection has come: the collection's id and the image.
#include "bnet_b_json_readers.h"

struct CollectionMedia {
    char image[0x5A8];                     // 000
    bnet::FixedString<0x28> collectionId;  // 5A8
};
static_assert(offsetof(CollectionMedia, collectionId) == 0x5A8, "CollectionMedia layout");

extern "C" void bnet_Mods_ConvertMediaItem(const void* json, void* image, long long* error, const void* request);  // 141400a60: converts an image

extern "C" void sub_1413fe710(const void* json, CollectionMedia* media, long long* error, const void* request) {
    const JsonReadContext texts = {"ConvertCollectionMediaUploadStatusResponse", json, error, request};
    const JsonReadContext texts2 = {"ConvertCollectionMediaUploadStatusResponse", json, error, request};
    if (bnet_Json_ReadString_Required(&texts, "response.collection_id", &media->collectionId, false, false))
        bnet::ReadWith(&texts2, "response", bnet_Mods_ConvertMediaItem, media->image, FindJsonMemberDefault);
}
