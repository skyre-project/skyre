#include "global_names.h"
// name: bnet::Mods::ConvertGetContentIdFromLegacyIdResponse  // src: GUESS (confidence: high) (zero *out, build {"ConvertGetContentIdFromLegacyIdResponse", a1, out, a4} and call bnet::Json::ReadString_Required(args, "content_id", a2, 0, 0))
// sub_1413ffa10: zero *out, build {"ConvertGetContentIdFromLegacyIdResponse", a1, out, a4} and call sub_1413ee540(args, "content_id", a2, 0, 0).
extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* context, unsigned long long memberName, unsigned long long out, char optional, char nullable);  // 1413ee540
extern "C" char DAT_141b0fca0[];
extern "C" char str_141aed5f8[];

extern "C" char sub_1413ffa10(const char* json /* src: GUESS (high) */, long long* contentId /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, const char* request /* src: GUESS (high) */) {
    const char* v[4];
    *out = 0;
    v[0] = str_ConvertGetContentIdFromLegacyIdResponse;
    v[1] = json;
    v[2] = (const char*)out;
    v[3] = request;
    return bnet_Json_ReadString_Required((unsigned long long*)v, (unsigned long long)str_ContentId, (unsigned long long)contentId, 0, 0);
}
