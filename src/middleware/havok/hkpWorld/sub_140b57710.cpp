// name: hkpWorld::updateCollisionFilterOnPhantom  // src: HAVOK_SDK (similar code, object vote 0.809, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::updateCollisionFilterOnPhantom(hkpPhantom *,hkpUpdateCollectionFilterMode))
// hkpWorld: recompute overlaps for a phantom/entity under a profiler marker stream, with a scrap-allocated pair list
#include "types/hkpPhantom.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_mark2_mark2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_mark2_mark2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_mark1_mark1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_mark1_mark1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_140b57710_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b57710_off {
    unsigned char _pad_0[0x8];
    long long handle;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b57710_ts: the part of an object this function uses; src: SHAPE (a view, passed to methods of hkLifoAllocator, field names from there)
struct Struct_140b57710_ts {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10
    unsigned char _pad_14[0x4];
    long long cur;                    // 18
    unsigned long long end;           // 20
    long long firstNonLifoEnd;                    // 28
};
static_assert(sizeof(Struct_140b57710_ts) == 0x30, "Struct_140b57710_ts layout");
}

namespace {
// Struct_140b57710_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b57710_e {
    unsigned char _pad_0[0x5];
    char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b57710_e) == 0x6, "Struct_140b57710_e layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a8e0;
extern "C" unsigned DAT_14325a844;
extern "C" char str_1419f5078[];
extern "C" char str_1419f5090[];
extern "C" char str_1419f50a0[];
extern "C" char str_1419f50b8[];
extern "C" char str_1419ba240[];
extern "C" void* DAT_1420bce08[];
extern "C" void hkpWorld_queueOperation(void*, void*);  // 140b5c280
extern "C" long long hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0: hkLifoAllocator slow path
extern "C" void hkLifoAllocator_slowBlockFree(void*, long long, int);  // 140aa3430
extern "C" void hkWorld_updateFilterOnSinglePhantom(void*, void*, long long);  // 140b5d5a0
extern "C" void hkpWorld_executePendingOperations(void*);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void*);  // 140b5c400
typedef void (*VF3)(void*, void*, void*);
typedef void (*VF1)(void*);
typedef void (*FreeFn)(void*, void*, unsigned);
namespace {
struct Cmd23 {
    char op;
    long long* obj;
    char flag;
};
struct Scrap23 {
    long long data;
    int size;
    unsigned cap;
    long long alloc;
    unsigned n;
};
static __forceinline void mark2(const char* a, const char* b) {
    char* t = (char*)TlsGetValue(hkMonitorStream_m_instance);
    long long* cur = *(long long**)&((Struct_mark2_mark2*)t)->unk08;
    if ((unsigned long long)cur < ((Struct_mark2_mark2*)t)->unk18) {
        cur[0] = (long long)a;
        cur[2] = (long long)b;
        unsigned long long tsc = __rdtsc();
        *(int*)(cur + 1) = tsc;
        *(long long**)&((Struct_mark2_mark2*)t)->unk08 = cur + 3;
    }
}
static __forceinline void mark1(const char* a) {
    char* t = (char*)TlsGetValue(hkMonitorStream_m_instance);
    long long* cur = *(long long**)&((Struct_mark1_mark1*)t)->unk08;
    if ((unsigned long long)cur < ((Struct_mark1_mark1*)t)->unk18) {
        cur[0] = (long long)a;
        unsigned long long tsc = __rdtsc();
        *(int*)(cur + 1) = tsc;
        *(long long**)&((Struct_mark1_mark1*)t)->unk08 = cur + 2;
    }
}
}
extern "C" void sub_140b57710(hkpWorld* self, hkpPhantom* phantom /* src: GUESS (high) */, int add /* src: GUESS (medium) */) {
    Cmd23 cmd;
    cmd.flag = add;
    if (self->criticalOperationsLockCount == 0) {
        self->criticalOperationsLockCount = 1;
        mark2(str_LtUpdateFilterOnPhantom, str_Stbroadphase);
        unsigned n = self->broadPhaseQuerySize;
        Scrap23 a;
        a.data = 0;
        a.size = 0;
        a.cap = 0x80000000;
        a.alloc = 0;
        a.n = n;
        if (n != 0) {
            Struct_140b57710_ts* ts = (Struct_140b57710_ts*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            a.alloc = ts->cur;
            unsigned sz = (n * 0x10 + 0x7f) & 0xffffff80;
            unsigned long long nx = (long long)(int)sz + a.alloc;
            if (ts->slabSize < (int)sz || ts->end < nx)
                a.alloc = hkLifoAllocator_allocateFromNewSlab(ts, sz);  // retail 0x140b577dc: rcx = TLS lifo, edx = size
            else
                ts->cur = nx;
        }
        a.cap = n | 0x80000000;
        a.data = a.alloc;
        long long* w = (long long*)self->broadPhase;
        ((VF3)((long long*)*w)[0x13])(w, &phantom->collidable.broadPhaseHandle.id, &a);
        mark1(str_StUpdateOverlaps);
        int cnt = a.size;
        unsigned long long off = 0;
        int i = 0;
        if (0 < cnt) {
            do {
                Struct_140b57710_e* e = (Struct_140b57710_e*)((Struct_140b57710_off*)((char*)off + a.data))->handle;
                if ((long long)e != (long long)&phantom->collidable.broadPhaseHandle.id) {
                    hkWorld_updateFilterOnSinglePhantom(phantom, (void*)(e->ownerOffset + (long long)e), (long long)self->collisionFilter);
                    cnt = a.size;
                }
                i = i + 1;
                off = off + 0x10;
            } while (i < cnt);
        }
        if (add != 0) {
            mark1(str_StcollectionFilter);
            ((VF1)((long long*)*(long long*)phantom)[0xd])(phantom);
        }
        self->criticalOperationsLockCount -= 1;
        if (self->criticalOperationsLockCount == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
            if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
            if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
        }
        mark1(str_lt);
        long long al = a.alloc;
        int sz2 = a.size;
        if (al == a.data) sz2 = 0;
        unsigned fsz = (a.n * 0x10 + 0x7f) & 0xffffff80;
        a.size = sz2;
        Struct_140b57710_ts* ts = (Struct_140b57710_ts*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        unsigned r8 = (fsz + 0xf) & 0xfffffff0;
        if ((int)fsz > ts->slabSize || (long long)(int)r8 + al != ts->cur || ts->firstNonLifoEnd == al)
            hkLifoAllocator_slowBlockFree(ts, al, r8);
        else
            ts->cur = al;
        a.size = 0;
        if ((int)a.cap >= 0)
            ((FreeFn)((void**)hkContainerHeapAllocator_s_alloc[0])[4])(hkContainerHeapAllocator_s_alloc, (void*)a.data, (a.cap & 0x3fffffff) << 4);
        return;
    }
    cmd.op = 0x15;
    cmd.obj = (long long*)phantom;
    hkpWorld_queueOperation(self, &cmd);
}
