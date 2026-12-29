// name: bnet::NewSimpleDownloadRequest_1412ee5c0  // src: GUESS (confidence: medium) (calls indirect getter(0x21fe0), then forwards to sub_141378620 with *a2, *a3, a4, and false)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ee5c0: calls indirect getter(0x21fe0), then forwards to sub_141378620 with *a2, *a3, a4, and false.
#include "global_names.h"  // global names
extern "C" long long bnet_SimpleDownloadRequest_ctor_78620(void* p, void* params, long long x, long long y, long long callback, bool f);  // 141378620
extern "C" char DAT_143356368[];

extern "C" long long sub_1412ee5c0(void* a1, long long* a2, long long* a3, long long callback /* src: GUESS (medium) */) {
    typedef void* (*fn_t)(unsigned);
    void* memory = ((fn_t) * (void**)g_bnet_ModDetails_dtor_pItem)(0x21FE0);
    return bnet_SimpleDownloadRequest_ctor_78620(memory, a1, *a2, *a3, callback, false);
}
