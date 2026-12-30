// name: bnet::StartSessionRequest_1412f6510  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// a2..a4 are 64-bit passthroughs to sub_141381470 (retail mov rbp,rdx / rsi,r8 / rdi,r9 then back): not ints.
// Allocates an object via the MM allocator, runs the callee chain with an owned pointer+deleter pair, returns a1.
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412f6510_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f6510_t {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f6510_t) == 0x1A78, "Struct_1412f6510_t layout");
}

namespace {
struct Pair {
    void* p;
    void (*d)(void*);
};
struct Guard {
    Pair v;
    ~Guard() {
        if (v.d) v.d(v.p);
    }
};
}

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_SessionRequest_ctor_81470(void* mem, long long a2, long long a3, long long a4, void* v9);  // 141381470
extern "C" void bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" void* DAT_143356368;

extern "C" void* sub_1412f6510(char* self /* src: GUESS (medium) */, long long event /* src: GUESS (medium) */, long long text /* src: GUESS (medium) */, long long severity /* src: GUESS (low) */, char* callback /* src: GUESS (medium) */) {
    Guard g;
    Pair o;
    void* copy = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &g.v);
    void* mem = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    o.p = bnet_SessionRequest_ctor_81470(mem, event, text, severity, copy);
    o.d = (void (*)(void*))bnet_DeleteObject_ede90;
    Struct_1412f6510_t* t = (Struct_1412f6510_t*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(t->network, self, &o);
    if (o.d) o.d(o.p);
    o.p = 0;
    return self;
}
