// name: bnet::Catalog::StartListCategoryPathChildrenRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from its answer handler)
// sub_1413d97f0: dispatches or allocates and enqueues a task record via vfunc +0x18
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d97f0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d97f0_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d97f0_ctx) == 0x1A78, "Struct_1413d97f0_ctx layout");
}

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_DeleteObject_d7f30(void* p);  // 1413d7f30
extern "C" void* bnet_MakeOperation_AndQueueCallback_d83f0(void* a1, long long error, long long* callback);  // 1413d83f0
extern "C" void* bnet_Catalog_ListCategoryChildrenRequest_ctor(void* mem, long long options, void* callback);  // 14143edc0

extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct ScopedPtr {
    void* ptr;
    void* (*dtor)(void*);
    ~ScopedPtr() {
        if (dtor)
            dtor(ptr);
    }
};

struct TaskPacket {
    void* ptr;
    void* (*dtor)(void*);
    void* pad0;
    void* pad1;
    void* pad2;
    void* pad3;
};
}  // namespace

extern "C" void* sub_1413d97f0(void* out /* src: GUESS (medium) */, long long options /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    bool is_async = bnet_Library_IsRunning();
    void** vtbl = *(void***)factory;
    if (!is_async) {
        ScopedPtr sp;
        long long* res = ((long long* (*)(void*, void*))vtbl[3])(factory, &sp);
        bnet_MakeOperation_AndQueueCallback_d83f0(out, 0x1000000000006LL, res);
        return out;
    } else {
        ScopedPtr sp_inner;
        void* inner = ((void* (*)(void*, void*))vtbl[3])(factory, &sp_inner);
        void* raw = g_bnet_ModDetails_dtor_pItem(0x23040);
        void* obj = bnet_Catalog_ListCategoryChildrenRequest_ctor(raw, options, inner);

        TaskPacket pkt;
        pkt.ptr = obj;
        pkt.dtor = bnet_DeleteObject_d7f30;
        pkt.pad2 = nullptr;
        pkt.pad3 = nullptr;

        Struct_1413d97f0_ctx* ctx = (Struct_1413d97f0_ctx*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(ctx->network, out, &pkt);
        if (pkt.dtor)
            pkt.dtor(pkt.ptr);
        pkt.ptr = nullptr;
        return out;
    }
}
