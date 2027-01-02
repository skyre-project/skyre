// name: bnet::Session::NewCredentialsAuthRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /login)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned);
extern "C" void* bnet_Session_CredentialsAuthRequest_ctor(void* a, void* b, long long c, long long d, long long e);  // 141437000
extern "C" void bnet_DeleteSessionTokenRequest_b7050(char* p);  // 1413b7050

extern "C" void* sub_1413b6ed0(void** out /* src: GUESS (medium) */, void** sessionPair /* src: GUESS (medium) */, long long* usernamePtr /* src: GUESS (medium) */, long long* passwordPtr /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* alloc = g_bnet_ModDetails_dtor_pItem(0x23048);
    void* v[2] = {0, 0};
    CountedObject* p = (CountedObject*)sessionPair[1];
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (CountedObject*)sessionPair[1];
    }
    long long c = *usernamePtr;
    v[0] = sessionPair[0];
    v[1] = p;
    out[0] = bnet_Session_CredentialsAuthRequest_ctor(alloc, v, c, *passwordPtr, callback);
    out[1] = (void*)bnet_DeleteSessionTokenRequest_b7050;
    return out;
}
