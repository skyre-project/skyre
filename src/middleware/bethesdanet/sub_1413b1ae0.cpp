// name: bnet::Session::NewExternalAuthRequest_1413b1ae0  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /external-login)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Session_ExternalAuthRequest_ctor(void* rcx, void* rdx, int* r8, void* r9);  // 141435330

extern "C" long long sub_1413b1ae0(void* a1, int* a2, void* callback /* src: GUESS (medium) */) {
    struct {
        int v;
        char f;
    } s;
    void* p = g_bnet_ModDetails_dtor_pItem(0x23048);
    s.v = *a2;
    s.f = 1;
    return bnet_Session_ExternalAuthRequest_ctor(p, a1, &s.v, callback);
}
