// name: ConvertVideoLinkItem  // src: EXE (the name it gives itself in its messages)
// Reads a link to a video. An object without members gives nothing and is no error.
#include "bnet_mods.h"
#include "bnet_b_json_readers.h"

using bnet::Mods::VideoLinkItem;

struct JsonObject {
    char unk00[0x30];                   // 00
    size_t memberCount;                 // 30
};

using ClassificationResult = bnet::Optional<long long>;

extern "C" ClassificationResult* ClassificationFromText(ClassificationResult* result, const char* text);  // 141400950: the classification with that name
extern "C" bool ReadJsonEnum_eccb0(const JsonReadContext* context, const char* name,
                                   ClassificationResult* (*convert)(ClassificationResult*, const char*), long long* out, bool optional);  // ReadJsonEnum

extern "C" void sub_141401fe0(const JsonObject* json, VideoLinkItem* item, long long* error, const void* request) {
    const JsonReadContext texts = {"ConvertVideoLinkItem", json, error, request};
    const JsonReadContext bools = {"ConvertVideoLinkItem", json, error, request};
    const JsonReadContext enums = {"ConvertVideoLinkItem", json, error, request};
    const JsonReadContext numbers = {"ConvertVideoLinkItem", json, error, request};
    *error = 0;
    if (json->memberCount == 0)
        return;
    if (bnet_Json_ReadString_Required(&texts, "media_id", &item->mediaId, false, false) &&
        ReadJsonEnum_eccb0(&enums, "classification", ClassificationFromText, &item->classification, false) &&
        ReadJsonString_ee900(&texts, "external_id", &item->externalId, false, false) &&
        bnet_Json_ReadNumberMember(&numbers, "order", &item->order, false, false))
        ReadJsonBool(&bools, "draft_deleted", &item->isDraftDeleted, false, false);
}
