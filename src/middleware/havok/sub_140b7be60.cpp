// name: hkpSimulationIsland::isFullyConnected  // src: HAVOK_SDK (between matched neighbours of the same object 0.685; the same declaration in the 2010.2.0-r1 x86 libraries; declared bool hkpSimulationIsland::isFullyConnected(hkUnionFind &))
// sub_140b7be60 -- search a collision/filter group table for a hit: for each group (a1+0x60, count +0x68)
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
// test every single entry (+0x90/+0x98, stride 0x10) and every pair (+0x100/+0x108 u16, stride 0x40)
// with sub_140c125b0 on the query a2, then each object of a1+0x48 (count +0x50) fills a small-array via
// vslot 4 whose non-type-5 entries are tested pairwise. Returns whether a2's cursor reached its end marker.
#include "types/hkpSimulationIsland.h"
#include "global_names.h"  // global names
#include "types/Struct_140c126f0.h"

namespace {
// Struct_140b7be60_unk90: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7be60_unk90 {
    unsigned char _pad_0[0x8];
    char* partner;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b7be60_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b7be60_base {
    unsigned char _pad_0[0x8];
    char* entityA;                        // 08  src: GUESS (medium)
    char* entityB;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b7be60_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7be60_s {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
}

namespace {
// Struct_140b7be60_first: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7be60_first {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
};
}

namespace {
// Struct_140b7be60_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7be60_g {
    unsigned char _pad_0[0x90];
    char* collisionEntries;                        // 90  src: GUESS (medium)
    int collisionEntryCount;                          // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x64];
    char* constraints;                       // 100  src: GUESS (medium)
    unsigned short constraintCount;              // 108  src: GUESS (medium)
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_140b7be60_g) == 0x110, "Struct_140b7be60_g layout");
}

namespace {
// Struct_140b7be60_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7be60_e {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7be60_e) == 0x21, "Struct_140b7be60_e layout");
}

namespace {
// Struct_140b7be60_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7be60_t {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x62];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x1];
};
static_assert(sizeof(Struct_140b7be60_t) == 0x162, "Struct_140b7be60_t layout");
}

namespace {
// Struct_140b7be60_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7be60_x {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x62];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x1];
};
static_assert(sizeof(Struct_140b7be60_x) == 0x162, "Struct_140b7be60_x layout");
}

namespace {
// Struct_140b7be60_y: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7be60_y {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x62];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x1];
};
static_assert(sizeof(Struct_140b7be60_y) == 0x162, "Struct_140b7be60_y layout");
}

namespace {
// Struct_140b7be60_z: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7be60_z {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x62];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x1];
};
static_assert(sizeof(Struct_140b7be60_z) == 0x162, "Struct_140b7be60_z layout");
}

struct hkUnionFind;  // src: HAVOK_SDK (no layout known, the code only passes it on)
extern "C" void* DAT_1420bce08;
extern "C" void hkUnionFind_addEdge(char*, unsigned, unsigned);  // 140c125b0

namespace {
struct SmallArr {
    char** p;
    int n;
    int cap;
};
__forceinline bool done(char* a2) { return ***(int***)a2 == -*(int*)&((Struct_140c126f0*)a2)->nodeCount; }
__forceinline void release(SmallArr& a) {
    a.n = 0;
    if (a.cap >= 0) {
        void* vt = hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned))((void**)vt)[4])(&hkContainerHeapAllocator_s_alloc, a.p, (unsigned)(a.cap & 0x3fffffff) << 3);
    }
}
}

extern "C" bool sub_140b7be60(hkpSimulationIsland* self, hkUnionFind* unionFind /* src: GUESS (medium) */) {
    unsigned i = 0;
    if (self->entities.unk08 > 0) {
        long long o = 0;
        do {
            int j = 0;
            Struct_140b7be60_g* g = (Struct_140b7be60_g*)*(char**)(o + (char*)self->entities.unk00);
            if (g->collisionEntryCount > 0) {
                long long q = 0;
                do {
                    Struct_140b7be60_e* e = (Struct_140b7be60_e*)((Struct_140b7be60_unk90*)((char*)g->collisionEntries + q))->partner;
                    Struct_140b7be60_t* t = (Struct_140b7be60_t*)((char*)e + e->ownerOffset);
                    if (t->motionType != 5) {
                        hkUnionFind_addEdge((char*)unionFind, i, t->storageIndex);
                        if (done((char*)unionFind)) return true;
                    }
                    ++j;
                    q += 0x10;
                } while (j < g->collisionEntryCount);
            }
            ++i;
            o += 8;
        } while ((int)i < self->entities.unk08);
    }
    int k = 0;
    if (self->entities.unk08 > 0) {
        long long o = 0;
        do {
            int j = 0;
            Struct_140b7be60_g* g = (Struct_140b7be60_g*)*(char**)(o + (char*)self->entities.unk00);
            if (g->constraintCount) {
                long long q = 0;
                do {
                    char* base = g->constraints;
                    Struct_140b7be60_x* x = (Struct_140b7be60_x*)((Struct_140b7be60_base*)((char*)base + q))->entityA;
                    if (x->motionType != 5) {
                        Struct_140b7be60_y* y = (Struct_140b7be60_y*)((Struct_140b7be60_base*)((char*)base + q))->entityB;
                        if (y->motionType != 5) {
                            hkUnionFind_addEdge((char*)unionFind, x->storageIndex, y->storageIndex);
                            if (done((char*)unionFind)) return true;
                        }
                    }
                    ++j;
                    q += 0x40;
                } while (j < g->constraintCount);
            }
            ++k;
            o += 8;
        } while (k < self->entities.unk08);
    }
    char buf[80];
    SmallArr arr;
    arr.p = (char**)buf;
    arr.cap = 0x8000000a;
    arr.n = 0;
    int m = 0;
    if (self->actions.size > 0) {
        long long o = 0;
        char** pb;
        int cnt, idx;
        unsigned long long first, s, s2;
        char* ent;
        for (;;) {
            ent = *(char**)((char*)self->actions.data + o);
            if (ent) {
                arr.n = 0;
                ((void (*)(void*, SmallArr*))(*(void***)ent)[4])(ent, &arr);
                cnt = arr.n;
                first = ~0ull;
                pb = arr.p;
                idx = 0;
                s = 0;
                do {
                    if (idx >= arr.n) goto next;
                    if (((Struct_140b7be60_s*)pb[s])->motionType != 5) first = s;
                    ++idx;
                    ++s;
                } while (first == ~0ull);
                if (idx < arr.n) break;
            }
        next:
            ++m;
            o += 8;
            if (m >= self->actions.size) goto fin;
        }
        s2 = 8 * s;
        for (;;) {
            Struct_140b7be60_z* z = (Struct_140b7be60_z*)*(char**)((char*)pb + s2);
            if (z->motionType != 5) {
                hkUnionFind_addEdge((char*)unionFind, ((Struct_140b7be60_first*)pb[first])->storageIndex, z->storageIndex);
                if (done((char*)unionFind)) {
                    release(arr);
                    return true;
                }
                cnt = arr.n;
                pb = arr.p;
            }
            ++idx;
            s2 += 8;
            if (idx >= cnt) goto next;
        }
    }
fin:
    release(arr);
    return done((char*)unionFind);
}
