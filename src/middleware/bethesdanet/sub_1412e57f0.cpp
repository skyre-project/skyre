// name: bnet::Mods::StartRequest_1412e57f0  // src: GUESS (confidence: low) (dispatch on bnet::Library::IsRunning; build callback records via vtable+0x18, run helpers, invoke cleanups; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e57f0: dispatch on sub_1412fce70; build callback records via vtable+0x18, run helpers, invoke cleanups; returns a1.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e57f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e57f0_s {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e57f0_s) == 0x1A78, "Struct_1412e57f0_s layout");
}

struct Fn {
    long long a;
    void (*f)(long long);
};

extern "C" bool bnet_Library_IsRunning(void* self);  // 1412fce70
extern "C" void* bnet_Mods_SearchContentListRequest_ctor(void* a, unsigned int b, void* c, void* d);  // 141367380
extern "C" void bnet_client_MakeErrorResult_daa20(void* self, unsigned long long key, void* v);  // 1412daa20
extern "C" void bnet_DeleteObject_d7780(long long p);  // 1412d7780
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_1412e57f0(void* object /* src: GUESS (low) */, void* query /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    try {
        if (!bnet_Library_IsRunning(object)) {
            Fn fn;
            void* copy = (*(void* (**)(void*, Fn*))(*(char**)factory + 0x18))(factory, &fn);
            bnet_client_MakeErrorResult_daa20(object, 0x1000000000006ULL, copy);
            if (fn.f)
                fn.f(fn.a);
            return object;
        } else {
            Fn fn1;
            Fn fn2;
            void* requestCallback = (*(void* (**)(void*, Fn*))(*(char**)factory + 0x18))(factory, &fn2);
            void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
            fn1.a = (long long)bnet_Mods_SearchContentListRequest_ctor(obj, 0x11, query, requestCallback);
            fn1.f = (void (*)(long long))bnet_DeleteObject_d7780;
            long long copy = 0;
            long long callableEnd = 0;
            Struct_1412e57f0_s* s = (Struct_1412e57f0_s*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(s->network, object, &fn1);
            if (fn1.f)
                fn1.f(fn1.a);
            fn1.a = 0;
            if (fn2.f)
                fn2.f(fn2.a);
            return object;
        }
    } catch (...) {
        throw;
    }
}
