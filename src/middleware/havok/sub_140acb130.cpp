// name: hkbEventQueue_Reserve  // src: GUESS (confidence: high) (enlarges the ring buffer of 0x18-byte events to twice its size or the asked one on the thread's heap)
// sub_140acb130: grow a ring-buffer of 0x18-byte entries (capacity doubles, min = requested).
// Allocates through the per-thread allocator (TLS record +0x58: vtable slot 1 = alloc, slot 2 = free),
// re-linearises the live range, releases the old storage.
#include "global_names.h"  // global names

namespace {
// Struct_140acb130_od_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acb130_od_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140acb130_nd_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acb130_nd_el {
    unsigned char unk00[0x18];  // 00
};
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" char DAT_14325a844[];
extern "C" void hkString_memCpy(void* dst, void* src, unsigned long long n);  // 140aa5f70

struct RingBuf {
    char* data;                         // +0x00
    int cap;                            // +0x08
    int head;                           // +0x0c
    int tail;                           // +0x10
    int count;                          // +0x14
};

static void* tls_alloc_obj() {
    return *(void**)((char*)TlsGetValue(*(unsigned int*)hkMemoryRouter_s_memoryRouter) + 0x58);
}

extern "C" void sub_140acb130(RingBuf* b, int want) {
    if (b->cap >= want)
        return;
    int dbl = b->cap * 2;
    if (want <= dbl)
        want = dbl;
    void* a = tls_alloc_obj();
    typedef void* (*AllocFn)(void*, unsigned long long);
    char* nd = (char*)((AllocFn)(*(void***)a)[1])(a, (unsigned long long)want * 0x18);
    char* od = b->data;
    if (od) {
        if (b->count != 0) {
            if (b->head < b->tail) {
                hkString_memCpy(nd, (char*)&((Struct_140acb130_od_el*)od)[(long long)b->head], (unsigned long long)b->count * 0x18);
            } else {
                int first = b->cap - b->head;
                hkString_memCpy(nd, (char*)&((Struct_140acb130_od_el*)od)[(long long)b->head], (unsigned long long)first * 0x18);
                hkString_memCpy((char*)&((Struct_140acb130_nd_el*)nd)[(long long)first], od, (unsigned long long)b->tail * 0x18);
            }
        }
        b->tail = b->count;
        b->head = 0;
    }
    if (b->cap != 0) {
        void* a2 = tls_alloc_obj();
        typedef void (*FreeFn)(void*, void*, unsigned long long);
        ((FreeFn)(*(void***)a2)[2])(a2, od, (unsigned long long)b->cap * 0x18);
    }
    b->data = nd;
    b->cap = want;
}
