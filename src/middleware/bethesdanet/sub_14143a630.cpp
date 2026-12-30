#include "global_names.h"
// name: bnet::Entitlements::ConvertCreateResponse  // src: GUESS (confidence: high) (ConvertCreateResponse("entitlementMappingID") helper; on success zeroes *a3)
// sub_14143a630: ConvertCreateResponse("entitlementMappingID") helper; on success zeroes *a3.
extern "C" char DAT_141b172a0[];
extern "C" char DAT_141b170d0[];
extern "C" bool bnet_Json_ReadNumberMember(void* ctx, const char* key, long long* a, int b, bool c);  // 141448370

extern "C" bool sub_14143a630(void* context /* src: GUESS (medium) */, long long numberOut /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, long long error /* src: GUESS (medium) */) {
    void* v[4];
    v[0] = str_ConvertCreateResponse;
    v[1] = context;
    v[2] = out;
    v[3] = (void*)error;
    bool r = bnet_Json_ReadNumberMember(v, str_entitlementMappingID, (long long*)numberOut, 0, false);
    if (r)
        *out = 0;
    return r;
}
