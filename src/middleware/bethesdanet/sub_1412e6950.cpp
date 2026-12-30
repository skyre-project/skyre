// name: bnet::Mods::SearchPlayerContent  // src: GUESS (confidence: high) (starts the content search request; callers register it under the name bnet::Mods::SearchPlayerContent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e6950: conditional acquire of a shared resource and dispatch; returns a1.
// a4 is a provider object whose vfunc +0x18 fills a {handle, release-fn} pair.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e6950_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e6950_h {
    unsigned char _pad_0[0x4C0];
    long long userID;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e6950_h) == 0x4C8, "Struct_1412e6950_h layout");
}

namespace {
// Struct_1412e6950_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e6950_v14 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e6950_v14) == 0x1A78, "Struct_1412e6950_v14 layout");
}

namespace {
struct SP {
    void* p;
    volatile long* c;
};  // shared pointer: {ptr, control block}
struct Holder {  // handle with release callback
    long long h;
    void (*rel)(long long);
    Holder() {}
    __forceinline ~Holder() {
        if (rel) rel(h);
    }
};

__forceinline void SpRelease(volatile long* c) {
    if (c) {
        if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
            (**(void (***)(volatile long*))c)(c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)c + 8))(c);
        }
    }
}
}

extern "C" bool bnet_Library_IsRunning(long long a);  // 1412fce70
extern "C" void bnet_MakeOperation_AndQueueCallback_dace0(long long a, unsigned long long key, void* p);  // 1412dace0
extern "C" SP* bnet_UserRegistry_Find(SP* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" char* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, long long a, void* arg);  // 1413485b0
extern "C" long long bnet_Mods_ContentSearchRequest_ctor(void* a, SP* b, long long c, Holder* d);  // 141368f70
extern "C" void bnet_DeleteObject_d7800(long long a);  // 1412d7800
extern "C" void* (*DAT_143356368)(unsigned long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412e6950(long long self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, long long filter /* src: GUESS (medium) */, char** factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning(self)) {
        Holder holder;
        void* r = (*(void* (**)(void*, Holder*))(*factory + 0x18))(factory, &holder);
        bnet_MakeOperation_AndQueueCallback_dace0(self, 0x1000000000006ULL, r);
    } else {
        Holder holder;
        (*(void (**)(void*, Holder*))(*factory + 0x18))(factory, &holder);
        ((Struct_1412e6950_h*)holder.h)->userID = key;
        SP registryOut;
        bnet_UserRegistry_Find(&registryOut, key);
        SP checkRef = {0, 0};
        if (registryOut.c)
            _InterlockedIncrement(registryOut.c + 2);
        checkRef = registryOut;
        if (std_shared_ptr_ReleaseAndTest(&checkRef)) {
            void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
            SP requestRef = {0, 0};
            if (registryOut.c)
                _InterlockedIncrement(registryOut.c + 2);
            requestRef = registryOut;
            {
                Holder requestHolder;
                requestHolder.h = bnet_Mods_ContentSearchRequest_ctor(requestMem, &requestRef, filter, &holder);
                requestHolder.rel = bnet_DeleteObject_d7800;
                Struct_1412e6950_v14* globalContext = (Struct_1412e6950_v14*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(globalContext->network, self, &requestHolder);
            }
            SpRelease(registryOut.c);
        } else {
            bnet_MakeOperation_AndQueueCallback_dace0(self, 0x3000000000000ULL, &holder);
            SpRelease(registryOut.c);
        }
    }
    return self;
}
