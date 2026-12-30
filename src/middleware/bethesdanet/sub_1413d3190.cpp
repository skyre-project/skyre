// name: bnet::Request::AddHeader_Pair  // src: GUESS (confidence: medium) (Inserts a key-value string pair into the map at a1 + 0x1378)
// Inserts a key-value string pair into the map at a1 + 0x1378.
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1413d3190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3190_a1 {
    unsigned char _pad_0[0x1378];
    unsigned char headers[0x8];  // 1378  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d3190_a1) == 0x1380, "Struct_1413d3190_a1 layout");
}

extern "C" void* FixedString_33_ctor(void* dest, void* wideText);  // 1412dc0e0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" char FixedString_Assign_e6e40(unsigned long long* self, const char* text, unsigned long long length);  // 1412e6e40
extern "C" long long bnet_FixedVector_push_back_ea460(long long* self, void* header);  // 1412ea460

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct WStr {
    void* p0;
    unsigned long long p1;
    unsigned long long p2;
    unsigned long long p3;
    unsigned short s4;
    char pad[0x80 - 0x22];

    __forceinline WStr() {
        p0 = 0;
        p2 = 0;
        p3 = 0;
        s4 = 0;
        p1 = 0;
    }
    __forceinline WStr(void* src) {
        FixedString_33_ctor(this, src);
    }
    __forceinline ~WStr() {
        if (p0) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p0);
            }
            p0 = 0;
            p1 = 0;
            p2 = 0;
        }
    }
};

struct Pair {
    WStr first;
    WStr second;
    char pad[0x2040 - sizeof(WStr) * 2];

    __forceinline Pair(void* k, const char* v) : first(k), second() {
        unsigned long long len = bnet_StringLength(v);
        FixedString_Assign_e6e40((unsigned long long*)&second, v, len + 1);
    }
};
}

extern "C" void sub_1413d3190(Struct_1413d3190_a1* self /* src: GUESS (medium) */, void** headerKey /* src: GUESS (medium) */, const char* headerValue /* src: GUESS (medium) */) {
    Pair p(*headerKey, headerValue);
    bnet_FixedVector_push_back_ea460((long long*)&self->headers, &p);
}
