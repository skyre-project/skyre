// name: bnet::Session::NewGameAccountExternalLinkResolveRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/external-link/resolve)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" __int64 bnet_Session_GameAccountExternalLinkResolveRequest_ctor(void*, void*, void*, void*, __int64);  // 141437660
extern "C" void bnet_DeleteSessionTokenRequest_c7650(char* self);  // 1413c7650

struct RefPair {
    __int64 p;
    __int64 c;
};

// Builds a 0x23048-byte object from three refcounted pairs and stores a result plus functor.
extern "C" __int64* sub_1413c7480(__int64* out /* src: GUESS (medium) */, __int64* account /* src: GUESS (medium) */, __int64* session /* src: GUESS (medium) */, __int64* a4, __int64 callback /* src: GUESS (medium) */) {
    void* mem = (*(void* (**)(unsigned int)) & g_bnet_ModDetails_dtor_pItem)(0x23048);
    RefPair refPair = {0, 0};
    long long c4 = a4[1];
    if (c4) {
        _InterlockedIncrement((volatile long*)(c4 + 8));
        c4 = a4[1];
    }
    refPair.p = a4[0];
    refPair.c = c4;
    RefPair v18 = {0, 0};
    long long c3 = session[1];
    if (c3) {
        _InterlockedIncrement((volatile long*)(c3 + 8));
        c3 = session[1];
    }
    v18.p = session[0];
    v18.c = c3;
    RefPair v19 = {0, 0};
    long long c2 = account[1];
    if (c2) {
        _InterlockedIncrement((volatile long*)(c2 + 8));
        c2 = account[1];
    }
    v19.p = account[0];
    v19.c = c2;
    out[0] = bnet_Session_GameAccountExternalLinkResolveRequest_ctor(mem, &v19, &v18, &refPair, callback);
    out[1] = (__int64)&bnet_DeleteSessionTokenRequest_c7650;
    return out;
}
