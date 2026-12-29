#include "global_names.h"
// name: bnet::Mods::ConvertGetContentIdFromLegacyIdResponse  // src: GUESS (confidence: high) (zero *out, build {"ConvertGetContentIdFromLegacyIdResponse", a1, out, a4} and call bnet::Json::ReadString_Required(args, "content_id", a2, 0, 0))
// sub_1413ffa10: zero *out, build {"ConvertGetContentIdFromLegacyIdResponse", a1, out, a4} and call sub_1413ee540(args, "content_id", a2, 0, 0).
extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* p1, unsigned long long p2, unsigned long long p3, char optional, char nullable);  // 1413ee540
extern "C" char DAT_141b0fca0[];
extern "C" char str_141aed5f8[];

extern "C" char sub_1413ffa10(const char* a1, long long* contentId /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, const char* a4) {
    const char* v[4];
    *out = 0;
    v[0] = str_ConvertGetContentIdFromLegacyIdResponse;
    v[1] = a1;
    v[2] = (const char*)out;
    v[3] = a4;
    return bnet_Json_ReadString_Required((unsigned long long*)v, (unsigned long long)str_ContentId, (unsigned long long)contentId, 0, 0);
}
