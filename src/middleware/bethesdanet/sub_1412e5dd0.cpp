// name: bnet::Mods::StartContentSearchRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e5dd0: cloned from sub_1412e57f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1412e5dd0: dispatch on sub_1412fce70; build callback records via vtable+0x18, run helpers, invoke cleanups; returns a1.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e5dd0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e5dd0_s {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e5dd0_s) == 0x1A78, "Struct_1412e5dd0_s layout");
}

struct Fn {
    long long a;
    void (*f)(long long);
};

extern "C" bool bnet_Library_IsRunning(void* self);  // 1412fce70
extern "C" void* bnet_ContentSearchRequest_ctor(void* a, unsigned int b, void* c, void* d);  // 141369110
extern "C" void bnet_MakeOperation_AndQueueCallback_dace0(void* self, unsigned long long key, void* v);  // 1412dace0
extern "C" void bnet_DeleteObject_d7800(long long p);  // 1412d7800
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_1412e5dd0(void* object /* src: GUESS (low) */, void* filter /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    try {
        if (!bnet_Library_IsRunning(object)) {
            Fn fn;
            void* copy = (*(void* (**)(void*, Fn*))(*(char**)factory + 0x18))(factory, &fn);
            bnet_MakeOperation_AndQueueCallback_dace0(object, 0x1000000000006ULL, copy);
            if (fn.f)
                fn.f(fn.a);
            return object;
        } else {
            Fn fn1;
            Fn fn2;
            void* requestCallback = (*(void* (**)(void*, Fn*))(*(char**)factory + 0x18))(factory, &fn2);
            void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
            fn1.a = (long long)bnet_ContentSearchRequest_ctor(obj, 0x11, filter, requestCallback);
            fn1.f = (void (*)(long long))bnet_DeleteObject_d7800;
            long long copy = 0;
            long long callableEnd = 0;
            Struct_1412e5dd0_s* s = (Struct_1412e5dd0_s*)bnet_GetGlobalContext();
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
