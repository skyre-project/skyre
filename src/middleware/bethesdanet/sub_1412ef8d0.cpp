// name: bnet::StartDownloadToFileRequest_1412ef8d0  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from its maker, sub_1412ee1e0)
// sub_1412ef8d0: allocate, build result via 141378020, register cleanup 1412ede90, dispatch through 1413485b0, run cleanup, return a1.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ef8d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ef8d0_p {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ef8d0_p) == 0x1A78, "Struct_1412ef8d0_p layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_DownloadToFileRequest_ctor_78020(void* a, void* b, void* c);  // 141378020
extern "C" void bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412ef8d0(void* self /* src: GUESS (medium) */, void* download /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    Guard g;
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    g.obj = bnet_DownloadToFileRequest_ctor_78020(requestMem, download, factory);
    g.fn = bnet_DeleteObject_ede90;
    Struct_1412ef8d0_p* p = (Struct_1412ef8d0_p*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(p->network, self, &g.obj);
    return self;
}
