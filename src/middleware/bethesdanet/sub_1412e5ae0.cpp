// name: bnet::Mods::StartSearchCollectionRequest_1412e5ae0  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// sub_1412e5ae0: dispatches platform request or wraps error result via vfunc +0x18
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e5ae0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e5ae0_mgr {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e5ae0_mgr) == 0x1A78, "Struct_1412e5ae0_mgr layout");
}

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" void bnet_DeleteObject_d77c0(void* p);  // 1412d77c0
extern "C" long long bnet_MakeOperation_AndQueueCallback_dac30(long long self, long long error, long long* a3);  // 1412dac30
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Mods_SearchCollectionRequest_ctor_68680(void* self, unsigned int platform, void* query, const wchar_t* contentType);  // 141368680

extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct Holder {
    void* ptr;
    void (*dtor)(void*);
    __forceinline ~Holder() {
        if (dtor)
            dtor(ptr);
    }
};

struct Holder2 {
    void* ptr;
    void (*dtor)(void*);
    long long pad0;
    long long pad1;
    __forceinline ~Holder2() {
        if (dtor)
            dtor(ptr);
    }
};
}  // namespace

extern "C" long long sub_1412e5ae0(long long self /* src: GUESS (medium) */, void* query /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    bool ok = bnet_Library_IsRunning();
    void** vtbl = *(void***)factory;
    if (!ok) {
        Holder h;
        long long* res = ((long long* (*)(void*, Holder*))vtbl[3])(factory, &h);
        bnet_MakeOperation_AndQueueCallback_dac30(self, 0x1000000000006LL, res);
        return self;
    } else {
        Holder h2;
        ((Holder * (*)(void*, Holder*)) vtbl[3])(factory, &h2);
        void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
        Holder2 h1;
        h1.ptr = bnet_Mods_SearchCollectionRequest_ctor_68680(mem, 0x11, query, (const wchar_t*)&h2);
        h1.dtor = &bnet_DeleteObject_d77c0;
        h1.pad0 = 0;
        h1.pad1 = 0;
        Struct_1412e5ae0_mgr* mgr = (Struct_1412e5ae0_mgr*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(mgr->network, (void*)self, &h1);
        if (h1.dtor)
            h1.dtor(h1.ptr);
        h1.ptr = nullptr;
        h1.dtor = nullptr;
        return self;
    }
}
