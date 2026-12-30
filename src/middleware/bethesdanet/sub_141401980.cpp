// name: bnet::Mods::ConvertStatsData  // src: GUESS (confidence: high) (ConvertStatsData: writes *a3=0, then chains field conversions (bookmarks..rating) via bnet::Json::ReadNumberMember, stopping on first failure)
// ConvertStatsData: writes *a3=0, then chains field conversions (bookmarks..rating) via sub_141448370, stopping on first failure.

namespace {
// Struct_141401980_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141401980_a2 {
    unsigned char _pad_0[0x8];
    unsigned char downloads[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char enableds[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char likes[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char subscribes[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char views[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rating[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141401980_a2) == 0x38, "Struct_141401980_a2 layout");
}
extern "C" bool bnet_Json_ReadNumberMember(void* ctx, const char* name, void* out, bool flag, bool flag2);  // 141448370

extern "C" bool sub_141401980(void* json /* src: GUESS (high) */, Struct_141401980_a2* stats /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* request /* src: GUESS (high) */) {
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
