// name: ConvertVideoLinkItem  // src: EXE (the name it gives itself in its messages)
// Reads a link to a video. An object without members gives nothing and is no error.
#include "bnet_b_json_readers.h"

struct VideoLinkItem {
    bnet::FixedString<0x28> mediaId;     // 00
    long long classification;            // 48
    bnet::FixedString<0x40> externalId;  // 50
    long long order;                     // B0
    bool isDraftDeleted;                 // B8
};
static_assert(offsetof(VideoLinkItem, isDraftDeleted) == 0xB8, "VideoLinkItem layout");

struct JsonObject {
    char unk00[0x30];                   // 00
    size_t memberCount;                 // 30
};

using ClassificationResult = bnet::Optional<long long>;

extern "C" ClassificationResult* ClassificationFromText(ClassificationResult* result, const char* text);  // 141400950: the classification with that name
extern "C" bool ReadJsonEnum_eccb0(const JsonReadContext* context, const char* name,
                                   ClassificationResult* (*convert)(ClassificationResult*, const char*), long long* out, bool optional);  // ReadJsonEnum

extern "C" void sub_141401fe0(const JsonObject* json, VideoLinkItem* item, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertVideoLinkItem", json, error, request);
    if (json->memberCount == 0)
        return;
    if (bnet_Json_ReadString_Required(&context, "media_id", &item->mediaId, false, false) &&
        ReadJsonEnum_eccb0(&context, "classification", ClassificationFromText, &item->classification, false) &&
        ReadJsonString_ee900(&context, "external_id", &item->externalId, false, false) &&
        bnet_Json_ReadNumberMember(&context, "order", &item->order, false, false))
        ReadJsonBool(&context, "draft_deleted", &item->isDraftDeleted, false, false);
}
