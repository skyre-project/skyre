// name: bnet::Mods::ConvertStatsData  // src: GUESS (confidence: high) (ConvertStatsData: writes *a3=0, then chains field conversions (bookmarks..rating) via bnet::Json::ReadNumberMember, stopping on first failure)
// ConvertStatsData: writes *a3=0, then chains field conversions (bookmarks..rating) via sub_141448370, stopping on first failure.
#include "bnet_mods.h"

using bnet::Mods::StatsData;

extern "C" bool bnet_Json_ReadNumberMember(void* ctx, const char* name, void* out, bool flag, bool flag2);  // 141448370

extern "C" bool sub_141401980(void* json /* src: GUESS (high) */, StatsData* stats /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* request /* src: GUESS (high) */) {
    void* v[5];
    v[2] = out;
    *out = 0;
    v[1] = json;
    v[3] = request;
    v[0] = "ConvertStatsData";
    bool result = bnet_Json_ReadNumberMember(v, "bookmarks", stats, false, false);
    if (result) {
        result = bnet_Json_ReadNumberMember(v, "downloads", &stats->downloads, false, false);
        if (result) {
            result = bnet_Json_ReadNumberMember(v, "enableds", &stats->enableds, false, false);
            if (result) {
                result = bnet_Json_ReadNumberMember(v, "likes", &stats->likes, false, false);
                if (result) {
                    result = bnet_Json_ReadNumberMember(v, "subscribes", &stats->subscribes, false, false);
                    if (result) {
                        result = bnet_Json_ReadNumberMember(v, "views", &stats->views, false, false);
                        if (result) {
                            return bnet_Json_ReadNumberMember(v, "rating", &stats->rating, true, false);
                        }
                    }
                }
            }
        }
    }
    return result;
}
