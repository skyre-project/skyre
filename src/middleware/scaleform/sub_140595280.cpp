// name: MarketplaceRequest_Group12  // src: GUESS (confidence: low) (sends the platform request sub_141256800 in group 0xC)
// sub_140595280: calls sub_1405f5b70(DAT_1432049c0, 12, &{sub_141256800, 0}, 0)
#include "global_names.h"  // global names
extern "C" void* DAT_1432049c0;
extern "C" __int64 BSPlatform_BSBethesdaPlatform_CallProvider_56800(void* self, void* obj);  // 141256800
extern "C" long long BNETRequester_StartRequest_f5b70(void*, unsigned int, void*, void*);  // 1405f5b70

namespace {
struct FnRec {
    void* fn;
    int v;
};
}

extern "C" long long sub_140595280() {
    FnRec r;
    r.fn = (void*)BSPlatform_BSBethesdaPlatform_CallProvider_56800;
    r.v = 0;
    return BNETRequester_StartRequest_f5b70(g_pRequester, 0xC, &r, nullptr);
}
