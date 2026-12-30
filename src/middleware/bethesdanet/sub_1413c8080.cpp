// name: bnet::Session::NewGameAccountAuthRequest_1413c8080  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/login)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413c8080_r9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c8080_r9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c8080_r9) == 0xC, "Struct_1413c8080_r9 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Session_GameAccountAuthRequest_ctor(void*, void*, long long, long long, long long);  // 1414378b0
extern "C" void bnet_DeleteSessionTokenRequest_c8200(void* p);  // 1413c8200
struct Pair16 {
    long long lo;
    long long hi;
};
// Constructs a 2-slot object: out[0] = sub_1414378b0(alloc, &pair(account), *a3, *a4, callback); out[1] = sub_1413c8200.
extern "C" long long* sub_1413c8080(long long* out /* src: GUESS (medium) */, long long* account /* src: GUESS (medium) */, long long* a3, long long* a4, long long callback /* src: GUESS (medium) */) {
    void* h = g_bnet_ModDetails_dtor_pItem(0x23048);
    Struct_1413c8080_r9* r9 = (Struct_1413c8080_r9*)account[1];
    Pair16 v = {0, 0};
    if (r9) {
        _InterlockedIncrement((volatile long*)&r9->refCount);
    }
    v.lo = account[0];
    v.hi = account[1];
    out[0] = (long long)bnet_Session_GameAccountAuthRequest_ctor(h, &v, *a3, *a4, callback);
    out[1] = (long long)bnet_DeleteSessionTokenRequest_c8200;
    return out;
}
