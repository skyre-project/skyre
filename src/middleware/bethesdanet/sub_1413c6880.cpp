// name: bnet::Session::NewGameAccountLinkResolveRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/link/resolve)
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413c6880_rc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413c6880_rc {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413c6880_rc) == 0x10, "Struct_1413c6880_rc layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Session_GameAccountLinkResolveRequest_ctor(void*, void*, void*, void*, long long);  // 141437410
extern "C" void bnet_DeleteSessionTokenRequest_c6a50(char* a1);  // 1413c6a50

struct SP {
    void* p;
    Struct_1413c6880_rc* rc;
};

// Builds three shared-ref pairs on the stack, calls factory, stores result + vfn into out.
extern "C" void** sub_1413c6880(void** out /* src: GUESS (medium) */, SP* object /* src: GUESS (low) */, SP* session /* src: GUESS (medium) */, SP* a4, long long callback /* src: GUESS (medium) */) {
    void* r10 = g_bnet_ModDetails_dtor_pItem(0x23048);
    SP v17, v18, v19;
    v17.p = 0;
    v17.rc = 0;
    if (a4->rc) {
        _InterlockedIncrement((volatile long*)(a4->rc)->unk08);
    }
    v17.p = a4->p;
    v17.rc = a4->rc;
    v18.p = 0;
    v18.rc = 0;
    if (session->rc) {
        _InterlockedIncrement((volatile long*)(session->rc)->unk08);
    }
    v18.p = session->p;
    v18.rc = session->rc;
    v19.p = 0;
    v19.rc = 0;
    if (object->rc) {
        _InterlockedIncrement((volatile long*)(object->rc)->unk08);
    }
    v19.p = object->p;
    v19.rc = object->rc;
    *out = bnet_Session_GameAccountLinkResolveRequest_ctor(r10, &v19, &v18, &v17, callback);
    out[1] = (void*)bnet_DeleteSessionTokenRequest_c6a50;
    return out;
}
