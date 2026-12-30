// name: hkpWorld::removeEntityBatch  // src: HAVOK_SDK (called from a matched function 0.707, 7 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::removeEntityBatch(hkpEntity * const *,int))
// sub_140b55500 -- world: remove `n` entities (or enqueue command 8 if a batch is already open).
#include "types/hkMemoryRouter.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkpWorldObject.h"

namespace {
// Struct_TIMER_STAMP__tl: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TIMER_STAMP__tl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
}

namespace {
// Struct_140b55500_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b55500_cur {
    unsigned char _pad_0[0x8];
    int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b55500_cur) == 0xC, "Struct_140b55500_cur layout");
}

namespace {
// Struct_140b55500_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b55500_e {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x1C];
    unsigned char broadPhaseHandle[0x4];  // 44  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b55500_e) == 0x48, "Struct_140b55500_e layout");
}

namespace {
// Struct_140b55500_tl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b55500_tl {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b55500_tl) == 0x20, "Struct_140b55500_tl layout");
}

namespace {
// Struct_140b55500_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b55500_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140b55500_tls) == 0x28, "Struct_140b55500_tls layout");
}

namespace {
// Struct_140b55500_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b55500_tls2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140b55500_tls2) == 0x30, "Struct_140b55500_tls2 layout");
}

namespace {
struct RefObj;
struct Lifo;
struct ArrData {
    void* data;
    int size;
    unsigned cap;
};
}

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* tls, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkpCollidable_BoundingVolumeData_deallocate(char* self);  // 140b3b540
extern "C" void hkpWorld_queueOperation(char* a, void* cmd);  // 140b5c280
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpWorldOperationUtil_removeEntitySI(hkpWorld* self, char* a);  // 140b5e890
extern "C" void hkpEntity_FireEntityRemovedCallbacks(void* e);  // 140b680b0
extern "C" void hkpWorldCallbackUtil_fireEntityRemoved(hkpWorld* self, void* entity);  // 140b6a160
extern "C" void hkpTypedBroadPhaseDispatcher_removePairs(char* tbl, char** pair, int n);  // 140c042b0

extern "C" char str_1419ba240[];
extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;
extern "C" unsigned DAT_14325a844;
extern "C" unsigned DAT_14325a8e0;

#define TIMER_STAMP(str) \
    do { \
        char* _tl = (char*)TlsGetValue(hkMonitorStream_m_instance); \
        unsigned long long* _cur = *(unsigned long long**)&((Struct_TIMER_STAMP__tl*)_tl)->unk08; \
        if (_cur < *(unsigned long long**)&((Struct_TIMER_STAMP__tl*)_tl)->unk18) { \
            _cur[0] = (unsigned long long)(str); \
            *(int*)(_cur + 1) = (int)__rdtsc(); \
            *(unsigned long long**)&((Struct_TIMER_STAMP__tl*)_tl)->unk08 = _cur + 2; \
        } \
    } while (0)

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b55500(hkpWorld* self, void** ents, int n) {
    if (n > 0) {
        if (self->criticalOperationsLockCount != 0) {
            struct {
                unsigned long long type;
                void* ents;
                unsigned short n;
            } cmd;
            cmd.type = 8;
            cmd.ents = ents;
            cmd.n = n;
            hkpWorld_queueOperation((char*)self, &cmd);
            return;
        }
        self->criticalOperationsLockCount = 1;
        {
            Struct_140b55500_tl* tl = (Struct_140b55500_tl*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b55500_cur* cur = (Struct_140b55500_cur*)tl->writeCursor;
            if ((unsigned long long*)cur < (unsigned long long*)tl->bufferEnd) {
                ((unsigned long long*)cur)[0] = (unsigned long long)"LtRemEntities";
                ((unsigned long long*)cur)[2] = (unsigned long long)"StInit+CallBck";
                cur->timestamp = __rdtsc();
                tl->writeCursor = (unsigned long long*)cur + 3;
            }
        }
        void** listener = (void**)self->simulation;
        ((void (*)(void*, void*, int, void*, int))(*(void***)listener)[0x60 / 8])(listener, ents, n, self, 1);
        unsigned long long zero = 0;
        ArrData bodyList;
        bodyList.data = (void*)zero;
        bodyList.size = zero;
        bodyList.cap = 0x80000000u;
        int sz = zero;
        if (n > 0) {
            hkArrayUtil_reserve(&hkContainerTempAllocator_s_alloc, &bodyList, n, 8);
            sz = bodyList.size;
        }
        void** end = (void**)ents + n;
        for (void** p = ents; p != end; p = p + 1) {
            Struct_140b55500_e* e = (Struct_140b55500_e*)*p;
            if (e->unk20 != (void*)zero) {
                ((void**)bodyList.data)[sz] = &e->broadPhaseHandle;
                sz = bodyList.size + 1;
                bodyList.size = sz;
            }
        }
        if (sz != 0) {
            TIMER_STAMP("StBroadPhase");
            unsigned u = self->broadPhaseQuerySize;
            ArrData pairList;
            pairList.data = (void*)zero;
            pairList.size = zero;
            pairList.cap = 0x80000000u;
            void* start = (void*)zero;
            if (u != 0) {
                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                start = tls->stack.cur;
                unsigned bytes = (u * 0x10 + 0x7F) & 0xFFFFFF80u;
                char* newTop = (char*)(long long)(int)bytes + (long long)start;
                if (tls->stack.slabSize < (int)bytes || (char*)tls->stack.end < newTop) {
                    start = hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, bytes);
                } else {
                    tls->stack.cur = newTop;
                }
            }
            pairList.cap = u | 0x80000000u;
            pairList.data = start;
            void** bp = (void**)self->broadPhase;
            ((void (*)(void*, void*, void*))(*(void***)bp)[0x48 / 8])(bp, &bodyList, &pairList);
            TIMER_STAMP("StDelAgents");
            hkpTypedBroadPhaseDispatcher_removePairs((char*)self->broadPhaseDispatcher, (char**)pairList.data, pairList.size);
            void* orig = start;
            if (start == pairList.data) pairList.size = 0;
            unsigned bytes2 = (u * 0x10 + 0x7F) & 0xFFFFFF80u;
            hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int aligned2 = (bytes2 + 0xF) & 0xFFFFFFF0u;
            if (tls2->stack.slabSize < (int)bytes2 ||
                (char*)(long long)aligned2 + (long long)orig != (char*)tls2->stack.cur ||
                tls2->stack.firstNonLifoEnd == orig) {
                hkLifoAllocator_slowBlockFree(tls2, orig, aligned2);
            } else {
                tls2->stack.cur = orig;
            }
            pairList.size = 0;
            if ((int)pairList.cap >= 0) {
                ((void (*)(void*, void*, unsigned))hkContainerHeapAllocator_s_alloc[0x20 / 8])(&hkContainerHeapAllocator_s_alloc, pairList.data, (pairList.cap & 0x3FFFFFFFu) << 4);
            }
        }
        int sz0 = bodyList.size;
        (void)sz0;
        bodyList.size = 0;
        if ((int)bodyList.cap >= 0) {
            ((void (*)(void*, void*, unsigned))hkContainerTempAllocator_s_alloc[0x20 / 8])(&hkContainerTempAllocator_s_alloc, bodyList.data, (bodyList.cap & 0x3FFFFFFFu) << 3);
        }
        TIMER_STAMP("StRemoveCb");
        unsigned long long cnt = ((unsigned long long)((char*)end - (char*)ents) + 7) >> 3;
        if ((void**)ents > end) cnt = zero;
        if (cnt != 0) {
            unsigned long long i = zero;
            do {
                hkpWorldCallbackUtil_fireEntityRemoved(self, *ents);
                hkpEntity_FireEntityRemovedCallbacks(*ents);
                hkpWorldOperationUtil_removeEntitySI(self, (char*)*ents);
                if (*(void**)&((hkpWorldObject*)(*ents))->collidable.boundingVolumeData.childShapeAabbs != nullptr) hkpCollidable_BoundingVolumeData_deallocate((char*)*ents + 0x50);
                if (*(short*)&((hkpWorldObject*)(*ents))->memSizeAndFlags == 0) ((void (*)(void*))(*(void***)*ents)[0x30 / 8])(*ents);
                hkReferencedObject_RemoveReference((RefObj*)*ents);
                ents = (void**)ents + 1;
                i = i + 1;
            } while (i != cnt);
        }
        TIMER_STAMP(str_lt);
        self->criticalOperationsLockCount = self->criticalOperationsLockCount - 1;
        if (self->criticalOperationsLockCount == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
            if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations((char*)self);
            if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations((char*)self);
        }
    }
}
