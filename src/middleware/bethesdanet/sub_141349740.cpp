// name: bnet::Request::AddHeader  // src: GUESS (confidence: high) (all callers pass the request, a header name (L"Accept") and a value; adds the pair to the request's list)
// sub_141349740 -- builds two stack scratch containers (a 0x80-byte one via sub_1412dc0e0 and a ~8KB
// inline-buffer one initialised in place), fills the second from *src (sub_14134a850), hands the first
// to sub_1412ea460(self+0x1378, first), then lets both containers go out of scope: each frees its heap
// block (if one was taken) through the allocator-hook pair DAT_143356368/DAT_143356370.  Compiled /GS
// (stack cookie) with a >4KB frame (__chkstk) and a C++ EH frame.
extern "C" long long DAT_143356368;  // allocator-hook "enabled" flag (pointer-sized; tested != 0)
extern "C" void (*DAT_143356370)(void*);  // allocator-hook free()
extern "C" void FixedString_33_ctor(void*);  // 1412dc0e0
extern "C" void FixedString_Append_4a850(void*, void*);  // 14134a850
extern "C" void bnet_FixedVector_push_back_ea460(void*, void*);  // 1412ea460

#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141349740_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349740_self {
    unsigned char _pad_0[0x1378];
    unsigned char headers[0x8];  // 1378  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141349740_self) == 0x1380, "Struct_141349740_self layout");
}
namespace {
static __forceinline void HookFree(void* p, void (*fn)(void*)) {
    if (g_bnet_ModDetails_dtor_pItem != 0 && fn) fn(p);
}

struct Small {  // 0x80 bytes, constructed out-of-line
    void* data;
    char rest[0x78];
    Small() { FixedString_33_ctor(this); }
    ~Small() {
        void (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (data) HookFree(data, fn);
    }
};

struct Big {  // 0x1fc0 bytes: 3 pointers + counters + inline scratch buffer
    void* data;  // +0
    long long f1;  // +8
    long long f2;                       // +0x10
    long long f3;                       // +0x18
    unsigned short f4;                  // +0x20
    char buf[0x1fc0 - 0x28];
    Big(void** srcp) {
        data = 0;
        f2 = 0;
        _ReadWriteBarrier();
        f3 = 0;
        f4 = 0;
        f1 = 0;
        FixedString_Append_4a850(this, *srcp);
    }
    ~Big() {
        void (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (data) {
            HookFree(data, fn);
            data = 0;
            _ReadWriteBarrier();
            f1 = 0;
            _ReadWriteBarrier();
            f2 = 0;
        }
    }
};
}

extern "C" void sub_141349740(Struct_141349740_self* self, void* /*unused*/, void** src) {
    Small small;
    Big big(src);
    bnet_FixedVector_push_back_ea460(&self->headers, &small);
}
