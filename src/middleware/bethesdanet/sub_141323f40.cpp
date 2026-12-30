// name: bnet::Account::StartRequest_141323f40  // src: GUESS (confidence: low) (resolves a vtable out-pair, fetches a 0x23040 alloc, builds a deleter-pair and dispatches via bnet::Network::StartRequest; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141323f40: resolves a vtable out-pair, fetches a 0x23040 alloc, builds a deleter-pair and dispatches via sub_1413485b0; returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_141323f40_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141323f40_v7 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141323f40_v7) == 0x1A78, "Struct_141323f40_v7 layout");
}
struct PtrFn {
    void* p;
    void (*f)(void*);
};
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Account_ResendVerificationRequest_ctor(void* a, void* b, void* c);  // 1413bb920
extern "C" void bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" void* (*DAT_143356368)(unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141323f40(char* out /* src: GUESS (medium) */, char* request /* src: GUESS (medium) */, char* callback /* src: GUESS (medium) */) {
    PtrFn o;
    PtrFn r;
    void* copy = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &o);
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    r.p = bnet_Account_ResendVerificationRequest_ctor(requestMem, request, copy);
    r.f = bnet_DeleteObject_ede90;
    Struct_141323f40_v7* globalContext = (Struct_141323f40_v7*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(globalContext->network, out, &r);
    if (r.f)
        r.f(r.p);
    r.p = 0;
    if (o.f)
        o.f(o.p);
    return out;
}
