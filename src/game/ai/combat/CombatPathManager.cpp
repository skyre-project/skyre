// CombatPathManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathManager.h
#include "types/CombatPathManager.h"
#include "polymorphic_object.h"
#include "types/CombatPathT.h"
#include "types/Struct_1408dc9d0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatPath.h"
#include "types/NiRefObject.h"
#include <string.h>
#include "types/Struct_1408dd390.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1408dc950: stores singleton, calls sub_140ce3230(this+4), initializes fields at +0x1c/+0x24/+0x28/+0x38, returns this.
namespace {
// Struct_1408dc950_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dc950_self_2 {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x4];  // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dc950_self_2) == 0x20, "Struct_1408dc950_self_2 layout");
}
namespace {
}
extern "C" void* DAT_143254a80;
extern "C" char DAT_1420b9fb8[];
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
// sub_1408dc9a0: calls sub_1408dd5f0(a1+0x18), zeroes qword DAT_143254a80, returns callee result.
namespace {
}
extern "C" long long CombatPathManager_QueuedPathData_dtor(void* p);  // 1408dd5f0
struct MemoryManager;
struct MovementControllerAI;
namespace {
// Struct_1408dc9d0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dc9d0_node {
    unsigned char _pad_0[0x8];
    int capacity;  // +08  src: GUESS (low)
    unsigned char _pad_C[0x1C];
    long long elements;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408dc9d0_node) == 0x30, "Struct_1408dc9d0_node layout");
}
namespace {
// Struct_1408dc9d0_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dc9d0_key {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dc9d0_key) == 0x10, "Struct_1408dc9d0_key layout");
}
namespace {
// Struct_1408dc9d0_keyObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dc9d0_keyObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dc9d0_keyObj) == 0xC, "Struct_1408dc9d0_keyObj layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char* sub_1411f2d90(void* tbl);
extern "C" bool BSPathManager_BuildPath(void* tbl, void* key, void* out, bool flag);  // 1411f30e0
extern "C" void BSTScatterTable_Insert_dd390(void* self, void* a, void* b, void* c);  // 1408dd390
extern "C" void BSPathingSolution_dtor(MovementControllerAI* p);  // 1411d7300
extern "C" void ReleaseRefCountedArrayElements(void* p);  // 14071c030
extern "C" void dtor_14178dcb0(void);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_1431ecca8;
extern "C" char DAT_1431ecc98[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct Req {
    long long a2;
    long long pad;
    long long lock;
};
struct Held {
    volatile int* node;
    long long* key;
    volatile int* extra;
};
}
// Opaque_1408dcd70_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dcd70_context;
// Opaque_1408dcd70_flagArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dcd70_flagArg;
extern "C" bool CombatPathManager_GetPath_dcdd0(void* a, void* b, void* out, void* c);  // 1408dcdd0
// 1408dcdd0
namespace {
// Local strong ref: releases the held object (refcount at +8) on scope exit.
struct RefSlot {
    void* p;
    ~RefSlot() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((void (*)(void*))(*(const PolymorphicObject_vtbl**)p)->DeletingDtor)(p);
        }
    }
};
}
namespace {
}
extern "C" unsigned char BSTHashMapBase_GetAt_dda00(void* map, void* key, void* refs);  // 1408dda00
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
// 1415a743c
namespace {

__forceinline void FreeWithSize(void* p /* src: GUESS (medium) */, unsigned int sz /* src: GUESS (medium) */) {
    ((void (*)(void*, unsigned int))(&operator_delete_sized))(p, sz);
}

struct LockGuard {
    unsigned* lock;  // src: GUESS (medium)
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct Obj15 {
    volatile long rc;  // src: GUESS (medium)
    int pad;
    int body;
};

struct Obj16 {
    void (**vt)(Obj16*, unsigned int);  // src: GUESS (medium)
    volatile long rc;  // src: GUESS (medium)
};

struct Obj17 {
    volatile long rc;  // src: GUESS (medium)
};

struct SmartTuple {
    Obj15* v15;  // src: GUESS (low)
    Obj16* v16;  // src: GUESS (low)
    Obj17* v17;  // src: GUESS (low)

    __forceinline SmartTuple() : v15(nullptr), v16(nullptr), v17(nullptr) {}

    __forceinline ~SmartTuple() {
        Obj17* p17 = v17;  // src: GUESS (low)
        if (p17 && _InterlockedExchangeAdd(&p17->rc, -1) == 1) {
            BSPathingSolution_dtor((MovementControllerAI*)v17);
            FreeWithSize(v17, 0xB0);
        }
        Obj16* p16 = v16;  // src: GUESS (low)
        if (p16 && _InterlockedExchangeAdd(&p16->rc, -1) == 1) {
            ((PolymorphicObject*)v16)->DeletingDtor(1);
        }
        Obj15* p15 = v15;  // src: GUESS (low)
        if (p15 && _InterlockedExchangeAdd(&p15->rc, -1) == 1) {
            Obj15* b = v15;  // src: GUESS (low)
            ReleaseRefCountedArrayElements(&b->body);
            FreeWithSize(b, 0x30);
        }
    }
};

}
namespace {
}
namespace {
// Struct_1408dcf80_loCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dcf80_loCur {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int messageQueue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dcf80_loCur) == 0xC, "Struct_1408dcf80_loCur layout");
}
extern "C" char* MovementAvoidBoxResult_Init(void* a);  // 1411f29d0
extern "C" bool BSActorPathingMessageQueue_TryPop(void* self, void* arg);  // 1411f2cc0
// 1415a743c
namespace {
struct PairGuard {
    volatile long* loObj;  // src: GUESS (medium) pending-queue object (0x30 bytes)
    volatile long* hiObj;  // src: GUESS (medium) second shared object
    volatile long* bigObj;  // src: GUESS (medium) 0xb0-byte pending object
    ~PairGuard() {
        if (bigObj && _InterlockedExchangeAdd(bigObj, -1) == 1) {
            BSPathingSolution_dtor((MovementControllerAI*)bigObj);
            operator_delete_sized((void*)bigObj, 0xb0);
        }
        if (hiObj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)hiObj)->_refCount, -1) == 1) {
            ((PolymorphicObject*)hiObj)->DeletingDtor(1);
        }
        if (loObj && _InterlockedExchangeAdd(loObj, -1) == 1) {
            ReleaseRefCountedArrayElements(&((NiRefObject*)loObj)->_refCount);
            operator_delete_sized((void*)loObj, 0x30);
        }
    }
};
}
namespace {
}
namespace {
// Struct_1408dcc50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dcc50_self {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x14];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatPathManager)
    unsigned char pathMap[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dcc50_self) == 0x20, "Struct_1408dcc50_self layout");
}
// Opaque_1408dcc50_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dcc50_second;
// 1415a743c
namespace {
struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_LockForWrite)(l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_UnlockForWrite)(lock);
        }
    }
};

struct EntryTuple {
    char* p0;
    char* p1;
    char* p2;

    __forceinline EntryTuple(char** first /* src: GUESS (low) */, char** second /* src: GUESS (low) */) : p0(nullptr), p1(nullptr), p2(nullptr) {
        char* firstObj = *first;  // src: GUESS (low)
        if (firstObj) {
            _InterlockedIncrement((volatile long*)(firstObj + 8));
            p1 = firstObj;
        }
        char* secondObj = *second;  // src: GUESS (low)
        if (secondObj) {
            _InterlockedIncrement((volatile long*)secondObj);
            p2 = secondObj;
        }
    }

    __forceinline ~EntryTuple() {
        if (p2 && _InterlockedExchangeAdd((volatile long*)p2, -1) == 1) {
            ((void (*)(MovementControllerAI* self /* src: GUESS (high) */))BSPathingSolution_dtor)((MovementControllerAI*)p2);
            ((void (*)(void* block /* src: GUESS (low) */, unsigned long long))operator_delete_sized)(p2, 0xB0u);
        }
        if (p1 && _InterlockedExchangeAdd((volatile long*)(p1 + 8), -1) == 1) {
            ((PolymorphicObject*)p1)->DeletingDtor(1);
        }
        if (p0 && _InterlockedExchangeAdd((volatile long*)p0, -1) == 1) {
            char* obj = p0;  // src: GUESS (low)
            ((void (*)(void* self /* src: GUESS (high) */))ReleaseRefCountedArrayElements)(obj + 8);
            ((void (*)(void* block /* src: GUESS (low) */, unsigned long long))operator_delete_sized)(obj, 0x30u);
        }
    }
};
}

// sub_1408dc950  name: CombatPathManager::CombatPathManager  // src: FO4_PDB (order: between 1408db940 and 1408dc9a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 61, here 71)
// sub_1408dc950: stores singleton, calls sub_140ce3230(this+4), initializes fields at +0x1c/+0x24/+0x28/+0x38, returns this.
char* CombatPathManager::Construct_1408dc950() {
    SKD_FN(1408dc950);
    CombatPathManager* self /* src: GUESS (medium) */ = this;
    try {
        CombatPathManager_pInstance = self;
        BSReadWriteLock_ctor(&self->lock);  // src: GUESS (low)
        *(long long*)((Struct_1408dc950_self_2*)self)->unk1C = 0;
        self->pathMap.good = 0;
        self->pathMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_15;
        self->pathMap.entries = 0;
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}

// sub_1408dc9a0  name: CombatPathManager::~CombatPathManager  // src: FO4_PDB (order: between 1408db7e0 and 1408ddb60; same size, bytes alike, no other candidate close; FO4 size 29, here 29)
// sub_1408dc9a0: calls sub_1408dd5f0(a1+0x18), zeroes qword DAT_143254a80, returns callee result.
long long CombatPathManager::Destruct_1408dc9a0() {
    SKD_FN(1408dc9a0);
    CombatPathManager* self /* src: GUESS (low) */ = this;
    long long calleeResult = CombatPathManager_QueuedPathData_dtor(&self->pathMap.pad08);  // src: GUESS (medium)
    (*(long long*)&CombatPathManager_pInstance) = 0;
    return calleeResult;  // src: GUESS (low)
}

// sub_1408dc9d0  name: CombatPathManager::QueueRequest  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; CombatPathManager::QueueRequest: called on a singleton with a CombatPath and its request; queues the request in the path manager and stores both under the path in a hash table with a lock)
// sub_1408dc9d0: allocate a 0x30-byte ref-counted node (MemoryManager), look it up/insert through the lazily
// constructed static container DAT_1431ecc98 keyed by *a3; on success take refs on the node and on *a3 into a local
// record, run the insertion helper sub_1408dd390 under the lock at a1+4, then drop all temporary references.
// Returns true if the container accepted the entry.
unsigned char CombatPathManager::QueueRequest(CombatPathT* payload /* src: GUESS (low) */, Struct_1408dc9d0* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(1408dc9d0);  // src: GUESS (confidence: low) (read off the code: payload -> CombatPathT)
    unsigned char accepted = 0;  // src: GUESS (high) (returned as the result)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408dc9d0_node* node = (Struct_1408dc9d0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (new ref-counted node)
    int* nodeOut = (int*)node;  // src: GUESS (low) (passed by address to the insert helper)
    if (node) {
        ((int*)node)[0] = 0;
        node->capacity = 0x80000000;
        BSTArrayBase_ctor((int*)node + 8);
        node->elements = 0;
    } else {
        node = 0;
    }
    volatile int* nodeRef = (volatile int*)node;  // src: GUESS (medium) (holds the node's ref for this call)
    if (node)
        _InterlockedIncrement((volatile long*)node);
    if (CombatPathManager_QueueRequest_guard > _Init_thread_epoch) {
        crt_Init_thread_header((void*)&CombatPathManager_QueueRequest_guard);
        if (CombatPathManager_QueueRequest_guard == -1) {
            sub_1411f2d90(CombatPathManager_QueueRequest_static_data);
            crt_atexit(dtor_14178dcb0);
            crt_Init_thread_footer((void*)&CombatPathManager_QueueRequest_guard);
        }
    }
    if (BSPathManager_BuildPath(CombatPathManager_QueueRequest_static_data, keyPtr, &nodeRef, true)) {
        Held h;  // src: GUESS (medium) (temporary refs to release at the end)
        h.node = 0;
        h.key = 0;
        h.extra = 0;
        volatile int* heldNode = nodeRef;  // src: GUESS (medium) (node taken into the record)
        if (heldNode) {
            _InterlockedIncrement((volatile long*)heldNode);
            h.node = heldNode;
        }
        Struct_1408dc9d0_keyObj* keyObj = (Struct_1408dc9d0_keyObj*)keyPtr->ptr;  // src: GUESS (medium) (object the key points to)
        if (keyObj) {
            _InterlockedIncrement((volatile long*)&keyObj->refCount);
            h.key = (long long*)keyObj;
        }
        Req req;  // src: GUESS (medium) (record passed to the insert helper)
        req.a2 = (long long)payload;
        unsigned long long lockAddr = ((long long)this) + 4;  // src: GUESS (medium) (lock at ((long long)this)+4)
        req.lock = lockAddr;
        BSReadWriteLock_LockForWrite((void*)lockAddr);
        BSTScatterTable_Insert_dd390((void*)(((long long)this) + 0x18), &req, &h, &nodeOut);
        if (lockAddr)
            BSReadWriteLock_UnlockForWrite((void*)lockAddr);
        accepted = 1;
        if (h.extra && _InterlockedExchangeAdd((volatile long*)h.extra, -1) == 1) {
            BSPathingSolution_dtor((MovementControllerAI*)h.extra);
            operator_delete_sized((void*)h.extra, 0xb0);
        }
        if (h.key && _InterlockedExchangeAdd((volatile long*)((Struct_1408dc9d0_key*)h.key)->refCount, -1) == 1)
            ((PolymorphicObject*)h.key)->DeletingDtor(1);
        if (h.node && _InterlockedExchangeAdd((volatile long*)h.node, -1) == 1) {
            volatile int* nodeToFree = h.node;  // src: GUESS (low) (last ref dropped, free it)
            ReleaseRefCountedArrayElements((void*)(nodeToFree + 2));
            operator_delete_sized((void*)nodeToFree, 0x30);
        }
    }
    volatile int* localNode = nodeRef;  // src: GUESS (medium) (drop the call's own ref)
    if (localNode && _InterlockedExchangeAdd((volatile long*)localNode, -1) == 1) {
        ReleaseRefCountedArrayElements((void*)(localNode + 2));
        operator_delete_sized((void*)localNode, 0x30);
    }
    return accepted;  // src: GUESS (low)
}

// sub_1408dcd70  name: CombatPathManager::GetPath  // src: FO4_PDB (order: between 1408dc9a0 and 1408dcdd0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 72, here 85)
unsigned char CombatPathManager::GetPath(CombatPath* refHandle /* src: GUESS (low) */, void* flagArg__p) {
    SKD_FN(1408dcd70);
    Opaque_1408dcd70_context* context /* src: GUESS (low) */ = (Opaque_1408dcd70_context*)this;
    Opaque_1408dcd70_flagArg* flagArg /* src: GUESS (low) */ = (Opaque_1408dcd70_flagArg*)flagArg__p;
    RefSlot r;
    r.p = 0;
    bool ok = CombatPathManager_GetPath_dcdd0(context, refHandle, &r.p, flagArg) != 0;
    return ok;
}

// sub_1408dcdd0  name: CombatPathManager::GetPath  // src: FO4_PDB (order: between 1408dc9a0 and 1408ddb60; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 582, here 417)
// Looks up a triple of refcounted objects under a lock and assigns two of them to out-parameters.
bool CombatPathManager::GetPath_1408dcdd0(CombatPath* key /* src: GUESS (low) */, void* outV16__p, void* outV17__p) {
    SKD_FN(1408dcdd0);
    CombatPathManager* self /* src: GUESS (medium) */ = this;
    Obj16** outV16 /* src: GUESS (medium) */ = (Obj16**)outV16__p;
    Obj17** outV17 /* src: GUESS (medium) */ = (Obj17**)outV17__p;
    bool res = false;  // src: GUESS (medium)
    SmartTuple tup;  // src: GUESS (medium)
    {
        LockGuard lg((unsigned*)&self->lock);  // src: GUESS (medium)
        unsigned char ok = BSTHashMapBase_GetAt_dda00(&self->pathMap.pad08, &key, &tup);  // src: GUESS (medium)
        lg.~LockGuard();  // early unlock; the guard must not unlock again at scope end
        lg.lock = nullptr;
        if (ok) {
            Obj16* old3 = *outV16;  // src: GUESS (medium)
            Obj16* new3 = tup.v16;  // src: GUESS (medium)
            if (new3 != old3) {
                if (new3) {
                    _InterlockedIncrement(&new3->rc);
                }
                *outV16 = tup.v16;
                if (old3 && _InterlockedExchangeAdd(&old3->rc, -1) == 1) {
                    ((PolymorphicObject*)old3)->DeletingDtor(1);
                }
            }
            Obj17* old4 = *outV17;  // src: GUESS (medium)
            Obj17* new4 = tup.v17;  // src: GUESS (medium)
            if (new4 != old4) {
                if (new4) {
                    _InterlockedIncrement(&new4->rc);
                    new4 = tup.v17;
                }
                *outV17 = new4;
                if (old4 && _InterlockedExchangeAdd(&old4->rc, -1) == 1) {
                    BSPathingSolution_dtor((MovementControllerAI*)old4);
                    FreeWithSize(old4, 0xB0);
                }
            }
            res = (*outV17 != nullptr);
        }
    }
    return res;
}

// sub_1408dcf80  name: CombatPathManager::UpdatePath  // src: FO4_PDB (order: between 1408dc9a0 and 1408ddb60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 539, here 506)
// Refcounted pair state machine: acquire/update/release two shared objects, returns state 4/5/6.
// traderfix 11-10: the popped element pointer was read from an uninitialised split local (v14; our build used
// the v17 home slot) -> refcount inc/dec on stack garbage and a garbage "completed path" handed to sub_1408dd390.
// The pending-queue object (refcount +0, queue +8, lock +0x28) is 0x30 bytes, not 0xb0 (retail lea edx,[rsi+0x2a]).
__int64 CombatPathManager::UpdatePath(CombatPath* key /* src: GUESS (low) */) {
    SKD_FN(1408dcf80);
    CombatPathManager* self /* src: GUESS (medium) state owner */ = this;
    unsigned state = 5;  // src: GUESS (medium) result 4/5/6
    CombatPath* keyIn = key;  // src: GUESS (medium) copy of key
    CombatPath* keyOut = 0;  // src: GUESS (medium) second copy passed by address
    char doneFlag = 0;  // src: GUESS (low) out-param of sub_1408dd390
    struct {
        int v;
        int pad;
        long long q;
    } popped;  // src: GUESS (medium) 0x10: sub_1411f29d0 writes +8, sub_1411f2cc0 fills both
    int& popStatus = popped.v;  // src: GUESS (medium) nonzero means no element
    // The popped element pointer is read directly at popped.q ([rbp-0x28]) in retail.
    char* lockA = (char*)&self->lock;  // src: GUESS (medium) lock at +4
    clib::BSTScatterTableBody* pairObj = (clib::BSTScatterTableBody*)&self->pathMap.pad08;  // src: GUESS (medium) pair object at +0x18 [retyped pairObj -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    char ok;  // src: GUESS (medium) acquire result
    PairGuard guard = {0, 0, 0};  // src: GUESS (low)

    BSReadWriteLock_LockForRead(lockA);
    ok = BSTHashMapBase_GetAt_dda00(pairObj, &keyIn, &guard);  // src: GUESS (low)
    if (lockA)
        BSReadWriteLock_UnlockForRead(lockA);
    if (ok) {
        if (guard.bigObj) {
            state = 4;
        } else {
            volatile Struct_1408dcf80_loCur* loCur = (Struct_1408dcf80_loCur*)guard.loObj;  // src: GUESS (medium)
            if (loCur) {
                state = 6;
                MovementAvoidBoxResult_Init(&popped);
                if (BSActorPathingMessageQueue_TryPop((char*)loCur, &popped)) {
                    guard.loObj = 0;
                    if (loCur && _InterlockedExchangeAdd(&loCur->refCount, -1) == 1) {
                        ReleaseRefCountedArrayElements((int*)&loCur->messageQueue);
                        operator_delete_sized((void*)loCur, 0x30);
                    }
                    if (popStatus) {
                        state = 5;
                    } else {
                        volatile long* elem = (volatile long*)popped.q;  // src: GUESS (medium) popped element
                        if (elem) {
                            _InterlockedIncrement(elem);
                            guard.bigObj = elem;
                        }
                        state = 4;
                    }
                    keyOut = key;
                    BSReadWriteLock_LockForWrite(lockA);
                    BSTScatterTable_Insert_dd390(pairObj, &keyOut, &guard, &doneFlag);  // src: GUESS (low)
                    if (lockA)
                        BSReadWriteLock_UnlockForWrite(lockA);
                }
                volatile long* elemRelease = (volatile long*)popped.q;  // src: GUESS (medium)
                if (elemRelease && _InterlockedExchangeAdd(elemRelease, -1) == 1) {
                    BSPathingSolution_dtor((MovementControllerAI*)elemRelease);
                    operator_delete_sized((void*)elemRelease, 0xb0);
                }
            }
        }
    }
    return state;  // src: GUESS (low)
}

// sub_1408dd320  name: CombatPathManager::GetPathData  // src: FO4_PDB (?GetPathData@CombatPathManager@@IEAA_NPEBVCombatPath@@AEAUQueuedPathData@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 5.2)
// Locks self+4, calls sub_1408dda00(self+0x18, &argCopy, ctx), releases the lock if non-null, returns its bool result.
unsigned char CombatPathManager::GetPathData(s64 inValue /* src: GUESS (low) */, Struct_1408dd390* ctx /* src: GUESS (low) */) {
    SKD_FN(1408dd320);
    CombatPathManager* self /* src: GUESS (medium) */ = this;
    unsigned char result;  // src: GUESS (medium)
    void* rwLock = &self->lock;  // src: GUESS (medium) BSReadWriteLock embedded at +4
    try {
        s64 argCopy = inValue;  // src: GUESS (low) passed by address to callee
        BSReadWriteLock_LockForRead(rwLock);  // BSReadWriteLock::LockForRead
        result = BSTHashMapBase_GetAt_dda00(&self->pathMap.pad08, &argCopy, ctx);
    } catch (...) {
        throw;
    }
    if (rwLock)
        BSReadWriteLock_UnlockForRead(rwLock);  // BSReadWriteLock::UnlockForRead
    return result;
}

// sub_1408dcc50  name: CombatPathManager::SetPath  // src: FO4_PDB (order: between 1408dc9d0 and 1408dcd70; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 208, here 280)
// sub_1408dcc50: inserts a refcounted 3-pointer tuple into a locked hash table
char CombatPathManager::SetPath(u64 hashKey /* src: GUESS (medium) */, char** first /* src: GUESS (low) */, void* second__p) {
    SKD_FN(1408dcc50);
    Struct_1408dcc50_self* self /* src: GUESS (medium) */ = (Struct_1408dcc50_self*)this;
    Opaque_1408dcc50_second* second /* src: GUESS (low) */ = (Opaque_1408dcc50_second*)second__p;
    EntryTuple entry(first, (char**)second);
    u64 key = hashKey;
    SpinLockGuard lockGuard((char*)&self->lock);
    ((char (*)(void* table /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, void* entry /* src: GUESS (medium) */))BSTScatterTable_Insert_dd390)(&self->pathMap, &key, &entry);
    return 1;
}
