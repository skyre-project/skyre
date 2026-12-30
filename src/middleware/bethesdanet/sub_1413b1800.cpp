// name: bnet::Session::NewExternalAuthRequest_1413b1800  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /external-login)
// sub_1413b1800: allocate 0x23048-byte object, init via sub_141435330 with {*a3,1} record, set a1[0]/a1[1]; returns a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Rec {
    unsigned int d;
    unsigned char b;
};
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Session_ExternalAuthRequest_ctor(void* self, void* a2, void* rec, void* callback);  // 141435330
extern "C" void bnet_DeleteSessionTokenRequest_b1960(char* self);  // 1413b1960

extern "C" void** sub_1413b1800(void** out /* src: GUESS (low) */, void* a2, unsigned int* providerPtr /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23048);
    Rec r;
    r.d = *providerPtr;
    r.b = 1;
    *out = bnet_Session_ExternalAuthRequest_ctor(v, a2, &r, callback);
    out[1] = (void*)bnet_DeleteSessionTokenRequest_b1960;
    return out;
}
