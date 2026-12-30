// hkpWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpWorld.h
#include "types/hkLifoAllocator.h"
#include "types/hkpWorld.h"
#include "mem_tag_field_vcall.h"
#include "types/hkpWorldObject.h"
#include "havok_world_batch_commands.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include "havok_timer_stamp.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b56780_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b56780_c {
    unsigned char _pad_0[0x10];
    unsigned short phantomCount;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b54b70_param_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b54b70_param_2 {
    unsigned char _pad_0[0x13C];
    unsigned int uniqueId;  // 13C  src: GUESS (medium)
    unsigned char _pad_140[0x21];
    unsigned char deactivationCounter;               // 161  src: GUESS (low)
    unsigned short lowFrameFlags;              // 162  src: GUESS (low)
    unsigned short highFrameFlags;              // 164  src: GUESS (low)
    unsigned char _pad_166[0x2];
};
static_assert(sizeof(Struct_140b54b70_param_2) == 0x168, "Struct_140b54b70_param_2 layout");
}

namespace {
// Struct_140b56780_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b56780_ent {
    unsigned char _pad_0[0x8];
    short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b56780_ent) == 0x18, "Struct_140b56780_ent layout");
}

namespace {
// Struct_140b56040_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b56040_arr {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b56040_arr) == 0x10, "Struct_140b56040_arr layout");
}

namespace {
// Struct_140b598c0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b598c0_v16 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b598c0_v16) == 0x18, "Struct_140b598c0_v16 layout");
}

namespace {
// Struct_140b598c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b598c0_v9 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b598c0_v9) == 0x18, "Struct_140b598c0_v9 layout");
}

namespace {
// Struct_140b598c0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b598c0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b598c0_Value) == 0x20, "Struct_140b598c0_Value layout");
}

namespace {
// Struct_140b598c0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b598c0_result {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b598c0_result) == 0x20, "Struct_140b598c0_result layout");
}
extern "C" void hkpEntity_setCachedShapeData(long long*, hkpWorld*, long long);  // 140b4b670
extern "C" void sub_140c02fc0(float, float, long long*);
extern "C" void hkpWorldOperationUtil_addEntitySI(hkpWorld*, long long*, unsigned int);  // 140b5e740
extern "C" void hkpWorldOperationUtil_addEntityBP(hkpWorld*, long long*);  // 140b5dd20
extern "C" void hkpWorldCallbackUtil_fireEntityAdded(hkpWorld*, long long*);  // 140b6a000
extern "C" void hkpEntityCallbackUtil_fireEntityAdded(long long*);  // 140b67fb0
extern "C" void hkpWorldOperationUtil_removeEntityBP(hkpWorld*, void*);  // 140b5ded0
extern "C" void hkpWorldCallbackUtil_fireEntityRemoved(hkpWorld*, void*);  // 140b6a160
extern "C" void hkpEntity_FireEntityRemovedCallbacks(void*);  // 140b680b0
extern "C" void hkpWorldOperationUtil_removeEntitySI(hkpWorld*, void*);  // 140b5e890
extern "C" void hkpCollidable_BoundingVolumeData_deallocate(void*);  // 140b3b540
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elem);  // 140aa3780
extern "C" void hkpWorldOperationUtil_addPhantomBP(hkpWorld* self, void* ent);  // 140b5e430
extern "C" void hkpWorldCallbackUtil_firePhantomAdded(hkpWorld* self, void* ent);  // 140b6a580
extern "C" void hkpPhantom_firePhantomAdded(void* ent);  // 140b6f880
extern "C" char DAT_1420bce08[];
extern "C" void hkpWorldCallbackUtil_firePhantomRemoved(void* self, char*);  // 140b6a6e0
extern "C" void hkpPhantom_firePhantomRemoved(void* ent);  // 140b6f8e0
extern "C" void hkpWorldOperationUtil_removePhantomBP(void* self, void* ent);  // 140b5e5d0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* tls, void* p, int size);  // 140aa3430
extern "C" void hkpTypedBroadPhaseDispatcher_removePairs(void* a, void* data, unsigned n);  // 140c042b0
namespace {
// stack-allocated (per-thread stack allocator) array object
struct SA {
    char* data;
    int size;
    unsigned cap;
    char* start;
    int n;
};
static __forceinline void SAInit(SA& a, int n, int shift) {
    a.data = 0;
    a.size = 0;
    a.cap = 0x80000000u;
    a.n = n;
    char* start = 0;
    if (n != 0) {
        char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        start = (char*)((hkLifoAllocator*)tls)->cur;
        unsigned bytes = (((unsigned)n << shift) + 0x7Fu) & 0xFFFFFF80u;
        char* top = start + (long long)(int)bytes;
        if (((hkLifoAllocator*)tls)->slabSize < (int)bytes || (char*)((hkLifoAllocator*)tls)->end < top)
            start = (char*)hkLifoAllocator_allocateFromNewSlab(tls, bytes);  // retail: rcx = TLS lifo, edx = size
        else
            ((hkLifoAllocator*)tls)->cur = top;
    }
    a.start = start;
    a.cap = (unsigned)n | 0x80000000u;
    a.data = start;
}
static __forceinline void SARelease(SA& a, int shift) {
    char* orig = a.start;
    if (a.start == a.data) a.size = 0;
    unsigned bytes = (((unsigned)a.n << shift) + 0x7Fu) & 0xFFFFFF80u;
    char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (((hkLifoAllocator*)tls)->slabSize < (int)bytes || orig + (long long)(int)bytes != (char*)((hkLifoAllocator*)tls)->cur || (char*)((hkLifoAllocator*)tls)->firstNonLifoEnd == orig)
        hkLifoAllocator_slowBlockFree(tls, orig, (bytes + 0xf) & 0xfffffff0u);
    else
        ((hkLifoAllocator*)tls)->cur = orig;
    a.size = 0;
    if ((int)a.cap >= 0)
        ((void (*)(void*, void*, unsigned))((void**)(*(void**)&hkContainerHeapAllocator_s_alloc))[0x20 / 8])(&(*(void**)&hkContainerHeapAllocator_s_alloc), a.data, a.cap << shift);
}
}
extern "C" char DAT_1419f5470[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f4f10[];
extern "C" void hkpSimpleWorldRayCaster_castRay_046f0(void*, void*, void*, void*, void*, void*);  // 140c046f0
namespace {
struct RayCaster {
    void* vt;
    char pad[0x40 - 8];
    int v18;
    long long v19;
};
}

// sub_140b54b70  name: hkpWorld::addEntity  // src: LE_MAP (order: between 140b531c0 and 140b54d10, callees or strings agree)
// sub_140b54b70 -- attach animation node entity to controller param_1: assign sequence id,
//   set the two 2-bit-tagged flag words (+0x162/+0x164), run the attach pipeline; recursion
//   guard at +0xf8 runs deferred cleanup when it returns to zero.
long long* hkpWorld::addEntity(long long* entity /* src: GUESS (medium) */, unsigned int param_3) {
    SKD_FN(140b54b70);
    if (this->criticalOperationsLockCount != 0) {
        struct {
            char busy;
            long long* obj;
            unsigned int tag;
        } req;
        req.busy = 1;
        req.obj = entity;
        req.tag = param_3;
        ((void (*)(long long, void*))hkpWorld_queueOperation)((long long)this, &req);
        return 0;
    }
    hkpEntity_setCachedShapeData(entity, this, entity[4]);
    if (entity[6] == 0)
        entity[6] = (*(long long (**)(void*))(*(long long*)entity + 0x28))(entity);
    sub_140c02fc0(0.0f, 0.0f, entity + 0x2e);
    *(unsigned int*)&((Struct_140b54b70_param_2*)entity)->lowFrameFlags = 0;
    this->lastEntityUID = (int)this->lastEntityUID + 1;
    *(char*)&this->criticalOperationsAllowed = 0;
    ((Struct_140b54b70_param_2*)entity)->uniqueId = this->lastEntityUID;
    hkReferencedObject_AddReference(entity);
    hkpWorldOperationUtil_addEntitySI(this, entity, param_3);

    unsigned short hi3 = *(unsigned char*)&this->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    unsigned short hi2 = *(unsigned char*)&this->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    if ((*(unsigned char*)&this->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter & 3) < (((Struct_140b54b70_param_2*)entity)->deactivationCounter & 3))
        hi2 = ~(unsigned short)*(unsigned char*)&this->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    if (*(unsigned char*)&this->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter < ((Struct_140b54b70_param_2*)entity)->deactivationCounter)
        hi3 = ~(unsigned short)*(unsigned char*)&this->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    ((Struct_140b54b70_param_2*)entity)->highFrameFlags = ((Struct_140b54b70_param_2*)entity)->highFrameFlags & 0x3fff;
    ((Struct_140b54b70_param_2*)entity)->highFrameFlags |= (unsigned short)(hi3 << 0xe);
    ((Struct_140b54b70_param_2*)entity)->lowFrameFlags = ((Struct_140b54b70_param_2*)entity)->lowFrameFlags & 0x3fff;
    ((Struct_140b54b70_param_2*)entity)->lowFrameFlags |= (unsigned short)(hi2 << 0xe);

    this->criticalOperationsLockCount = this->criticalOperationsLockCount + 1;
    *(char*)&this->criticalOperationsAllowed = 1;
    hkpWorldOperationUtil_addEntityBP(this, entity);
    hkpWorldCallbackUtil_fireEntityAdded(this, entity);
    hkpEntityCallbackUtil_fireEntityAdded(entity);
    int* g = (int*)&this->criticalOperationsLockCount;
    *g = *g - 1;
    if (*g == 0 && *(char*)&this->blockExecutingPendingOperations == '\0') {
        if (this->pendingOperationsCount != 0) ((void (*)(long long))hkpWorld_executePendingOperations)((long long)this);
        if (this->pendingOperationQueueCount == 1 && this->pendingBodyOperationsCount != 0) ((void (*)(long long))hkpWorld_executePendingBodyOperations)((long long)this);
    }
    return entity;
}

// sub_140b54d10  name: hkpWorld::RemoveEntity  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b54d10 -- re-entrancy-guarded dispatch: if (this->+0xf8 != 0) { queue {2, o} via sub_140b5c280; *out = 0 } else { depth=1;
// run the pipeline sub_140b5ded0 / 6a160 / 680b0, +0x101=0, 5e890; release o's sub-objects (+0x78 -> 3b540(o+0x50); if (short)o->+8==0
// o->vf[6]()); sub_140aa2770(o); depth--, +0x101=1; when depth==0 && !(+0x100) run deferred tasks (3e0 / 3400 guards); *out = 1 }.
unsigned char* hkpWorld::RemoveEntity(unsigned char* out, char* o) {
    SKD_FN(140b54d10);
    if (this->criticalOperationsLockCount != 0) {
        struct {
            unsigned char t;
            void* o;
        } r;
        r.t = 2;
        r.o = o;
        hkpWorld_queueOperation(this, &r);
        *out = 0;
        return out;
    }
    this->criticalOperationsLockCount = 1;
    hkpWorldOperationUtil_removeEntityBP(this, o);
    hkpWorldCallbackUtil_fireEntityRemoved(this, o);
    hkpEntity_FireEntityRemovedCallbacks(o);
    (*(unsigned char*)&this->criticalOperationsAllowed) = 0;
    hkpWorldOperationUtil_removeEntitySI(this, o);
    if (*(void**)&((hkpWorldObject*)o)->collidable.boundingVolumeData.childShapeAabbs != 0) hkpCollidable_BoundingVolumeData_deallocate((char*)&((hkpWorldObject*)o)->collidable.boundingVolumeData.min[0]);
    if (*(short*)&((hkpWorldObject*)o)->memSizeAndFlags == 0) ((void (*)(void*))VT_(o, 0x30))(o);
    hkReferencedObject_RemoveReference(o);
    int* cnt = &this->criticalOperationsLockCount;
    *cnt = *cnt - 1;
    (*(unsigned char*)&this->criticalOperationsAllowed) = 1;
    if (*cnt == 0 && (*(char*)&this->blockExecutingPendingOperations) == 0) {
        if (this->pendingOperationsCount != 0) hkpWorld_executePendingOperations(this);
        if (this->pendingOperationQueueCount == 1 && this->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(this);
    }
    *out = 1;
    return out;
}

// sub_140b56040  name: hkpWorld::AddPhantom  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b56040 -- world: add entity `ent` (returns ent, or 0 if deferred as a type-0xe command): lazily fetch ent->+0x30 via vfn[5], set owner (+0x10),
// acquire, append to the entity array at self+0x198 (grow via sub_140aa3780(&DAT_1420bce08,arr,8) when full), then register with
// sub_140b5e430/sub_140b6a580/sub_140b6f880; close batch.
char* hkpWorld::AddPhantom(hkpWorldObject* ent) {
    SKD_FN(140b56040);
    if (this->criticalOperationsLockCountForPhantoms + this->criticalOperationsLockCount != 0) {
        Cmd c;
        c.type = 0xE;
        c.arg = ent;
        hkpWorld_queueOperation(this, &c);
        return nullptr;
    }
    this->criticalOperationsLockCount = this->criticalOperationsLockCount + 1;
    if (ent->collidable.motion == nullptr) {
        ent->collidable.motion = ((void* (*)(void*))(*(void***)ent)[0x28 / 8])(ent);
    }
    ent->world = this;
    ent->AddReference();
    Struct_140b56040_arr* arr = (Struct_140b56040_arr*)&this->phantoms;
    if (arr->count == (int)(arr->capacityAndFlags & 0x3FFFFFFFu)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
    }
    ((char**)arr->entries)[arr->count] = (char*)ent;
    arr->count = arr->count + 1;
    hkpWorldOperationUtil_addPhantomBP(this, ent);
    hkpWorldCallbackUtil_firePhantomAdded(this, ent);
    hkpPhantom_firePhantomAdded(ent);
    CloseBatch((char*)this);
    return ((char*)ent);
}

// sub_140b56640  name: hkpWorld::RemovePhantom  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b56640 -- world: remove entity from the world's entity array (self+0x198, count +0x1a0) in swap-with-last fashion; defers a type-0xf command
// when a batch/lock count (+0xf8 + +0xfc) is non-zero.
void hkpWorld::RemovePhantom(hkpWorldObject* ent) {
    SKD_FN(140b56640);
    ahkpWorld* self = (ahkpWorld*)this;
    if (self->criticalOperationsLockCountForPhantoms + self->criticalOperationsLockCount != 0) {
        Cmd c;
        c.type = 0xF;
        c.arg = ent;
        hkpWorld_queueOperation(self, &c);
        return;
    }
    self->criticalOperationsLockCount = self->criticalOperationsLockCount + 1;
    hkpWorldCallbackUtil_firePhantomRemoved(self, (char*)ent);
    hkpPhantom_firePhantomRemoved(ent);
    hkpWorldOperationUtil_removePhantomBP(self, ent);
    int idx = 0;
    if (0 < self->phantoms.size) {
        long long i = 0;
        char** p = (char**)self->phantoms.data;
        do {
            if (*p == (char*)ent) goto found;
            idx = idx + 1;
            i = i + 1;
            p = p + 1;
        } while (i < *(int*)((char*)self + offsetof(ahkpWorld, phantoms.size)));
    }
    idx = -1;
found:
    --self->phantoms.size;
    _ReadWriteBarrier();
    if (self->phantoms.size != idx) {
        char** data = (char**)self->phantoms.data;
        data[idx] = data[self->phantoms.size];
    }
    ent->world = nullptr;
    if (ent->memSizeAndFlags == 0) ((void (*)(void*))(*(void***)ent)[0x70 / 8])(ent);
    hkReferencedObject_RemoveReference(ent);
    CloseBatch((char*)self);
}

// sub_140b56780  name: hkpWorld::removePhantomBatch  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.500))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b56780 -- world: remove `n` entities in one go (batched variant). If a batch/lock count (+0xf8 + +0xfc) is non-zero, defer a type-0x11 command {ents,(u16)n}.
// Else: open the batch, gather the broadphase handles (ent->+0x44) into a stack-allocated array (also running sub_140b6a6e0 / sub_140b6f8e0 per entity),
// run the broadphase collector (self->+0x88 vfn[9]) into a second stack array, forward the result to sub_140c042b0(self->+0xa0, ...), return both stack arrays to the
// per-thread stack allocator, then swap-remove each entity from the entity array (self+0x198, count +0x1a0), detach it (+0x10 = 0), destroy (vfn[0x0e]) when
// unreferenced and release it; finally close the batch.
void hkpWorld::removePhantomBatch(long long* ents, unsigned n) {
    SKD_FN(140b56780);
    if (0 < (int)n) {
        unsigned long long cnt = n;
        if (this->criticalOperationsLockCountForPhantoms + this->criticalOperationsLockCount != 0) {
            Cmd c;
            c.type = 0x11;
            c.arg = ents;
            ((Struct_140b56780_c*)(&c))->phantomCount = n;
            hkpWorld_queueOperation(this, &c);
            return;
        }
        this->criticalOperationsLockCount = this->criticalOperationsLockCount + 1;
        SA handles;
        SAInit(handles, n, 3);
        long long* p = ents;
        unsigned long long k = cnt;
        if (0 < (int)n) {
            do {
                long long ent = *p;
                ((long long*)handles.data)[handles.size] = ent + 0x44;
                handles.size = handles.size + 1;
                ((void (*)(void* self, void* ent))hkpWorldCallbackUtil_firePhantomRemoved)(this, (void*)ent);
                hkpPhantom_firePhantomRemoved((void*)ent);
                k = k - 1;
                p = p + 1;
            } while (k != 0);
        }
        if (handles.size != 0) {
            SA removedPairs;
            int u = this->broadPhaseQuerySize;
            SAInit(removedPairs, u, 4);
            void** bp = (void**)this->broadPhase;
            ((void (*)(void*, void*, void*))(*(void***)bp)[0x48 / 8])(bp, &handles, &removedPairs);
            hkpTypedBroadPhaseDispatcher_removePairs(this->broadPhaseDispatcher, removedPairs.data, removedPairs.size);
            SARelease(removedPairs, 4);
        }
        if (0 < (int)n) {
            do {
                Struct_140b56780_ent* ent = (Struct_140b56780_ent*)*ents;
                ent->world = 0;
                int idx;
                unsigned long long ii;
                if (0 < this->phantoms.size) {
                    char** q = (char**)this->phantoms.data;
                    ii = 0;
                    unsigned long long jj = 0;
                    do {
                        idx = jj;
                        if (*q == (char*)ent) goto found;
                        jj = (unsigned)(idx + 1);
                        ii = ii + 1;
                        q = q + 1;
                    } while ((long long)ii < (long long)this->phantoms.size);
                }
                idx = -1;
                ii = 0xFFFFFFFFFFFFFFFFull;
            found:
                this->phantoms.size = this->phantoms.size - 1;
                if (this->phantoms.size != idx) {
                    ((long long*)this->phantoms.data)[ii] =
                        ((long long*)this->phantoms.data)[(long long)this->phantoms.size];
                }
                if (ent->memSize == 0) ((void (*)(void*))(*(void***)ent)[0x70 / 8])(ent);
                hkReferencedObject_RemoveReference(ent);
                ents = ents + 1;
                cnt = cnt - 1;
            } while (cnt != 0);
        }
        CloseBatch((char*)this);
        SARelease(handles, 3);
    }
}

// sub_140b598c0  name: hkpWorld::CastRay  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b598c0: TLS-buffered trace tag around a world ray-cast dispatch (vtable or hkpSimpleWorldRayCaster).
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned long long* hkpWorld::CastRay(void* rayInput /* src: GUESS (high) */, void* output) {
    SKD_FN(140b598c0);
    unsigned long long eventKey = 0;
    Struct_140b598c0_Value* Value = (Struct_140b598c0_Value*)TlsGetValue((hkMonitorStream_m_instance));
    Struct_140b598c0_v9* unk08 = (Struct_140b598c0_v9*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = str_TtworldCastRay;
        unsigned long long t = __rdtsc();
        eventKey = (t >> 32) << 32;
        unk08->timeStamp = t;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    void* kdTreeManager = (void*)*(unsigned long long*)&this->kdTreeManager;
    if (kdTreeManager &&
        (*(unsigned char (**)(void*, unsigned long long, void*, unsigned long long*))(*(char**)kdTreeManager + 0x20))(
            kdTreeManager, eventKey, nullptr, (unsigned long long*)Value)) {
        (*(void (**)(void*, void*, void*, void*))(*(char**)*(unsigned long long*)&this->kdTreeManager + 0x38))(
            (void*)*(unsigned long long*)&this->kdTreeManager, rayInput, (void*)*(unsigned long long*)&this->collisionFilter, output);
    } else {
        void* filter = (void*)*(unsigned long long*)&this->collisionFilter;
        void* broadPhaseRef = (void*)*(unsigned long long*)&this->broadPhase;
        RayCaster c;
        c.vt = hkpSimpleWorldRayCaster_vftable;
        c.v18 = 0;
        c.v19 = 0;
        hkpSimpleWorldRayCaster_castRay_046f0(&c, broadPhaseRef, rayInput, filter, nullptr, output);
    }
    Struct_140b598c0_result* result = (Struct_140b598c0_result*)TlsGetValue((hkMonitorStream_m_instance));
    Struct_140b598c0_v16* monitorEntry = (Struct_140b598c0_v16*)result->monitorEntry;
    if ((unsigned long long)monitorEntry < result->timerEnd) {
        monitorEntry->label = str_Et;
        result = (Struct_140b598c0_result*)__rdtsc();
        monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
        result->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return (unsigned long long*)result;
}
