// BSPathManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathManager.h
#include "types/BSPathManager.h"
#include "types/Struct_1411f30e0.h"
#include "types/Struct_1408dc9d0.h"
#include "types/Struct_1411f2e50.h"
#include "types/MemoryManager.h"
#include "types/Struct_1404f9830.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "placeholder_slots.h"
#include "polymorphic_object.h"
namespace {
// Struct_1411f30e0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f30e0_arr {
    unsigned char _pad_0[0x8];
    unsigned char messages[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSActorPathingMessageQueue)
    unsigned char messagesALock[0x8];   // 28  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSActorPathingMessageQueue::MessagesALock)
};
static_assert(sizeof(Struct_1411f30e0_arr) == 0x30, "Struct_1411f30e0_arr layout");
}
namespace {
// Struct_1411f30e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f30e0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char startLocation[0x48];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char goalLocation[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f30e0_unk00) == 0x60, "Struct_1411f30e0_unk00 layout");
}
namespace {
// Struct_1411f30e0_DAT_143350a00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f30e0_DAT_143350a00 {
    unsigned char _pad_0[0x30];
    void* failedSolution;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f30e0_DAT_143350a00) == 0x38, "Struct_1411f30e0_DAT_143350a00 layout");
}
namespace {
// Struct_1411f30e0_sa: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f30e0_sa {
    unsigned int capacityBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f30e0_sa) == 0x20, "Struct_1411f30e0_sa layout");
}
struct IAllocatorFunctor;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1420d4038;
extern "C" char DAT_1420d4020;
extern "C" char* DAT_143350a00;
extern "C" void* DAT_1431ec8d8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417eab50[];
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" char* BSPathingLocation_GetCell(char* a);
extern "C" bool BSPathing_BuildPath(void* self, char** movie, long** req);
extern "C" Struct_1404f9830* BSPathingSolution_ctor(Struct_1404f9830* self);
extern "C" void BSPathingSolution_dtor(char* self);
extern "C" char BSActorPathingMessageQueue_Push(char* self, void* p);
extern "C" bool PathManagerImpl_BuildPath(void* self, char** src, char** dst);
extern "C" void operator_delete_sized(void* p, unsigned long long size);
// 1415a743c
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) { *slot = tag; }
    __forceinline ~TagScope() { *slot = old; }
};

struct SpinLock {
    volatile unsigned owner;
    volatile long count;
};

struct TypeInfo {
    void** vptr;
    volatile long rc;
};
struct TypePtr {
    TypeInfo* p;
    __forceinline TypePtr(TypeInfo* q) : p(q) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~TypePtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
    __forceinline bool IsAny() const { return ((char (*)(void*))(*(const ScriptTypeTest_vtbl**)p)->IsAny)(p) != 0; }  // class: GUESS (confidence: low) (placeholder: class not known)
};

struct Var {
    volatile long rc;
};
static __forceinline void ReleaseVar(Var* v) {
    if (_InterlockedExchangeAdd(&v->rc, -1) == 1) {
        BSPathingSolution_dtor((char*)v);
        operator_delete_sized(v, 0xb0);
    }
}

struct VarPtr {
    Var* p;
    __forceinline VarPtr(Var* q) : p(q) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~VarPtr() {
        if (p) ReleaseVar(p);
    }
};

struct Request {
    unsigned kind;
    VarPtr var;
    __forceinline Request(unsigned k, Var* v) : kind(k), var(v) {}
};

static __forceinline void* MMAlloc(size_t n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
}

struct LockGuard {
    SpinLock* L;
    __forceinline LockGuard(void* l) : L((SpinLock*)l) { BSRecursiveLock_Lock((unsigned*)l, 0); }
    __forceinline ~LockGuard() {
        SpinLock* l = L;
        if (l) {
            _mm_lfence();
            if (l->owner == GetCurrentThreadId()) {
                if (*(long*)&l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

struct SmallFn {
    void* vptr;
    void* arr;
    __forceinline SmallFn(void* a) : vptr(vtbl_1417eab50), arr(a) {}
};

struct Elem {
    unsigned kind;
    unsigned pad;
    Var* var;
};
}
// Opaque_140659a50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140659a50_arg;
extern "C" void PathManagerImpl_Update(void* self, void* pool) throw(...);
// 1411f59b0
namespace {
struct TagScope_1411f3950 {
    unsigned old;  // src: GUESS (medium) (saved previous tag value)
    TagScope_1411f3950(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope_1411f3950() { core1_tlsAllocTag = old; }
};
}
extern "C" void PathManagerImpl_RequestPause(void* p);
extern "C" __int64 PathManagerImpl_CancelCurrentPathsAndPause(__int64 a) throw(...);
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_1411f3c60 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    explicit TagScope_1411f3c60(unsigned tag /* src: GUESS (medium) */) : slot(&cellaudit_tls768), old(*slot) { *slot = tag; }
    ~TagScope_1411f3c60() { *slot = old; }
};
}

// sub_1411f30e0  name: BSPathManager::BuildPath  // src: LE_MAP (?BuildPath@BSPathManager@@QAE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSActorPathingMessageQueue@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f30e0 -- Papyrus VM: queue a type-checked value assignment (alloc-tag scope 0x4e).
bool BSPathManager::BuildPath(Struct_1408dc9d0* src /* src: GUESS (medium) */, Struct_1411f30e0* dst /* src: GUESS (medium) */, bool immediate /* src: GUESS (medium) */) {
    SKD_FN(1411f30e0);
    Struct_1411f2e50* self /* src: GUESS (medium) */ = (Struct_1411f2e50*)this;
    TagScope tag(0x4e);  // src: GUESS (low)
    bool r;  // src: GUESS (medium)
    if (bDisableUnloadedPaths_Pathfinding) {
        TypePtr a(*(TypeInfo**)BSPathingLocation_GetCell((char*)((Struct_1411f30e0_unk00*)src->ptr)->startLocation));  // src: GUESS (low)
        TypePtr b(*(TypeInfo**)BSPathingLocation_GetCell((char*)((Struct_1411f30e0_unk00*)src->ptr)->goalLocation));  // src: GUESS (low)
        r = a.p && (a.IsAny() || (!a.IsAny() && b.p && b.IsAny()) || a.p == b.p);
        if (!r) return r;
    }
    if (bBackgroundPathing_Pathfinding && immediate && !self->unk09) {
        r = PathManagerImpl_BuildPath(self->impl, (char**)src, (char**)dst);
        if (!r) {
            Request req(1, (Var*)((Struct_1411f30e0_DAT_143350a00*)MovementManager_pInstance)->failedSolution);  // src: GUESS (low)
            BSActorPathingMessageQueue_Push((char*)dst->ptr, &req);
        }
        return r;
    }
    Struct_1404f9830* mem = (Struct_1404f9830*)MMAlloc(0xb0);  // src: GUESS (medium)
    VarPtr v(mem ? (Var*)BSPathingSolution_ctor(mem) : 0);  // src: GUESS (medium)
    Request req(0xffffffffu, v.p);  // src: GUESS (medium)
    req.kind = !BSPathing_BuildPath(BSPathing_pInstance, (char**)src, (long**)&v);
    {
        Struct_1411f30e0_arr* arr = (Struct_1411f30e0_arr*)dst->ptr;  // src: GUESS (medium)
        LockGuard g((char*)&arr->messagesALock);  // src: GUESS (low)
        Struct_1411f30e0_sa* sa = (Struct_1411f30e0_sa*)&arr->messages;  // src: GUESS (medium)
        SmallFn fn(((char*)sa));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&sa->entryCount, (IAllocatorFunctor*)&fn, sa->capacityBits & 0x7fffffff, 0x10);  // src: GUESS (medium)
        if (idx != 0xffffffffu) {
            Elem* data = (int)sa->capacityBits < 0 ? (Elem*)&sa->entries : (Elem*)sa->entries;  // src: GUESS (medium)
            data[idx].kind = req.kind;
            data[idx].var = req.var.p;
            if (req.var.p) _InterlockedIncrement(&req.var.p->rc);
        }
    }
    r = true;
    return r;
}

// sub_1411f3950  name: BSPathManager::Update  // src: FO4_PDB (?Update@BSPathManager@@QEAAXPEAVJobList@BSJobs@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 5.3)
// Sets TLS tag word (+0x768) to 0x4E around sub_1411f59b0(*objRef, pool); restores on exit.
void BSPathManager::Update(void* pool__p) {
    SKD_FN(1411f3950);
    Struct_1411f2e50* objRef /* src: GUESS (low) */ = (Struct_1411f2e50*)this;
    Opaque_140659a50_arg* pool /* src: GUESS (low) */ = (Opaque_140659a50_arg*)pool__p;
    TagScope_1411f3950 g(0x4E);  // src: GUESS (low) (RAII guard that restores the tag on exit)
    PathManagerImpl_Update(objRef->impl, pool);
}

// sub_1411f39b0  name: BSPathManager::RequestPause  // src: FO4_PDB (?RequestPause@BSPathManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.1, gap 5.5)
// TLS tag scope: set tag to 0x4e around sub_1411f60b0(*a1), restore, return its result.
void BSPathManager::RequestPause() {
    SKD_FN(1411f39b0);
    Struct_1411f2e50* holder /* src: GUESS (low) */ = (Struct_1411f2e50*)this;
    unsigned* allocTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *allocTagSlot;  // src: GUESS (high)
    *allocTagSlot = 0x4E;
    PathManagerImpl_RequestPause(holder->impl);
    *allocTagSlot = savedTag;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1411f3c60 {
    unsigned int previous;
    explicit AllocTagScope1411f3c60(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1411f3c60() { core1_tlsAllocTag = previous; }
};
}

// sub_1411f3c60  name: BSPathManager::CancelCurrentPathsAndPause  // src: FO4_PDB (?CancelCurrentPathsAndPause@BSPathManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 3.3)
// sub_1411f3c60: set TLS tag 0x4E around a call to sub_1411f6330(*a1), restore tag, return result.
// body: MUDCRAB (unmapped/support/Owner11f3c60_11f3c60.cpp)
void BSPathManager::CancelCurrentPathsAndPause() {
    SKD_FN(1411f3c60);
    AllocTagScope1411f3c60 tag(0x4E);
    PathManagerImpl_CancelCurrentPathsAndPause((__int64)(unsigned long long)((Struct_1411f2e50*)this)->impl);
}
