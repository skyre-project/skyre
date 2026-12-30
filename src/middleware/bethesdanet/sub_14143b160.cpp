// name: bnet::Entitlements::ConvertPlatformId  // src: GUESS (confidence: high) (store 0 to *out, build ConvertPlatformId descriptor, forward to bnet::Json::ReadNumberMember)
// sub_14143b160: store 0 to *out, build ConvertPlatformId descriptor, forward to sub_141448370
#include "global_names.h"  // global names
extern "C" bool bnet_Json_ReadNumberMember(void* desc, void* def, __int64 a2, __int64 optional, bool flag);  // 141448370
extern "C" char DAT_141b58020[];

extern "C" bool sub_14143b160(__int64 json /* src: GUESS (low) */, __int64 source /* src: GUESS (medium) */, __int64* out /* src: GUESS (medium) */, __int64 request /* src: GUESS (low) */) {
    *out = 0;
    void* v5[5];
    v5[2] = out;
    v5[1] = (void*)json;
    v5[3] = (void*)request;
    v5[0] = "ConvertPlatformId";
    return bnet_Json_ReadNumberMember(v5, str_Empty_19, source, 0, false);
}
