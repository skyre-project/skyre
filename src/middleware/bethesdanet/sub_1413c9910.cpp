// name: bnet::Session::NewGameAccountExternalRequest  // src: GUESS (confidence: medium) (build two refcounted (ptr,ctrl) pairs from a1/a2 and forward to bnet::Session::GameAccountExternalLinkRequest::GameAccountEx with a fresh 0x23048 alloc)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1413c9910: build two refcounted (ptr,ctrl) pairs from a1/a2 and forward to sub_141437c80 with a fresh 0x23048 alloc.
extern "C" void* (*DAT_143356368)(unsigned);
extern "C" long long bnet_Session_GameAccountExternalLinkRequest_ctor(void*, void*, void*, void*, void*, long long);  // 141437c80

namespace {
struct Pair {
    long long p;
    long long c;
};
}

extern "C" long long sub_1413c9910(long long* account /* src: GUESS (medium) */, long long* session /* src: GUESS (medium) */, void* token /* src: GUESS (medium) */, int* providerPtr /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* h = g_bnet_ModDetails_dtor_pItem(0x23048);
    long long c = session[1];
    // splitlocal_fix: retail stack record rsp+0x60..0x65 {v18 +0x0, v19 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x0 + 0x10];
    using slf_v18_t0 = int;
    slf_v18_t0& provider = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
    using slf_v18_t1 = char;
    slf_v18_t1& isLinking = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x4);
    static_assert(sizeof(slf_v18_t1) <= 0x1, "splitlocal_fix: v19 overruns its retail slot");
    provider = *providerPtr;
    isLinking = 1;
    Pair pair;
    pair.p = 0;
    pair.c = 0;
    if (c) {
        _InterlockedIncrement((volatile long*)(c + 8));
        c = session[1];
    }
    pair.p = session[0];
    pair.c = c;
    Pair copy;
    copy.p = 0;
    copy.c = 0;
    long long c1 = account[1];
    if (c1) {
        _InterlockedIncrement((volatile long*)(c1 + 8));
        c1 = account[1];
    }
    copy.p = account[0];
    copy.c = c1;
    (void)isLinking;
    return bnet_Session_GameAccountExternalLinkRequest_ctor(h, &copy, &pair, token, &provider, callback);
}
