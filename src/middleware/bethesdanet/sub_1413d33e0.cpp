// name: bnet::Request::AddHeader_WidePair  // src: GUESS (confidence: medium) (Inserts a wide-string key-value pair into the map at a1 + 0x1378)
// Inserts a wide-string key-value pair into the map at a1 + 0x1378.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d33e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d33e0_a1 {
    unsigned char _pad_0[0x1378];
    unsigned char headers[0x8];  // 1378  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d33e0_a1) == 0x1380, "Struct_1413d33e0_a1 layout");
}

typedef long long i64;
typedef unsigned short u16;
typedef unsigned long long u64;

extern "C" void FixedStringW_48_Append(i64* self, const u16* src, u64 n);  // 1412ddcc0
extern "C" void FixedStringW_Append(unsigned long long* target, const wchar_t* text, unsigned long long length);  // 1412ddef0
extern "C" long long bnet_FixedVector_push_back_ea460(long long* self, void* header);  // 1412ea460

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct SrcWStr {
    const wchar_t* begin;
    const wchar_t* end;
    const wchar_t* cap;
    u64 len;
    wchar_t inline_buf[1];
};

struct WStr {
    void* p0;
    u64 p1;
    u64 p2;
    u64 p3;
    u16 s4;
    char pad[0x80 - 0x22];

    __forceinline WStr() {
        p0 = 0;
        p2 = 0;
        p3 = 0;
        s4 = 0;
        p1 = 0;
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

    __forceinline Pair(const SrcWStr* a2, const SrcWStr* a3) : first(), second() {
        const wchar_t* s1 = a2->begin;
        if (((char*)a2->cap - (char*)s1) >> 1 == 0)
            s1 = a2->inline_buf;
        FixedStringW_48_Append((i64*)&first, (const u16*)s1, a2->len);

        const wchar_t* s2 = a3->begin;
        if (((char*)a3->cap - (char*)s2) >> 1 == 0)
            s2 = a3->inline_buf;
        FixedStringW_Append((unsigned long long*)&second, s2, a3->len);
    }
};
}

extern "C" void sub_1413d33e0(Struct_1413d33e0_a1* self /* src: GUESS (medium) */, const SrcWStr* rec /* src: GUESS (low) */, const SrcWStr* headerValue /* src: GUESS (medium) */) {
    Pair p(rec, headerValue);
    bnet_FixedVector_push_back_ea460((long long*)&self->headers, &p);
}
