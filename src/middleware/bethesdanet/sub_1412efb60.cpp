// name: bnet::StartSimpleDownload_1412efb60  // src: GUESS (confidence: medium) (allocates via IAT, calls sub_141378520 to build a request object, dispatches it via bnet::Network::StartRequest, then runs an optional cleanup callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412efb60: allocates via IAT, calls sub_141378520 to build a request object, dispatches it via sub_1413485b0, then runs an optional cleanup callback.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412efb60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412efb60_p {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412efb60_p) == 0x1A78, "Struct_1412efb60_p layout");
}

extern "C" void* DAT_143356368;
extern "C" void* bnet_SimpleDownloadRequest_ctor_78520(void* a, int b, int c, int d, long long e, long long f, char g);  // 141378520
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void bnet_DeleteObject_ede90(void* p);  // 1412ede90

namespace {
struct Cleanup {
    void* obj;
    void (*fn)(void*);
    ~Cleanup() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_1412efb60(void* self /* src: GUESS (medium) */, int a2, int body /* src: GUESS (medium) */, int bodySize /* src: GUESS (medium) */, long long progress /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x21ff0);
    Cleanup g;
    g.obj = bnet_SimpleDownloadRequest_ctor_78520(memory, a2, body, bodySize, progress, callback, 0);
    g.fn = bnet_DeleteObject_ede90;
    Struct_1412efb60_p* p = (Struct_1412efb60_p*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(p->network, self, &g.obj);
    return self;
}
