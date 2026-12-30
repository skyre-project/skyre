// name: bnet::StartSessionResumeTokenRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141389400: builds a temp {ptr,ctrl} pair from a2 via vfunc+0x18 and IAT alloc, runs callee chain, releases a2 refs; returns a1.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141389400_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141389400_c {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141389400_c) == 0xC, "Struct_141389400_c layout");
}

namespace {
// Struct_141389400_w: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141389400_w {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141389400_w) == 0x10, "Struct_141389400_w layout");
}

namespace {
// Struct_141389400_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141389400_a2 {
    void* session;                        // 00  src: GUESS (medium)
    char* sessionControl;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141389400_a2) == 0x10, "Struct_141389400_a2 layout");
}

namespace {
// Struct_141389400_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141389400_v8 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141389400_v8) == 0x1A78, "Struct_141389400_v8 layout");
}

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" char* bnet_SessionResumeTokenRequest_ctor(char* self, void** session, void** arguments);  // 141414380
extern "C" void* (*DAT_143356368)(unsigned int size);

namespace {
struct Guard {
    void* obj;
    void (*del)(void*);
    ~Guard() { obj = 0; }
};
struct Pair {
    void* p0;
    void* p1;
};
struct Tmp {
    char* v11;
    void (*v12)(void*);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141389400(void* out /* src: GUESS (medium) */, Struct_141389400_a2* object /* src: GUESS (low) */, char* callback /* src: GUESS (medium) */) {
    Guard g;
    Pair pair;
    Tmp t;

    void* arguments = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &g);
    char* memory = (char*)g_bnet_ModDetails_dtor_pItem(0x23040);
    pair.p0 = 0;
    pair.p1 = 0;
    Struct_141389400_c* c = (Struct_141389400_c*)object->sessionControl;
    if (c) {
        _InterlockedIncrement((volatile long*)&c->useCount);
        c = (Struct_141389400_c*)object->sessionControl;
    }
    pair.p0 = object->session;
    pair.p1 = c;
    t.v11 = bnet_SessionResumeTokenRequest_ctor(memory, (void**)&pair, (void**)arguments);
    t.v12 = (void (*)(void*))bnet_DeleteObject_ede90;
    Struct_141389400_v8* globalContext = (Struct_141389400_v8*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(globalContext->network, out, &t.v11);
    if (t.v12)
        t.v12(t.v11);
    t.v11 = 0;
    if (g.del)
        g.del(g.obj);
    g.obj = 0;
    Struct_141389400_w* w = (Struct_141389400_w*)object->sessionControl;
    if (w) {
        if (_InterlockedExchangeAdd((volatile long*)&w->useCount, -1) == 1) {
            (*(void (**)(void*))(w->vtbl))(w);
            if (_InterlockedExchangeAdd((volatile long*)&w->weakCount, -1) == 1)
                (*(void (**)(void*))(w->vtbl + 8))(w);
        }
    }
    return out;
}
