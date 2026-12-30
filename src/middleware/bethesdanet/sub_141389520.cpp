// name: bnet::StartSessionResumeRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141389520: resolves a ref pair via vfuncs, dispatches through sub_1413485b0, then releases the refcounted handle at a2[1].
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141389520_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141389520_v8 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141389520_v8) == 0x1A78, "Struct_141389520_v8 layout");
}

namespace {
struct Ref {
    void* p;
    void (*rel)(void*);
    ~Ref() {}
};
struct RC {
    void** vt;
    volatile long strong;
    volatile long weak;
};
}

extern "C" void* sub_141308af0(void* x);
extern "C" void* bnet_SessionResumeRequest_ctor(void* a, void* b, void* c);  // 141414190
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* (*DAT_143356368)(unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141389520(void* out /* src: GUESS (medium) */, void** user /* src: GUESS (low) */, void** onResult /* src: GUESS (low) */) {
    void* token = sub_141308af0(*user);
    Ref a;
    Ref b;
    void* copy = (*(void* (**)(void*, void*))((char*)*onResult + 0x18))(onResult, &b.p);
    void* requestMemory = g_bnet_ModDetails_dtor_pItem(0x23048);
    a.p = bnet_SessionResumeRequest_ctor(requestMemory, token, copy);
    a.rel = bnet_DeleteObject_ede90;
    Struct_141389520_v8* globalContext = (Struct_141389520_v8*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(globalContext->network, out, &a);
    if (a.rel)
        a.rel(a.p);
    a.p = 0;
    if (b.rel)
        b.rel(b.p);
    b.p = 0;
    RC* o = (RC*)user[1];
    if (o) {
        if (_InterlockedExchangeAdd(&o->strong, -1) == 1) {
            ((void (*)(RC*))o->vt[0])(o);
            if (_InterlockedExchangeAdd(&o->weak, -1) == 1)
                ((void (*)(RC*))o->vt[1])(o);
        }
    }
    return out;
}
