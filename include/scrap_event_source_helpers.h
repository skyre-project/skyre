// scrap_event_source_helpers.h -- helpers shared by the swarm-h11 reconstructions (all internal linkage:
// everything lives in an anonymous namespace so no TU merges COMDATs with another agent's).
#pragma once
#include "slots.h"
#include "types/hkLifoAllocator.h"
#include <intrin.h>

// ---- external symbols (undecorated retail names) ---------------------------------------
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;                              // MemoryManager singleton
extern "C" int  DAT_14369ac98;                                // its once-init flag
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250: MM::Allocate
extern "C" void  operator_delete_sized(void*, unsigned long long);  // 1415a743c: sized operator delete thunk
extern "C" unsigned DAT_14325a844;                            // TLS index of the scrap-heap block
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void*, int);  // 140aa31a0: scrap heap: slow-path alloc
extern "C" void  hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430: scrap heap: slow-path free(lifo, p, size16)
struct h11_ScrapAllocObj { void** vtbl; };
extern "C" h11_ScrapAllocObj obj_1420bce08;                   // global heap object (vtbl[4] = free)

namespace h11 { namespace {

// Raw field access at a byte offset (layouts recovered from the binary).
template <class T> static inline T& FLD(void* base, unsigned off) { return *(T*)((char*)base + off); }
template <class T> static inline T& FLD(const void* base, unsigned off) { return *(T*)((char*)base + off); }

// FLT_MAX via bit pattern (cl 14.16 rejects the literal).
static inline float FltMax() { unsigned b = 0x7F7FFFFFu; return *(float*)&b; }

// Intrusive-handle release guard: the referenced object keeps a BSHandleRefObject sub-object
// at +0x20 ({vtbl, refcount}); refcount lives at obj+0x28 (low 10 bits = strong count) and
// slot 1 of the sub-object vtable runs when it reaches zero.  Constructing the guard takes a
// reference; the destructor drops it.
struct HRefSub { void** vtbl; volatile long count; };
struct HRefGuard {
    char* p;
    explicit HRefGuard(char* o) : p(o) { if (p) _InterlockedIncrement((volatile long*)(p + 0x28)); }
    ~HRefGuard() {
        if (p) {
            HRefSub* s = (HRefSub*)(p + 0x20);
            if ((_InterlockedDecrement(&s->count) & 0x3ff) == 0)
                ((void (*)(void*))((const RefCountedSlots_vtbl*)s->vtbl)->DeleteThis)(s);
        }
    }
};

// MemoryManager lazy singleton + Allocate(size, align=0, aligned=0).
static __forceinline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
// Base giving a class-scope operator new that goes through the game allocator.
struct MMObj { static void* operator new(size_t n) { return MMAlloc(n); } };

// BSScrapArray<T*> (8-byte elements): backing store carved from the per-thread scrap heap
// (bump allocator in the TLS block), returned on scope exit; grows onto the global heap.
struct ScrapArr8 {
    char* data;       // +0x00 element storage
    int   size;       // +0x08
    unsigned cap;     // +0x0c capacity | 0x80000000 flag while inline in the scrap heap
    char* base;       // +0x10 scrap-heap block
    int   baseCap;    // +0x18 capacity requested at construction
    ScrapArr8() {
        data = 0; size = 0; cap = 0x80000000u; baseCap = 0x1e;
        hkLifoAllocator* tls = (hkLifoAllocator*)TlsGetValue(DAT_14325a844);
        base = (char*)tls->cur;
        if (tls->slabSize >= 0x100 && (unsigned long long)base + 0x100 <= (unsigned long long)tls->end)
            tls->cur = base + 0x100;
        else
            base = (char*)hkLifoAllocator_allocateFromNewSlab(tls, 0x100);
        cap = 0x8000001eu;
        data = base;
    }
    ~ScrapArr8() {
        int n = baseCap;
        char* b = base;
        if (base == data) size = 0;
        hkLifoAllocator* tls = (hkLifoAllocator*)TlsGetValue(DAT_14325a844);
        unsigned sz = (n * 8 + 0x7f) & 0xffffff80u;
        int al = (int)((sz + 0xf) & 0xfffffff0u);
        if ((int)sz > tls->slabSize || (long long)(al + b) != (long long)tls->cur ||
            tls->firstNonLifoEnd == b)
            hkLifoAllocator_slowBlockFree(tls, b, al);
        else
            tls->cur = b;
        size = 0;
        if ((int)cap >= 0)
            ((void (*)(void*, void*, int))((const AllocatorSlots_vtbl*)obj_1420bce08.vtbl)->BufFree)(&obj_1420bce08, data, (int)cap * 8);
    }
};

} }  // namespace h11::(anonymous)

// ---- BSTEventSource-style helpers (event-source functions share this layout) -----------
extern "C" void BSRecursiveLock_Lock(void* lock, int spin);  // 1401b4d80: recursive lock acquire
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" unsigned long long BSTArrayBase_MoveItems(unsigned long long arr, unsigned long long data,
        unsigned long long idx, unsigned long long n, unsigned long long tail, unsigned long long elem);  // array erase

namespace h11 { namespace {

struct SinkArr { void** data; unsigned long long cap; unsigned size; unsigned pad; };

// Recursive lock: {owner thread id, recursion count}; release is inlined at scope exit.
struct RecLock { unsigned long owner; volatile long count; };
struct RecLockGuard {
    RecLock* l;
    explicit RecLockGuard(RecLock* lk) : l(lk) { BSRecursiveLock_Lock(l, 0); }
    ~RecLockGuard() {
        if (l) {
            unsigned long tid = GetCurrentThreadId();
            if (l->owner == tid) {
                if (l->count == 1) {
                    l->owner = 0;
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

struct EventSource {
    SinkArr  sinks;        // +0x00 registered sinks (data, cap, size@+0x10)
    SinkArr  pendingAdd;   // +0x18 (size @ +0x28)
    SinkArr  pendingDel;   // +0x30 (size @ +0x40)
    RecLock  lock;         // +0x48
    char     notifying;    // +0x50
};

// BSTArray<T*>::Find -- index of `p`, or -1.
static inline int IndexOf(const SinkArr& a, void* p) {
    int found = -1;
    for (unsigned i = 0; i < a.size && found == -1; ++i)
        if (a.data[i] == p) found = (int)i;
    return found;
}

} }  // namespace h11::(anonymous)

// ---- RTTI descriptors / dynamic cast used by the form-container functions ---------------
extern "C" void* rt_dyncast(void* p, long vfDelta, void* from, void* to, int isRef) noexcept;
extern "C" char desc_1420db9f8[];   // TESForm
extern "C" char desc_1420de278[];   // TESObjectREFR
extern "C" char desc_1420dc078[];   // EffectSetting
extern "C" char desc_1420de160[];   // TESObjectCELL
extern "C" char desc_1420de310[];   // TESTopicInfo
extern "C" char desc_1420df600[];   // BGSAddonNode

extern "C" __declspec(thread) unsigned tls_memContext;
namespace h11 { namespace {

// Allocation-tag scope guard: the retail TLS word at module-TLS +0x768 modelled as a real
// thread-local so the compiler caches its slot address exactly as the original does.
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = tls_memContext; tls_memContext = v; }
    ~TagScope() { tls_memContext = saved; }
};

static inline void* FormCast(void* p, void* toDesc) { return rt_dyncast(p, 0, desc_1420db9f8, toDesc, 0); }

} }

namespace h11 { namespace {
// floor(v) as an int, via the truncate-then-correct form the original uses
static inline int FloorI(float v) {
    float f = (float)(int)v;
    if (!(v - f >= 0.0f)) f = f - 1.0f;
    return (int)f;
}
} }

// Module-TLS flag byte at +0x5d8 (checked by the cell-creation paths).
extern "C" __declspec(thread) unsigned char tls_saveLoad;

extern "C" void MemoryManager_Deallocate_de6a0(void* mm, void* p, int a);  // 140cde6a0: MM::Deallocate
namespace h11 { namespace {
static __forceinline void MMEnsure() { if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98); }
static __forceinline void MMFree(void* p) { MMEnsure(); MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0); }
} }
extern "C" char desc_1420df628[];   // Actor
