// BSAnimationGraphManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSAnimationGraphManager.cpp.
#include "types/_nested.h"
#include "ref_release.h"
#include "types/BSAnimationGraphManager.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/BShkbAnimationGraph.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "polymorphic_object.h"

namespace {
// Struct_14054b7b0_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14054b7b0_arr_el {
    unsigned char _pad_0[0x2D];
    unsigned char unk2D;                // 2D
    unsigned char _pad_2E[0xA];         // 2E
};
}

namespace {
// Struct_140bc1c10_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc1c10_target {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc1c10_target) == 0x10, "Struct_140bc1c10_target layout");
}

namespace {
// Struct_1405510d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405510d0_arr {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405510d0_arr) == 0x20, "Struct_1405510d0_arr layout");
}

// Opaque_1405510d0_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405510d0_res;

namespace {
// Struct_14054b7b0_rtti_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14054b7b0_rtti::unk00; class not known)
struct Struct_14054b7b0_rtti_unk00 {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054b7b0_rtti_unk00) == 0xC8, "Struct_14054b7b0_rtti_unk00 layout");
}

namespace {
// Struct_14054b7b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b7b0_rtti {
    Struct_14054b7b0_rtti_unk00* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054b7b0_rtti) == 0x8, "Struct_14054b7b0_rtti layout");
}

namespace {
// Struct_14054b7b0_tblCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054b7b0_tblCtx {
    unsigned long long table;           // 00  src: GUESS (low)
    unsigned long long targetArray;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14054b7b0_tblCtx) == 0x10, "Struct_14054b7b0_tblCtx layout");
}

namespace {
// Struct_1405510d0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405510d0_ctx {
    void* unk00;                        // 00
    void* synchronizedClips;                        // 08  src: GUESS (low)
    char hasVisitedGraph;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1405510d0_ctx) == 0x18, "Struct_1405510d0_ctx layout");
}

namespace {
// Struct_1405510d0_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405510d0_elem {
    void* clipGenerator;                        // 00  src: GUESS (low)
    void* characterInstance;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405510d0_elem) == 0x10, "Struct_1405510d0_elem layout");
}
extern "C" int AnimationSetDataSingleton_AppendGraphAnimations(long long ctx, long long elem);  // 140544ab0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
__forceinline bool cas(volatile long* p /* src: GUESS (medium) */, long nv /* src: GUESS (medium) */, long cmp /* src: GUESS (medium) */) { return _InterlockedCompareExchange(p, nv, cmp) == cmp; }
struct TagScope {
    unsigned old;  // src: GUESS (high)
    TagScope(unsigned v /* src: GUESS (high) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void* BShkbAnimationGraph_GetClassID();  // 140bd2ff0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* DAT_14326fb50;
namespace {

struct TagScope_14054b7b0 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_14054b7b0(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_14054b7b0() {
        *ptr = old;
    }
};

struct SpinLockGuard {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* p = lock;
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};

struct ScatterEntry {
    uint64_t key;
    uint32_t pad8;
    uint32_t value;
    ScatterEntry* next;
};

struct ScatterTable {
    uint64_t pad0;
    uint32_t pad8;
    uint32_t capacity;
    uint64_t pad10;
    ScatterEntry* sentinel;
    uint64_t pad20;
    ScatterEntry* entries;
};

}
namespace {
struct IAllocatorFunctor {
    void* vftbl;
    void* alloc;
};
}
extern "C" void sub_140bca0d0(BShkbAnimationGraph* self, void* arg);
extern "C" void BSAnimGraphVisit_BShkbVisitor_dtor(void** self);  // 140bdc810
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1418ea868[];
namespace {
struct TagScope_1405510d0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1405510d0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1405510d0() {
        *slot = old;
    }
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* p = lock;
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};

struct ScrapAllocFunctor : IAllocatorFunctor {
    __forceinline ScrapAllocFunctor(void* a) {
        vftbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {
        vftbl = vtbl_1417e1408;
    }
};

struct Visitor {
    void* vftbl;
    uint64_t f08;
    uint32_t f10;
    uint32_t pad14;
    void* result;
    char* str;

    __forceinline Visitor(void* const* src) {
        f08 = 0;
        f10 = 0;
        vftbl = vtbl_1418ea868;
        result = nullptr;
        BSFixedString_ctor_b1040((void**)&str, src);
    }
    __forceinline ~Visitor() {
        BSFixedString_Release((clib::BSFixedString*)&str);
        BSAnimGraphVisit_BShkbVisitor_dtor(&vftbl);
    }
};
}
extern "C" char vtbl_141a05798[];
extern "C" char vtbl_1418277a8[];
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void DestroyElementArrayAndReleaseRef(void*);  // 140bebdd0
extern "C" void RefCountedPtrArray_dtor(void*);  // 140bc3980
extern "C" void BSTSmallSharedArray_Clear(void*);  // 140bc38d0
extern "C" void BSTSmartPointerArray_dtor_57160(void*);  // 140557160
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
__forceinline void rel(RefObj* o) {
    refs::Release((refs::CountedObject*)o);
}
struct Sink {
    void* vt;
    ~Sink() { vt = vtbl_1418277a8; }
};
struct A10 {
    char b[0x18];
    ~A10() { BSTSmartPointerArray_dtor_57160(this); }
};
struct A28 {
    char b[0x18];
    ~A28() { BSTSmartPointerArray_dtor_57160(this); }
};
struct A40 {
    char b[0x18];
    ~A40() { BSTSmallSharedArray_Clear(this); }
};
struct A58 {
    char b[0x18];
    ~A58() { RefCountedPtrArray_dtor(this); }
};
struct A70 {
    char b[0x20];
    ~A70() { DestroyElementArrayAndReleaseRef(this); }
};
struct Mgr : Sink {
    char pad8[8];
    A10 a10;
    A28 a28;
    A40 a40;
    A58 a58;
    A70 a70;
    ~Mgr() {
        BSAnimationGraphManager* s = (BSAnimationGraphManager*)this;
        vt = vtbl_141a05798;
        {
            int cap = s->graphs.capacity;
            RefObj** d = cap < 0 ? (RefObj**)&s->graphs.data : (RefObj**)s->graphs.data;
            if (d) {
                unsigned long long n = s->graphs.size;
                RefObj** p = d;
                if (n) {
                    do {
                        if (*p) rel(*p);
                        ++p;
                        --n;
                    } while (n);
                }
                BSTSmallArrayHeapAllocatorCore_Deallocate(&s->graphs);
                s->graphs.size = 0;
            }
        }
        {
            RefObj** p = (RefObj**)s->boundChannels.data;
            if (p) {
                unsigned long long n = s->boundChannels.size;
                if (n) {
                    do {
                        if (*p) rel(*p);
                        ++p;
                        --n;
                    } while (n);
                }
                BSTArrayHeapAllocator_Deallocate(&s->boundChannels);
                s->boundChannels.size = 0;
            }
        }
        {
            RefObj** p = (RefObj**)s->bumpedChannels.data;
            if (p) {
                unsigned long long n = s->bumpedChannels.size;
                if (n) {
                    do {
                        if (*p) rel(*p);
                        ++p;
                        --n;
                    } while (n);
                }
                BSTArrayHeapAllocator_Deallocate(&s->bumpedChannels);
                s->bumpedChannels.size = 0;
            }
        }
        {
            unsigned long long* p = (unsigned long long*)s->subManagers.data;
            if (p) {
                unsigned long long n = s->subManagers.size;
                if (n) {
                    do {
                        *p &= ~1ull;
                        if (*p) rel((RefObj*)*p);
                        ++p;
                        --n;
                    } while (n);
                }
                BSTArrayHeapAllocator_Deallocate(&s->subManagers);
                s->subManagers.size = 0;
            }
        }
    }
};
}
extern "C" unsigned long long BShkbAnimationGraph_GetRootNode(char* a);  // 140bd02e0
extern "C" void BShkbAnimationGraph_SetTargetImpl(void* a, void* b);  // 140bcfdb0
namespace {
struct LockGuard_140bc0560 {
    void* p;  // src: GUESS (medium)
    __forceinline LockGuard_140bc0560(volatile unsigned long* lk /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    __forceinline ~LockGuard_140bc0560() {
        clib::BSSpinLock* v = (clib::BSSpinLock*)p;  // src: GUESS (medium)
        if (v) {
            _mm_lfence();
            if (*(unsigned int*)v == (unsigned int)GetCurrentThreadId()) {
                if (*((int*)v + 1) == 1) {
                    *(int*)v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&v->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&v->lockCount);
                }
            }
        }
    }
};
}
extern "C" char** BSFixedString_assign_b11e0(char** self /* src: GUESS (low) */, char** other /* src: GUESS (low) */);  // 140eb11e0
extern "C" unsigned char sub_140bcfbc0(void* self /* src: GUESS (low) */, float f /* src: GUESS (low) */, void* a /* src: GUESS (low) */);
namespace {
struct LockGuard_140bc1770 {
    void* p;
    __forceinline LockGuard_140bc1770(char* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, (volatile unsigned long*)lock); }
    __forceinline ~LockGuard_140bc1770() {
        clib::BSSpinLock* l = (clib::BSSpinLock*)p;  // src: GUESS (medium) lock object recovered from guard
        if (l) {
            _mm_lfence();
            if (*(unsigned*)l == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    *(unsigned*)l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l->lockCount);
                }
            }
        }
    }
};
}
extern "C" void BSAnimationGraphManager_ReconcileBoundChannels_c22d0(volatile int* channel /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, void* data /* src: GUESS (low) */);  // 140bc22d0
extern "C" void sub_140bc1b10(void* subManagers /* src: GUESS (low) */, void* targetRef /* src: GUESS (low) */, unsigned char notify /* src: GUESS (low) */);
namespace {
struct Lk {
    volatile long owner;  // src: GUESS (low)
    volatile long cnt;  // src: GUESS (low)
};

__forceinline void relLk(void* p /* src: GUESS (low) */) {
    Lk* l = (Lk*)p;  // src: GUESS (low)
    if (!l)
        return;
    _mm_lfence();
    if (l->owner == (long)GetCurrentThreadId()) {
        if (l->cnt == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->cnt, 0, 1);
        } else {
            _InterlockedDecrement(&l->cnt);
        }
    }
}

struct Guard {
    void* p;  // src: GUESS (low)
    long long st;  // src: GUESS (low)
    Guard(void* lock) { BSAutoLock_BSSpinLock_ctor((void**)this, (volatile unsigned long*)lock); }
    ~Guard() { relLk(p); }
};
}
namespace {
// Struct_140bc1a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc1a80_self {
    unsigned char _pad_0[0x10];
    unsigned char boundChannels[0x30];          // 10  src: GUESS (low) (field of BSAnimationGraphManager)
    int storageMode;                          // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140bc1a80_self) == 0x58, "Struct_140bc1a80_self layout");
}
extern "C" __int64 BShkbAnimationGraph_SetVariables(void* elem, void* ctx);  // 140bcf570
struct IAllocatorFunctor_140bc3410;
extern "C" int FindIndexByKey(void* a1, void* a2, void* a3);  // 140bc30d0
extern "C" void BSTArray_ReleaseRange(void* self, unsigned int startIdx, unsigned int releaseCount);  // 140bc3fb0
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_14326737c[];
struct IAllocatorFunctor_140bc3410 {
    void** vftable;
    void* allocator;
};
namespace {

struct RefObj_140bc3410 {
    void (**vftable)(RefObj_140bc3410*, unsigned int);
    volatile long refCount;
    uint32_t pad0C;
    uint64_t key;
};

struct SmartPtr {
    RefObj_140bc3410* p;
    __forceinline SmartPtr(RefObj_140bc3410* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HeapAllocFunctor : IAllocatorFunctor_140bc3410 {
    __forceinline HeapAllocFunctor(void* a) {
        vftable = vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vftable = ((void**)vtbl_1417e1408);
    }
};

struct ScrapAllocFunctor_140bc3410 : IAllocatorFunctor_140bc3410 {
    __forceinline ScrapAllocFunctor_140bc3410(void* a) {
        vftable = ((void**)vtbl_1417efb40);
        allocator = a;
    }
    __forceinline ~ScrapAllocFunctor_140bc3410() {
        vftable = ((void**)vtbl_1417e1408);
    }
};

struct ArrayHeap {
    RefObj_140bc3410** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct ArrayScrap {
    void* allocator;
    RefObj_140bc3410** data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};

}

// sub_140544260  name: BSAnimationGraphManager::ForEachAnimationGraph  // src: GUESS (confidence: medium) (same locked loop over graphs with the visitor 140544ab0 and its context built in)
// sub_140544260 -- apply sub_140544ab0(a2, element) to every element of the container's array (count +0x50, storage inline at
// +0x48 or pointed to by it depending on the sign of +0x40) while it keeps returning 1, holding the recursive spin lock at +0xa0
// and with the thread allocation tag set to 0x3a for the duration. Returns the previous tag value.
unsigned BSAnimationGraphManager::ForEachAnimationGraph_44260(long long ctx /* src: GUESS (low) */) {
    SKD_FN(140544260);
    TagScope scope(0x3a);  // src: GUESS (medium)
    // lock words at +0xa0: [0] = owner thread id, [1] = recursion count
    volatile long* l = (volatile long*)&this->updateLock;  // src: GUESS (medium)
    unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if ((unsigned)l[0] == tid) {
        _InterlockedIncrement(&l[1]);
    } else {
        unsigned n = 0;  // src: GUESS (medium)
        unsigned i;  // src: GUESS (low)
        if (!cas(&l[1], 1, 0)) {
            _mm_pause();
            if (!cas(&l[1], 1, 0)) {
            L5:
                ++n;
                for (i = 0;; i = 1) {
                    Sleep(i);
                    if (cas(&l[1], 1, 0)) break;
                    if (n < 0x2710) goto L5;
                }
            }
            _mm_lfence();
        }
        l[0] = tid;
        _mm_sfence();
    }
    int r = 1;  // src: GUESS (medium)
    for (unsigned j = 0; j < this->graphs.size; ++j) {  // src: GUESS (high)
        if (r != 1) break;
        long long base = (long long)(&this->graphs.data);  // src: GUESS (medium)
        if ((*(int*)&this->graphs.capacity) >= 0) base = ((long long)this->graphs.data);
        r = AnimationSetDataSingleton_AppendGraphAnimations(ctx, base + 8ll * j);
    }
    _mm_lfence();
    if ((unsigned)l[0] == GetCurrentThreadId()) {
        if (l[1] == 1) {
            l[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l[1], 0, 1);
        } else {
            _InterlockedDecrement(&l[1]);
        }
    }
    return scope.old;
}

// sub_14054b7b0  name: NiNode::UpdateChildFlagsFromTable  // src: GUESS (confidence: low) (walks child array at +0x48 under spinlock +0xA0, RTTI-matches children, sets flag in scatter-table e)
// Iterates child nodes, matches RTTI, looks up scatter-table index, and sets flag byte +0x2D to 1.
void BSAnimationGraphManager::UpdateChildFlagsFromTable(uint64_t** scatterCtx /* src: GUESS (medium) */) {
    SKD_FN(14054b7b0);
    TagScope_14054b7b0 tag(0x3A);
    SpinLockGuard guard((volatile unsigned long*)&this->updateLock);

    unsigned count = this->graphs.size;  // src: GUESS (medium) child count
    for (unsigned i = 0; i < count; ++i) {
        void** base = &this->graphs.data;  // src: GUESS (low) child array base
        if ((*(int*)&this->graphs.capacity) >= 0) {
            base = ((void**)this->graphs.data);
        }
        Struct_14054b7b0_rtti* slot = (Struct_14054b7b0_rtti*)&base[i];  // src: GUESS (medium) current child
        if (slot->typeName) {
            Struct_14054b7b0_rtti* rtti = (Struct_14054b7b0_rtti*)BShkbAnimationGraph_GetClassID();  // src: GUESS (medium) child RTTI
            if (rtti->typeName == BShkbAnimationGraph_GraphTypeName) {
                char* key = (char*)&slot->typeName->unkC0;  // src: GUESS (medium) scatter key
                Struct_14054b7b0_tblCtx* tblCtx = (Struct_14054b7b0_tblCtx*)*scatterCtx;  // src: GUESS (medium) table context
                ScatterTable* tbl = (ScatterTable*)tblCtx->table;
                unsigned hash = 0;  // src: GUESS (low) key hash
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
                ScatterEntry* entries = tbl->entries;
                if (entries) {
                    ScatterEntry* cur = &entries[hash & (tbl->capacity - 1)];  // src: GUESS (medium) bucket walk
                    if (cur->next != nullptr) {
                        for (;;) {
                            if (cur->key == (uint64_t)key) {
                                uint32_t idx = cur->value;  // src: GUESS (medium) index into flag array
                                if (idx != 0xFFFFFFFFu) {
                                    char* arr = *(char**)tblCtx->targetArray;  // src: GUESS (medium) entry array
                                    *(uint8_t*)&((Struct_14054b7b0_arr_el*)arr)[(size_t)idx].unk2D = 1;
                                }
                                break;
                            }
                            cur = cur->next;
                            if (cur == tbl->sentinel) {
                                break;
                            }
                        }
                    }
                }
            }
        }
        count = this->graphs.size;
    }
}

// sub_1405510d0  name: BSBehaviorGraph::CollectSynchronizedClipGenerators  // src: GUESS (confidence: low) (locks self+0xa0, walks child array at self+0x48, filters by type info against a global, then appends)
// sub_1405510d0: visits synchronized clip generators and appends matching entries
void BSAnimationGraphManager::CollectSynchronizedClipGenerators(char** ctxRef /* src: GUESS (low) */) {
    SKD_FN(1405510d0);
    TagScope_1405510d0 tag(0x3a);  // src: GUESS (low)
    LockGuard lock((volatile unsigned long*)&this->updateLock);  // src: GUESS (high)

    unsigned i = 0;  // src: GUESS (low)
    if (this->graphs.size > 0) {
        do {
            char* base = (char*)&this->graphs.data;  // src: GUESS (medium)
            if ((*(int*)&this->graphs.capacity) >= 0)
                base = ((char*)this->graphs.data);
            Struct_14054b7b0_rtti* slot = (Struct_14054b7b0_rtti*)(base + (size_t)i * 8);  // src: GUESS (medium)
            if (slot->typeName) {
                typedef void* (*GetTypeFn)(char*);
                Struct_14054b7b0_rtti* typeInfo = (Struct_14054b7b0_rtti*)((GetTypeFn)BShkbAnimationGraph_GetClassID)((char*)slot->typeName);  // src: GUESS (medium)
                if (typeInfo->typeName == BShkbAnimationGraph_GraphTypeName) {
                    BShkbAnimationGraph* item = (BShkbAnimationGraph*)(slot->typeName);  // src: GUESS (medium)
                    Struct_1405510d0_ctx* ctx = (Struct_1405510d0_ctx*)*ctxRef;  // src: GUESS (low)
                    Visitor vis(((void* const*)ctx->unk00));  // src: GUESS (high)
                    sub_140bca0d0(item, &vis);
                    Opaque_1405510d0_res* res = (Opaque_1405510d0_res*)vis.result;  // src: GUESS (medium)
                    Struct_1405510d0_arr* arr = (Struct_1405510d0_arr*)ctx->synchronizedClips;  // src: GUESS (medium)
                    unsigned idx;  // src: GUESS (medium)
                    {
                        ScrapAllocFunctor func(((char*)arr));  // src: GUESS (high)
                        idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &func, arr->capacity, 0x10);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        Struct_1405510d0_elem* elem = (Struct_1405510d0_elem*)(arr->entries + (size_t)idx * 0x10);  // src: GUESS (medium)
                        elem->clipGenerator = res;
                        elem->characterInstance = &item->characterInstance;
                    }
                    ctx->hasVisitedGraph = 1;
                }
            }
            ++i;
        } while (i < this->graphs.size);
    }
}

// sub_140bc0280  name: BSAnimationGraphManager::~BSAnimationGraphManager  // src: FO4_PDB (??1BSAnimationGraphManager@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 25.0, gap 19.4)
// sub_140bc0280 -- BSAnimationGraphManager dtor: set vtable, release and clear four ref-counted arrays (+0x40 with inline storage, +0x10, +0x28, +0x58 with tagged pointers), then member dtors in reverse and the event-sink base vtable store.
void BSAnimationGraphManager::Destruct() {
    SKD_FN(140bc0280);
    Mgr* m = (Mgr*)this;
    m->Mgr::~Mgr();
}

// sub_140bc0560  name: BSAnimationGraphManager::SetTargets  // src: FO4_PDB (?SetTargets@BSAnimationGraphManager@@QEAA_NAEBV?$BSScrapArray@PEAVNiAVObject@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 5.9)
// sub_140bc0560: lock guard around per-slot validation loop; returns 1 if all slots pass.
unsigned char BSAnimationGraphManager::SetTargets(char* slotSource__p /* src: GUESS (low) */) {
    clib::BSScrapArray<void>* slotSource = (clib::BSScrapArray<void>*)slotSource__p;
    SKD_FN(140bc0560);
    LockGuard_140bc0560 guard((volatile unsigned long*)&this->updateLock);  // src: GUESS (medium) lock at +0xA0 held for the whole validation
    unsigned char allValid = 0;  // src: GUESS (high)
    int slotCount = slotSource->size;  // src: GUESS (high)
    if ((this->graphs.size) == slotCount) {
        allValid = 1;
        unsigned slotIndex = 0;  // src: GUESS (high)
        if (slotCount) {
            char** slotArray;  // src: GUESS (medium)
            do {
                size_t byteOffset = (size_t)slotIndex * 8;  // src: GUESS (high)
                int slotMode;  // src: GUESS (low)
                char* slotsA;  // src: GUESS (low)
                char* slotsB;  // src: GUESS (low)
                if (!*(char**)(byteOffset + (char*)slotSource->data))
                    goto L13;
                slotMode = (this->graphs.capacity);
                slotsA = (char*)&this->graphs.data;
                if (slotMode >= 0)
                    slotsA = ((char*)this->graphs.data);
                if (!*(char**)(byteOffset + slotsA))
                    goto L13;
                slotsB = (char*)&this->graphs.data;
                if (slotMode >= 0)
                    slotsB = ((char*)this->graphs.data);
                if (!BShkbAnimationGraph_GetRootNode(*(char**)(byteOffset + slotsB))) {
                    slotArray = (char**)&this->graphs.data;
                    if ((*(int*)&this->graphs.capacity) >= 0)
                        slotArray = ((char**)this->graphs.data);
                    BShkbAnimationGraph_SetTargetImpl(((char**)slotArray)[slotIndex], *(void**)(byteOffset + (char*)slotSource->data));
                } else {
                L13:
                    allValid = 0;
                }
                ++slotIndex;
            } while (slotIndex < slotSource->size);
        }
    }
    return allValid;  // src: GUESS (low)
}

// sub_140bc1770  name: BSAnimationGraphManager::QueryAnimations  // src: LE_MAP (?QueryAnimations@BSAnimationGraphManager@@QBE_NMAAVBSFixedString@@AAV?$BSScrapArray@UWeightedClipData@AnimationGraphData@@@@H@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 4.4)
// Recursive-lock guarded dispatch: acquire lock at this+0xA0, call two sub-handlers on table entry, release.
unsigned char BSAnimationGraphManager::QueryAnimations(float f /* src: GUESS (low) */, void* other /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */, int slot /* src: GUESS (low) */) {
    SKD_FN(140bc1770);
    LockGuard_140bc1770 g((char*)&this->updateLock);  // src: GUESS (medium) RAII guard over the lock at +0xA0
    unsigned index = slot;  // negative slot falls back to the stored count at +0xB0 (src: GUESS (low))
    if (slot < 0) index = this->activeGraph;
    unsigned char result = 0;  // stays 0 when index is out of range (src: GUESS (low))
    if (index < this->graphs.size) {
        void** tbl = &this->graphs.data;  // src: GUESS (low) entry table pointer, inline or indirect
        if ((*(int*)&this->graphs.capacity) >= 0) tbl = ((void**)this->graphs.data);
        BSFixedString_assign_b11e0((char**)other, (char**)((char*)tbl[index] + 0x1f0));  // src: GUESS (low)
        tbl = &this->graphs.data;
        if ((*(int*)&this->graphs.capacity) >= 0) tbl = ((void**)this->graphs.data);
        result = sub_140bcfbc0(tbl[index], f, arg4);  // src: GUESS (low)
    }
    return result;
}

// sub_140bc1c10  name: BSAnimationGraphManager::RegisterSubGraph  // src: GUESS (confidence: low) (locks self+0xA8, scans subManagers for handle, inserts new one with refcount bump, returns found)
// sub_140bc1c10: locked weak-ref rebind helper; scans table for *a2, takes/releases guard locks.
bool BSAnimationGraphManager::RegisterSubGraph(volatile int** handleSlot /* src: GUESS (medium) */, unsigned char doNotify /* src: GUESS (low) */, void* added /* src: GUESS (low) */) {
    SKD_FN(140bc1c10);
    // updateLock is at +0xA8
    Guard g1((char*)&this->dependentManagerLock);  // src: GUESS (low)
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned count = this->subManagers.size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (count) {
        do {
            if (foundIdx != 0xFFFFFFFFu)
                break;
            foundIdx = i;
            if (*handleSlot != (volatile int*)(*(unsigned long long*)((char*)this->subManagers.data + 8 * i) & ~1ULL))
                foundIdx = 0xFFFFFFFFu;
            i++;
        } while (i < count);
    }
    bool found = foundIdx != 0xFFFFFFFFu;  // src: GUESS (medium)
    volatile Struct_140bc1c10_target* target = (Struct_140bc1c10_target*)*handleSlot;  // src: GUESS (medium)
    if (target && (volatile int*)target != (volatile int*)this && foundIdx == 0xFFFFFFFFu) {
        volatile int* targetCopy = *handleSlot;  // src: GUESS (low)
        // take a reference before inserting into the subManager table
        _InterlockedIncrement((volatile long*)target->refCount);
        sub_140bc1b10(&this->subManagers, &targetCopy, doNotify);
        if (doNotify) {
            Guard g2((char*)*handleSlot + 0xa0);  // src: GUESS (low)
            BSAnimationGraphManager_ReconcileBoundChannels_c22d0(*handleSlot, added, (char*)*handleSlot + 0x28);
        }
        found = true;
    }
    return found;  // src: GUESS (low)
}

// sub_140bc1a80  name: BSAnimationGraphManager::ForEachElement  // src: GUESS (confidence: low) (loops over count at +0x50 calling a per-element visitor with self+0x10 context; class unknown)
__int64 BSAnimationGraphManager::ForEachElement() {
    SKD_FN(140bc1a80);
    Struct_140bc1a80_self* self /* src: GUESS (medium) */ = (Struct_140bc1a80_self*)this;
    __int64 result = self->graphCount;  // src: GUESS (medium) element count, returned as the result when no call is made
    if ((unsigned int)result) {
        int storageMode = self->storageMode;  // src: GUESS (low) sign selects heap vs inline storage
        void** it = &self->graphs;  // src: GUESS (medium) iteration start
        if (storageMode >= 0)
            it = (void**)self->graphs;
        void** base = &self->graphs;  // src: GUESS (medium) array base
        if (storageMode >= 0)
            base = (void**)self->graphs;
        void** end = &base[result];  // src: GUESS (medium) one past last element
        if (it != end) {
            char* ctx = (char*)&self->boundChannels;  // src: GUESS (low) context passed to each element call
            do {
                result = BShkbAnimationGraph_SetVariables(*it++, ctx);
            } while (it != end);
        }
    }
    return result;
}

// sub_140bc3410  name: BSAnimationGraphManager::RefArray_RemoveMatchedAndTransfer  // src: GUESS (confidence: low) (loops over input refs, removes key matches from a1+0x10, moves a1+0x28 entry into it and scrap array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bc3410: removes matching entry from array at a1+0x10 and moves corresponding entry from a1+0x28 into a1+0x10 and scrap array scrapArray
void* BSAnimationGraphManager::RefArray_RemoveMatchedAndTransfer(void* a2__p, void* a3__p) {
    SKD_FN(140bc3410);
    ArrayHeap* removeList = (ArrayHeap*)a2__p;
    ArrayScrap* scrapArray = (ArrayScrap*)a3__p;
    uint32_t i = 0;
    if (removeList->size != 0) {
        do {
            RefObj_140bc3410* target = removeList->data[i];
            if (target) {
                ArrayHeap* arr1 = (ArrayHeap*)(&this->boundChannels);  // src: GUESS (confidence: low) (read off the code: member none)
                uint32_t foundIdx = 0xFFFFFFFF;
                uint32_t count = arr1->size;
                uint32_t idx = 0;
                if (count != 0) {
                    do {
                        if (foundIdx != 0xFFFFFFFF) {
                            break;
                        }
                        RefObj_140bc3410* elem = arr1->data[idx];
                        volatile long* rc = &elem->refCount;
                        if (elem) {
                            _InterlockedIncrement(rc);
                        }
                        bool match = elem && (elem->key == target->key);
                        if (elem && _InterlockedExchangeAdd(rc, -1) == 1) {
                            ((PolymorphicObject*)elem)->DeletingDtor(1);
                        }
                        foundIdx = idx;
                        if (!match) {
                            foundIdx = 0xFFFFFFFF;
                        }
                        ++idx;
                    } while (idx < count);

                    if (foundIdx != 0xFFFFFFFF) {
                        BSTArray_ReleaseRange(arr1, foundIdx, 1);
                        unsigned int idx2 = FindIndexByKey(&this->bumpedChannels, &removeList->data[i]->key, g_BSAnimationGraphManager_IsChannelRegistered_data);
                        if (idx2 != 0xFFFFFFFF) {
                            RefObj_140bc3410* moved = ((ArrayHeap*)(&this->bumpedChannels))->data[idx2];
                            SmartPtr guard(moved);
                            volatile long* movedRc = &moved->refCount;
                            BSTArray_ReleaseRange(&this->bumpedChannels, idx2, 1);

                            {
                                HeapAllocFunctor heapAlloc(arr1);
                                unsigned int newIdx1 = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr1->size, &heapAlloc, arr1->cap, 8);
                                if (newIdx1 != 0xFFFFFFFF) {
                                    arr1->data[newIdx1] = moved;
                                    if (moved) {
                                        _InterlockedIncrement(movedRc);
                                    }
                                }
                            }

                            {
                                ScrapAllocFunctor_140bc3410 scrapAlloc(scrapArray);
                                unsigned int newIdx2 = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&scrapArray->size, &scrapAlloc, scrapArray->cap, 8);
                                if (newIdx2 != 0xFFFFFFFF) {
                                    scrapArray->data[newIdx2] = moved;
                                    if (moved) {
                                        _InterlockedIncrement(movedRc);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            ++i;
        } while (i < removeList->size);
    }
    return removeList;
}
