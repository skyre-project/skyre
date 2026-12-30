// name: bnet::Mods::StartBundleRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class as in its named functions)
// sub_1412e12c0: string-keyed resolve into out-slot a1 via vtable getter on a3; returns a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e12c0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e12c0_o {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e12c0_o) == 0x1A78, "Struct_1412e12c0_o layout");
}

extern "C" unsigned char bnet_Library_IsRunning(void* self);  // 1412fce70
extern "C" void bnet_MakeOperation_AndQueueCallback_da4a0(void* self, unsigned long long key, void* arg);  // 1412da4a0
extern "C" void* bnet_Mods_BundleRequest_ctor_53f50(void* self, char* query, const wchar_t* callback);  // 141353f50
extern "C" void* bnet_DeleteObject_d7100(void* p);  // 1412d7100
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct Pend {
    long long v;
    void (*f)(long long);
};
struct Guard {
    long long v;
    void (*f)(long long);
    ~Guard() {
        if (f)
            f(v);
    }
};
}

extern "C" void* sub_1412e12c0(char* self /* src: GUESS (medium) */, void** query /* src: GUESS (medium) */, char* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning(self)) {
        Guard g;
        void* r = (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &g);
        bnet_MakeOperation_AndQueueCallback_da4a0(self, 0x1000000000006ULL, r);
        return self;
    }
    if (*query && *(char*)*query) {
        Guard g2;
        void* b = (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &g2);
        void* alloc = g_bnet_ModDetails_dtor_pItem(0x23040);
        Pend p;
        p.v = (long long)bnet_Mods_BundleRequest_ctor_53f50(alloc, (char*)query, (const wchar_t*)b);
        p.f = (void (*)(long long))bnet_DeleteObject_d7100;
        volatile long long z1 = 0;
        volatile long long z2 = 0;
        Struct_1412e12c0_o* o = (Struct_1412e12c0_o*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(o->network, self, &p);
        if (p.f)
            p.f(p.v);
        p.v = 0;
        return self;
    }
    Guard g3;
    void* r = (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &g3);
    bnet_MakeOperation_AndQueueCallback_da4a0(self, 0x1000000000001ULL, r);
    return self;
}
