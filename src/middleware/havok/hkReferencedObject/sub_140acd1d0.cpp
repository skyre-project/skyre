// name: hkbBehaviorGraph::generate  // src: LE_MAP (?generate@hkbBehaviorGraph@@QAEXABVhkbContext@@AAVhkbGeneratorOutput@@_NM2@Z, matched by unique string "LthkbBehaviorGraph::generate")
// sub_140acd1d0: Havok behavior-graph generate driver (hkbBehaviorGraph::generate-style).
// Opens timer scopes (per-thread timer stack via TlsGetValue), carves two scratch arrays from the per-thread
// stack allocator, fills a generate-context frame, then runs the generate / generateInternal / postGenerate stages.
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/Struct_140acbb50.h"

namespace {
// Struct_140acd1d0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acd1d0_blk {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140acd1d0_blk) == 0x88, "Struct_140acd1d0_blk layout");
}

namespace {
// Struct_140acd1d0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acd1d0_e {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* splitName;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140acd1d0_e) == 0x20, "Struct_140acd1d0_e layout");
}

extern "C" unsigned DAT_14325a8e0;  // timer-stack TLS index
extern "C" unsigned DAT_14325a844;  // stack-allocator TLS index
extern "C" char DAT_1420bce08[];  // memory router singleton
extern "C" char str_1419c0e20[];  // "LthkbBehaviorGraph::generate"
extern "C" char str_1419c0e40[];  // "StpreGenerate"
extern "C" char str_1419c0e50[];  // "StgenerateInternal"
extern "C" char str_1419c0e68[];  // "StpostGenerate"
extern "C" char str_1419ba240[];  // "lt"
extern "C" char* hkLifoAllocator_allocateFromNewSlab(void* stack, unsigned size);  // 140aa31a0
extern "C" void hkArrayUtil_reserve(void* router, void* arr, int newCap, int elemSize);  // 140aa36f0
extern "C" void hkString_memSet(void* dst, int val, int n);  // 140aa5f90
extern "C" void hkbBehaviorGraph_preGenerate(hkbBehaviorGraph* self, void* ctx, unsigned char atRoot, unsigned char flag);  // 140acd8f0
extern "C" void hkbBehaviorGraph_generateInternal(hkbBehaviorGraph* self, void* ctx, void* timers);  // 140acf480
extern "C" void sub_140acdd80(char* self, void* ctx, void* timers);
extern "C" long long hkLocalArray_void_dtor_d1920(void* ctx, unsigned long long hi, void* timers);  // 140ad1920

namespace {
struct Timers {
    void* x;
    char* cur;
    void* y;
    char* end;
};  // +8 cursor, +0x18 limit
struct StackAlloc {
    char pad[0x10];
    int room;
    int pad2;
    char* cur;
    char* end;
};  // +0x10 room, +0x18 cur, +0x20 end

struct HkArr {
    char* ptr;
    int size;
    unsigned cap;
    char* ptr2;
    int n;
};

struct Frame {
    HkArr a;                            // +0x00 (retail [rsp+0x20]); sizeof(HkArr) == 0x20, so b follows directly
    HkArr b;                            // +0x20 (retail [rsp+0x40]); the old padA/padB ints shifted b and every later field by 8/16
    long long a1, a2, a3, z;
    __m128i zero;
    int a5;
    int zero2;
    short ffff;
    short flags;
};
static_assert(sizeof(HkArr) == 0x20, "hkArray pair is 0x20");
static_assert(offsetof(Frame, b) == 0x20 && offsetof(Frame, a1) == 0x40 && offsetof(Frame, a5) == 0x70 &&
                  offsetof(Frame, flags) == 0x7a,
              "generate context matches retail [rsp+0x20..]");
}

extern "C" long long sub_140acd1d0(hkbBehaviorGraph* graph /* src: GUESS (low) */, long long a2, long long a3, char genFlag /* src: GUESS (low) */, int a5, unsigned char preFlag /* src: GUESS (low) */) {
    Timers* t = (Timers*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140acd1d0_e* e = (Struct_140acd1d0_e*)t->cur;
    if ((char*)e < t->end) {
        e->label = str_LthkbBehaviorGraphGenerate;
        e->splitName = str_StpreGenerate;
        e->tsc = __rdtsc();
        t->cur = (char*)&e->unk18;
    }
    Frame f;
    f.a.ptr = 0;
    f.a.size = 0;
    f.a.cap = 0x80000000u;
    f.a.n = 0xA;
    hkMemoryRouter* sa = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140acd1d0_blk* blk = (Struct_140acd1d0_blk*)sa->stack.cur;
    if (sa->stack.slabSize < 0x80 || (char*)&blk->unk80 > (char*)sa->stack.end)
        blk = (Struct_140acd1d0_blk*)hkLifoAllocator_allocateFromNewSlab(sa, 0x80);
    else
        sa->stack.cur = &blk->unk80;
    int cnt = *(int*)&graph->activeNodes->count;
    f.a.ptr = (char*)blk;
    f.a.cap = 0x8000000Au;
    f.a.ptr2 = (char*)blk;
    int n = cnt;
    f.b.ptr = 0;
    f.b.size = 0;
    f.b.cap = 0x80000000u;
    f.b.n = cnt;
    char* arr;
    if (cnt) {
        hkMemoryRouter* sb = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = (8 * cnt + 0x7F) & 0xFFFFFF80;
        arr = (char*)sb->stack.cur;
        char* nxt = arr + sz;
        if (sz > sb->stack.slabSize || nxt > (char*)sb->stack.end) {
            n = f.b.n;
            arr = hkLifoAllocator_allocateFromNewSlab(sb, sz);
        } else {
            sb->stack.cur = nxt;
            n = f.b.n;
        }
    } else {
        arr = 0;
    }
    f.b.cap = (unsigned)cnt | 0x80000000u;
    int c = cnt & 0x3FFFFFFF;
    f.a5 = a5;
    f.b.ptr = arr;
    f.b.ptr2 = arr;
    f.a1 = (long long)graph;
    f.a2 = a2;
    f.a3 = a3;
    f.z = 0;
    f.zero = _mm_setzero_si128();
    f.zero2 = 0;
    f.ffff = 0xFFFF;
    f.flags = 0x101;
    if (c < n) {
        int want = n;
        if (n < 2 * c)
            want = 2 * c;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &f.b, want, 8);
        arr = f.b.ptr2;
    }
    f.b.size = n;
    hkString_memSet(arr, 0, 8 * *(int*)&graph->activeNodes->count);
    *(char*)&f.flags = genFlag;
    hkbBehaviorGraph_preGenerate(graph, &f, preFlag, 1);

    t = (Timers*)TlsGetValue(hkMonitorStream_m_instance);
    e = (Struct_140acd1d0_e*)t->cur;
    if ((char*)e < t->end) {
        e->label = str_StgenerateInternal;
        e->tsc = __rdtsc();
        t->cur = (char*)&e->splitName;
    }
    hkbBehaviorGraph_generateInternal(graph, &f, t);

    t = (Timers*)TlsGetValue(hkMonitorStream_m_instance);
    e = (Struct_140acd1d0_e*)t->cur;
    if ((char*)e < t->end) {
        e->label = str_StpostGenerate;
        e->tsc = __rdtsc();
        t->cur = (char*)&e->splitName;
    }
    sub_140acdd80((char*)graph, &f, t);

    t = (Timers*)TlsGetValue(hkMonitorStream_m_instance);
    e = (Struct_140acd1d0_e*)t->cur;
    unsigned long long hi = 0;
    if ((char*)e < t->end) {
        e->label = str_lt;
        unsigned long long tsc = __rdtsc();
        hi = (tsc >> 32) << 32;
        e->tsc = tsc;
        t->cur = (char*)&e->splitName;
    }
    return hkLocalArray_void_dtor_d1920(&f, hi, t);
}
