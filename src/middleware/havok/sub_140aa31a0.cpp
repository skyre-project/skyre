// name: hkLifoAllocator::allocateFromNewSlab  // src: HAVOK_SDK (called from a matched function 0.923, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkLifoAllocator::allocateFromNewSlab(int))
// sub_140aa31a0 -- Havok hkLifoAllocator::blockAlloc-style bump allocation (this, int n).
// this: +8 stats/record block R, +0x10 slab size, +0x18 cursor, +0x20 slab end, +0x28 last slab,
//       +0x30 cached spare slab, +0x38 slab allocator, +0x40 big-allocation allocator,
//       +0x48 allocator used to grow the bookkeeping arrays.
// R:    +0 hkArray<Rec{void* prevCursor; void* slab; int depth}> (0x18B entries; size@+8, cap|flags@+0xc),
//       +0x10 hkArray<void*> slab list (size@+0x18, cap|flags@+0x1c), +0x20 counter.
// Requests larger than a slab go straight to the big allocator; otherwise a slab (spare, or fresh
// from the slab allocator) is taken, recorded, and the cursor/end set to carve from it.
extern "C" void hkArrayUtil_reserveMore(void* arrAllocator, void* arr, int elemSize);  // 140aa3780: hkArray grow

namespace {
struct Rec {
    void* prevCursor;
    void* slab;
    int depth;
    int pad;
};
struct Block {
    Rec* recs;  // +0
    int recSize;  // +8
    unsigned recCap;                    // +0xc
    void** slabs;                       // +0x10
    int slabCount;                      // +0x18
    unsigned slabCap;                   // +0x1c
    int counter;                        // +0x20
};
struct Alloc {
    void** vtbl;
};
struct Lifo {
    void* pad0;
    Block* r;  // +8
    int slabSize;  // +0x10
    int pad1;
    char* cursor;                       // +0x18
    char* slabEnd;                      // +0x20
    char* last;                         // +0x28
    char* spare;                        // +0x30
    Alloc* slabAlloc;                   // +0x38
    Alloc* bigAlloc;                    // +0x40
    void* arrAlloc;                     // +0x48
};
static __forceinline void* callAlloc(Alloc* a, int n) {
    return ((void* (*)(Alloc*, int))a->vtbl[1])(a, n);
}
}

extern "C" void* sub_140aa31a0(Lifo* self, int n0) {
    long long n = n0;
    if (n0 > self->slabSize) {
        ++self->r->counter;
        return callAlloc(self->bigAlloc, n0);
    }
    char* p = self->spare;
    if (p != 0) {
        self->spare = 0;
    } else {
        Alloc* a;
        if (self->r->slabCount < 2) {
            a = (Alloc*)self->arrAlloc;
        } else {
            ++self->r->counter;
            a = self->slabAlloc;
        }
        p = (char*)callAlloc(a, self->slabSize);
    }
    Block* r = self->r;
    if (r->slabCount != 0) {
        if (r->recSize == (int)(r->recCap & 0x3fffffff))
            hkArrayUtil_reserveMore(self->arrAlloc, r, 0x18);
        Rec* e = &r->recs[r->recSize];
        r->recSize = r->recSize + 1;
        e->slab = p;
        e->prevCursor = self->cursor;
        e->depth = self->r->slabCount - 1;
        self->last = p;
    }
    Block* r2 = self->r;
    self->slabEnd = p + (long long)self->slabSize;
    self->cursor = p + n;
    if (r2->slabCount == (int)(r2->slabCap & 0x3fffffff))
        hkArrayUtil_reserveMore(self->arrAlloc, &r2->slabs, 8);
    r2->slabs[r2->slabCount] = p;
    r2->slabCount = r2->slabCount + 1;
    return p;
}
