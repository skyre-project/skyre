// name: hkpWorld::addPhantomBatch  // src: HAVOK_SDK (between matched neighbours of the same object 0.663, 7 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addPhantomBatch(hkpPhantom * const *,int))
// sub_140b56160 -- hkpWorld-style bulk add of n phantoms/entities (arr): when the world is busy (+0xf8/+0xfc), queue a deferred
// command (op 0x10); otherwise, using three scratch hkLocalArrays carved from the per-thread stack allocator (0x80-aligned),
// attach each object (owner, +0x44 aabb pointer, vtbl[7] state record, sub_140b6fdb0, addref, push on the +0x198 array,
// sub_140b6a580/sub_140b6f880), then run the broadphase hook (vtbl[7] of +0x88) over the three arrays and release the scratch.
#include "types/hkLifoAllocator.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorldObject.h"
#include "types/hkReferencedObject.h"
#include "types/hkpPhantom.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void hkpWorld_queueOperation(void*, void*);  // 140b5c280
extern "C" char* hkLifoAllocator_allocateFromNewSlab(void*, int);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void hkpWorldObject_UpdateBroadPhaseAabb(hkpWorldObject*, void*);  // 140b6fdb0
extern "C" void hkpWorldCallbackUtil_firePhantomAdded(hkpWorld*, void*);  // 140b6a580
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(void*, void*, unsigned, void*);  // 140c04200
extern "C" void hkpWorld_executePendingOperations(void*);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void*);  // 140b5c400
namespace {
struct Arr {
    char* data;
    unsigned size;
    unsigned cap;
    char* alloc;
    unsigned req;
    unsigned pad;
};
static __forceinline char* StackAlloc(unsigned bytes) {
    char* r = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    unsigned sz = (bytes + 0x7f) & 0xffffff80;
    char* cur = (char*)((hkLifoAllocator*)r)->cur;
    char* nxt = cur + (long long)(int)sz;
    if (((hkLifoAllocator*)r)->slabSize < (int)sz || (char*)((hkLifoAllocator*)r)->end < nxt) return hkLifoAllocator_allocateFromNewSlab(r, sz);
    ((hkLifoAllocator*)r)->cur = nxt;
    return cur;
}
static __forceinline void StackFree(char* p, unsigned bytes) {
    unsigned sz = (bytes + 0x7f) & 0xffffff80;
    char* r = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (((hkLifoAllocator*)r)->slabSize < (int)sz || p + (long long)(int)((sz + 0xf) & 0xfffffff0) != (char*)((hkLifoAllocator*)r)->cur || (char*)((hkLifoAllocator*)r)->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(r, p, (sz + 0xf) & 0xfffffff0);
    else
        ((hkLifoAllocator*)r)->cur = p;
}
}
extern "C" void sub_140b56160(hkpWorld* self, char* arr, unsigned n) {
    if ((int)n > 0) {
        unsigned long long cnt = n;
        if (self->criticalOperationsLockCountForPhantoms + self->criticalOperationsLockCount != 0) {
            struct Cmd {
                char op;
                char pad[7];
                char* arr;
                short n;
            } cmd;
            cmd.op = 0x10;
            cmd.n = n;
            cmd.arr = arr;
            hkpWorld_queueOperation(self, &cmd);
            return;
        }
        self->criticalOperationsLockCount += 1;
        long long off = 0;
        Arr C;
        Arr B;
        Arr A;
        A.data = 0;
        A.size = 0;
        A.cap = 0x80000000;
        A.req = n;
        A.alloc = StackAlloc(n * 8);
        unsigned capf = n | 0x80000000;
        B.data = 0;
        B.size = 0;
        B.cap = 0x80000000;
        B.req = n;
        A.data = A.alloc;
        A.cap = capf;
        B.alloc = StackAlloc(n * 0x20);
        B.data = B.alloc;
        B.size = n;
        B.cap = capf;
        A.size = n;
        if ((int)n > 0) {
            long long off2 = off;
            do {
                hkpPhantom* o = (hkpPhantom*)*(long long**)(off + arr);
                if (o->collidable.motion == nullptr) o->collidable.motion = o->getMotionState();
                o->world = self;
                *(long long*)(off + A.data) = (unsigned long long)&o->collidable.broadPhaseHandle.id;
                o->calcAabb(B.data + off2);
                hkpWorldObject_UpdateBroadPhaseAabb(o, B.data + off2);
                o->AddReference();
                if ((unsigned)self->phantoms.size == ((unsigned)self->phantoms.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->phantoms, 8);
                ((long long**)self->phantoms.data)[(long long)self->phantoms.size] = (long long*)o;
                self->phantoms.size += 1;
                hkpWorldCallbackUtil_firePhantomAdded(self, o);
                o->firePhantomAdded();
                off2 = off2 + 0x20;
                off = off + 8;
                cnt = cnt - 1;
            } while (cnt != 0);
        }
        unsigned long long zero = 0;
        unsigned cn = self->broadPhaseQuerySize;
        C.data = 0;
        C.size = 0;
        C.cap = 0x80000000;
        C.alloc = (char*)zero;
        C.req = cn;
        if (cn != 0) C.alloc = StackAlloc(cn * 0x10);
        C.cap = cn | 0x80000000;
        C.data = C.alloc;
        hkpBroadPhase* hook = self->broadPhase;
        ((void (*)(void*, void*, void*, void*))(*(hkpBroadPhase_vtbl**)self->broadPhase)->addObjectBatch)(hook, &A, &B, &C);
        char* extra = 0;
        if (self->collisionFilter != nullptr) extra = (char*)((long long)self->collisionFilter + 0x10);
        hkpTypedBroadPhaseDispatcher_addPairs(self->broadPhaseDispatcher, C.data, C.size, extra);
        int* busy = &self->criticalOperationsLockCount;
        *busy = *busy - 1;
        if (*busy == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
            if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
            if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
        }
        // release scratch (C, B, A)
        unsigned long long szC = C.size;
        if (C.alloc == C.data) szC = zero;
        C.size = szC;
        StackFree(C.alloc, C.req * 0x10);
        C.size = 0;
        if (-1 < (int)C.cap) ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(C.data, C.cap << 4);
        unsigned long long szB = B.size;
        if (B.alloc == B.data) szB = zero;
        C.data = 0;
        B.size = szB;
        StackFree(B.alloc, B.req * 0x20);
        B.size = 0;
        if (-1 < (int)B.cap) ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(B.data, B.cap << 5);
        unsigned long long szA = A.size;
        if (A.alloc == A.data) szA = zero;
        B.data = 0;
        A.size = szA;
        StackFree(A.alloc, A.req * 8);
        A.size = 0;
        if (-1 < (int)A.cap) ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(A.data, A.cap << 3);
    }
}
