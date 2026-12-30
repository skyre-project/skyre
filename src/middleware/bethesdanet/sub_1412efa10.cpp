// name: bnet::StartDownloadToFileRequest_1412efa10  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from its maker, sub_1412ee1e0)
// Reconstructs sub_1412efa10: allocates and registers a 0x23040-byte object via sub_141378090 and sub_1413485b0.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412efa10_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412efa10_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412efa10_ctx) == 0x1A78, "Struct_1412efa10_ctx layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void** bnet_DownloadToFileRequest_ctor_78090(void** self, void* download, void* a3, void* callback);  // 141378090

namespace {
struct ScopedHolder {
    void* ptr;
    void* (*deleter)(void*);
    ~ScopedHolder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};
}

extern "C" void* sub_1412efa10(void* self /* src: GUESS (medium) */, void* download /* src: GUESS (medium) */, void* a3, void* callback /* src: GUESS (medium) */) {
    void** mem = (void**)g_bnet_ModDetails_dtor_pItem(0x23040);
    ScopedHolder h;
    h.ptr = bnet_DownloadToFileRequest_ctor_78090(mem, download, a3, callback);
    h.deleter = bnet_DeleteObject_ede90;
    Struct_1412efa10_ctx* ctx = (Struct_1412efa10_ctx*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(ctx->network, self, &h);
    return self;
}
