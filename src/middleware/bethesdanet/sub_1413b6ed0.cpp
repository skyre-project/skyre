// name: bnet::Session::NewCredentialsAuthRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /login)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b6ed0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6ed0_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b6ed0_p) == 0xC, "Struct_1413b6ed0_p layout");
}

extern "C" void* (*DAT_143356368)(unsigned);
extern "C" void* bnet_Session_CredentialsAuthRequest_ctor(void* a, void* b, long long c, long long d, long long e);  // 141437000
extern "C" void bnet_DeleteSessionTokenRequest_b7050(char* p);  // 1413b7050

extern "C" void* sub_1413b6ed0(void** out /* src: GUESS (medium) */, void** sessionPair /* src: GUESS (medium) */, long long* usernamePtr /* src: GUESS (medium) */, long long* passwordPtr /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* alloc = g_bnet_ModDetails_dtor_pItem(0x23048);
    void* v[2] = {0, 0};
    Struct_1413b6ed0_p* p = (Struct_1413b6ed0_p*)sessionPair[1];
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (Struct_1413b6ed0_p*)sessionPair[1];
    }
    long long c = *usernamePtr;
    v[0] = sessionPair[0];
    v[1] = p;
    out[0] = bnet_Session_CredentialsAuthRequest_ctor(alloc, v, c, *passwordPtr, callback);
    out[1] = (void*)bnet_DeleteSessionTokenRequest_b7050;
    return out;
}
