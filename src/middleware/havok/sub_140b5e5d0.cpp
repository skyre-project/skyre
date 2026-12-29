// name: hkpWorldOperationUtil::removePhantomBP  // src: HAVOK_SDK (called from a matched function 0.796, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::removePhantomBP(hkpWorld *,hkpPhantom *))
// sub_140b5e5d0 -- scrap-array scoped fill: bump-allocate n*16 from the TLS scrap heap, let
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
// self->field88 (vtable slot 8) fill it from a2+0x44, hand the result to sub_140c042b0, release.
#include "types/hkpPhantom.h"
#include "types/hkpBroadPhase.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void*, int);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430
extern "C" void hkpTypedBroadPhaseDispatcher_removePairs(void*, void*, unsigned);  // 140c042b0

namespace {
struct Scrap {
    char pad[0x10];
    int cap;
    int pad2;
    char* cur;
    char* limit;
    char* last;
};
struct Arr {
    char* p;
    int cnt;
    int flags;
    char* p2;
    int n;
};
}

extern "C" void* sub_140b5e5d0(hkpWorld* self, hkpPhantom* ent /* src: GUESS (low) */) {
    unsigned n = self->broadPhaseQuerySize;
    Arr a;
    a.p = 0;
    a.cnt = 0;
    a.flags = 0x80000000;
    a.n = n;
    char* p;
    if (n) {
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        p = (char*)t->stack.cur;
        int sz = (n * 16 + 0x7f) & 0xffffff80;
        char* e = p + sz;
        if (sz > t->stack.slabSize || e > (char*)t->stack.end)
            p = (char*)hkLifoAllocator_allocateFromNewSlab(t, sz);
        else
            t->stack.cur = e;
    } else {
        p = 0;
    }
    hkpBroadPhase* obj = self->broadPhase;
    a.p = p;
    a.p2 = p;
    a.flags = n | 0x80000000;
    obj->removeObject((char*)&ent->collidable.broadPhaseHandle.id, &a);
    int c = a.cnt;
    if (c) {
        hkpTypedBroadPhaseDispatcher_removePairs(self->broadPhaseDispatcher, a.p, c);
        c = a.cnt;
    }
    char* q = a.p2;
    if (q == a.p) c = 0;
    a.cnt = c;
    int sz2 = ((unsigned)a.n * 16 + 0x7f) & 0xffffff80;
    hkMemoryRouter* t2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r8 = (sz2 + 0xf) & 0xfffffff0;
    void* res = t2;
    if (sz2 > t2->stack.slabSize || q + r8 != (char*)t2->stack.cur || (char*)t2->stack.firstNonLifoEnd == q)
        res = hkLifoAllocator_slowBlockFree(t2, q, r8);
    else
        t2->stack.cur = q;
    a.cnt = 0;
    if (a.flags >= 0) {
        void* vt = hkContainerHeapAllocator_s_alloc;
        res = ((void* (*)(void*, char*, unsigned))((void**)vt)[4])(&hkContainerHeapAllocator_s_alloc, a.p,
                                                                   (unsigned)(a.flags & 0x3fffffff) << 4);
    }
    return res;
}
