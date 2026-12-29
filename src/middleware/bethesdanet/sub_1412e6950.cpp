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
    long long unk4C0;  // 4C0
};
static_assert(sizeof(Struct_1412e6950_h) == 0x4C8, "Struct_1412e6950_h layout");
}

namespace {
// Struct_1412e6950_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e6950_v14 {
    unsigned char _pad_0[0x1A70];
    char* unk1A70;  // 1A70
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

extern "C" long long sub_1412e6950(long long a1, long long key /* src: GUESS (medium) */, long long filter /* src: GUESS (medium) */, char** a4) {
    if (!bnet_Library_IsRunning(a1)) {
        Holder holder;
        void* r = (*(void* (**)(void*, Holder*))(*a4 + 0x18))(a4, &holder);
        bnet_MakeOperation_AndQueueCallback_dace0(a1, 0x1000000000006ULL, r);
    } else {
        Holder holder;
        (*(void (**)(void*, Holder*))(*a4 + 0x18))(a4, &holder);
        ((Struct_1412e6950_h*)holder.h)->unk4C0 = key;
        SP v19;
        bnet_UserRegistry_Find(&v19, key);
        SP v23 = {0, 0};
        if (v19.c)
            _InterlockedIncrement(v19.c + 2);
        v23 = v19;
        if (std_shared_ptr_ReleaseAndTest(&v23)) {
            void* v12 = g_bnet_ModDetails_dtor_pItem(0x23040);
            SP v20 = {0, 0};
            if (v19.c)
                _InterlockedIncrement(v19.c + 2);
            v20 = v19;
            {
                Holder v21;
                v21.h = bnet_Mods_ContentSearchRequest_ctor(v12, &v20, filter, &holder);
                v21.rel = bnet_DeleteObject_d7800;
                Struct_1412e6950_v14* globalContext = (Struct_1412e6950_v14*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(globalContext->unk1A70, a1, &v21);
            }
            SpRelease(v19.c);
        } else {
            bnet_MakeOperation_AndQueueCallback_dace0(a1, 0x3000000000000ULL, &holder);
            SpRelease(v19.c);
        }
    }
    return a1;
}
