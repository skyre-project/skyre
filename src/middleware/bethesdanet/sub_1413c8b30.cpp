// name: bnet::Session::NewGameAccountExternalAuthRequest_1413c8b30  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/external-login)
// sub_1413c8b30: allocate 0x23048-byte object, build temp {dword, byte}, call sub_141437ab0, set vtable slot.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Session_GameAccountExternalAuthRequest_ctor(void* obj, long long, long long a3, unsigned* p, long long a5, long long callback);  // 141437ab0
extern "C" void bnet_DeleteSessionTokenRequest_c8ca0(char* a1);  // 1413c8ca0

extern "C" void** sub_1413c8b30(void** out /* src: GUESS (medium) */, long long a2, long long* a3, unsigned* providerPtr /* src: GUESS (medium) */, long long* tokenPtr /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    struct {
        unsigned v;
        unsigned char f;
    } t;
    void* p = g_bnet_ModDetails_dtor_pItem(0x23048);
    t.v = *providerPtr;
    long long x = *a3;
    long long y = *tokenPtr;
    t.f = 1;
    *out = bnet_Session_GameAccountExternalAuthRequest_ctor(p, a2, x, (unsigned*)&t, y, callback);
    out[1] = (void*)&bnet_DeleteSessionTokenRequest_c8ca0;
    return out;
}
