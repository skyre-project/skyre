// name: MarketplaceRequest_Lists_AndFree  // src: GUESS (confidence: low) (sends two requests (group 0xA) with their platform functions, then frees the text at +8)
// sub_1405951e0: registers two handler pairs with sub_1405f50c0, then tail-calls sub_14010d6a0(a2+8).
#include "global_names.h"  // global names
extern "C" long long BSPlatform_BSBethesdaPlatform_QueryAuthoredContent_55540(char* a1, char* a2);  // 141255540
extern "C" long long BSPlatform_BSBethesdaPlatform_QueryAuthored(char* self, char* a2);  // 141255600
extern "C" void BNETRequester_StartRequest_f50c0(void* mgr, unsigned id, void* pair, unsigned v);  // 1405f50c0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* DAT_1432049c0;

namespace {
struct HandlerPair {
    void* fn;
    unsigned v;
};
}

extern "C" void sub_1405951e0(void* a1, long long* requestRec /* src: GUESS (medium) */) {
    try {
        HandlerPair p;
        p.fn = (void*)BSPlatform_BSBethesdaPlatform_QueryAuthoredContent_55540;
        p.v = 0;
        BNETRequester_StartRequest_f50c0(g_pRequester, 0xA, &p, *(unsigned*)requestRec);
        p.fn = (void*)BSPlatform_BSBethesdaPlatform_QueryAuthored;
        p.v = 0;
        BNETRequester_StartRequest_f50c0(g_pRequester, 0xB, &p, *(unsigned*)requestRec);
    } catch (...) {
        throw;
    }
    FreeBlockAndNull((void**)(requestRec + 1));
}
