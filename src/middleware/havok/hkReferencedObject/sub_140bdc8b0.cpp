// name: BShkbVisitor::VisitChildren  // src: GUESS (confidence: medium) (asks a node for its children (slots 8 and 9) and visits them with its own depth)
// sub_140bdc8b0 - recursively visit a node's children. Asks the node (a1) for
// its child list (vtable +0x40 gives the count, +0x48 fills a TLS bump-allocated
// scratch array of 16-byte records), then for each record resolves the child
// through sub_140ace3b0 against the visitor's resolver (a2+8 -> +0x58) and
// recurses until the visitor's own vtable+8 callback returns 1.
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bdc8b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdc8b0_holder {
    unsigned char _pad_0[0x58];
    long long resolver;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdc8b0_holder) == 0x60, "Struct_140bdc8b0_holder layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a844;

extern "C" long long hkLifoAllocator_allocateFromNewSlab(void*, long long);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void*, long long, long long);  // 140aa3430
extern "C" long long hkbBehaviorGraph_getNodeClone_ce3b0(long long, long long);  // 140ace3b0

struct AllocObj {
    void** vt;
};
extern "C" AllocObj DAT_1420bce08;

namespace {
struct Tls {
    char pad0[0x10];
    int limit;                          // +0x10
    long long top;                      // +0x18
    unsigned long long end;             // +0x20
    long long last;                     // +0x28
};

struct Visitor {
    void** vt;
    long long resolverHolder;  // +8
    unsigned index;  // +0x10 (retail mov edx,[r14+0x10]; a leading `dummy` dword had put it at +0x14)
    unsigned pad14;
};
static_assert(__builtin_offsetof(Visitor, index) == 0x10, "retail reads the index at +0x10");

struct Node {
    void** vt;
};

struct ScrapArr {
    long long data;  // -0x28
    int cnt;  // -0x20
    unsigned cap;  // -0x1c
    long long top;  // -0x18
    int sz;  // -0x10

    ~ScrapArr() {
        int c = cnt;
        long long t = top;
        if (t == data)
            c = 0;
        cnt = c;
        int s = sz;
        Tls* tls = (Tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (0x10 * s + 0x7f) & 0xffffff80;
        int r8 = (size + 0xf) & 0xfffffff0;
        if (size > tls->limit || t + r8 != tls->top || tls->last == t)
            hkLifoAllocator_slowBlockFree(tls, t, r8);
        else
            tls->top = t;
        cnt = 0;
        if ((int)cap >= 0)
            ((void (*)(void*, long long, unsigned))hkContainerHeapAllocator_s_alloc.vt[4])(&hkContainerHeapAllocator_s_alloc, data, 0x10 * cap);
    }
};

struct Fill {
    ScrapArr* arr;
    int x;
};
}

extern "C" unsigned sub_140bdc8b0(Node* node /* src: GUESS (high) */, Visitor* visitor /* src: GUESS (high) */) {
    Struct_140bdc8b0_holder* holder = (Struct_140bdc8b0_holder*)visitor->resolverHolder;
    long long resolver;
    if (holder)
        resolver = holder->resolver;
    else
        resolver = 0;
    if (!node || !resolver)
        return 0;

    unsigned r = ((unsigned (*)(Visitor*, Node*))visitor->vt[1])(visitor, node);
    int n = ((int (*)(Node*, unsigned))node->vt[8])(node, visitor->index);

    ScrapArr arr;
    arr.data = 0;
    arr.cnt = 0;
    arr.cap = 0x80000000;
    arr.sz = n;
    long long mem;
    if (n) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (0x10 * n + 0x7f) & 0xffffff80;
        mem = (long long)tls->stack.cur;
        unsigned long long nt = mem + size;
        if (size > tls->stack.slabSize || nt > (unsigned long long)tls->stack.end)
            mem = hkLifoAllocator_allocateFromNewSlab(tls, size);
        else
            *(long long*)&tls->stack.cur = nt;
    } else {
        mem = 0;
    }
    arr.data = mem;
    arr.cap = n | 0x80000000;
    arr.top = mem;

    Fill fill;
    fill.arr = &arr;
    fill.x = 0;
    ((void (*)(Node*, unsigned, Fill*))node->vt[9])(node, visitor->index, &fill);

    int i = 0;
    if (fill.arr->cnt > 0) {
        long long off = 0;
        do {
            if (r == 1)
                break;
            long long child = hkbBehaviorGraph_getNodeClone_ce3b0(resolver, *(long long*)(off + fill.arr->data));
            r = sub_140bdc8b0((Node*)child, visitor);
            i++;
            off += 0x10;
        } while (i < fill.arr->cnt);
    }
    return r;
}
