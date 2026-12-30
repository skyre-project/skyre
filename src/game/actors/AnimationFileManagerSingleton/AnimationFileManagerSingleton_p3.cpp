// AnimationFileManagerSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationFileManagerSingleton.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with AnimationFileManagerSingleton.cpp.
#include "types/Struct_140be7410.h"
#include "types/AnimationFileManagerSingleton.h"
#include <intrin.h>
#include "mem_tag_list_push_front.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/AIProcess.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be7410_Entry_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be7410_Entry_s {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140be7410_Entry_s) == 0x1C, "Struct_140be7410_Entry_s layout");
}

// Opaque_140be7410_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be7410_c;
// Opaque_140be7410_rawMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be7410_rawMem;
extern "C" void* BSAnimationSetRequest_ctor(void*, int, void*, void*, bool, void*);  // 140be99d0
extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void*);  // 140bebc80: smart-pointer release (null-safe)
extern "C" void BSAnimationSetRequest_IsCompleted(void*);  // 140be9b10
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80: BSSpinLock::Lock
extern "C" void BSTPriorityQueue_Push(void*, void*);  // 140bebaf0: map insert {key, ptr}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" extern unsigned int DAT_1420c5d10;
namespace {
struct Obj {
    volatile long rc;
};
struct SP {
    Obj* p;
    __forceinline SP() : p(nullptr) {}
    __forceinline SP(const SP& o) : p(o.p) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~SP() { BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(p); }
    __forceinline SP& operator=(Obj* n) {
        if (p != n) {
            if (n) _InterlockedIncrement(&n->rc);
            Obj* old = p;
            p = n;
            BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(old);
        }
        return *this;
    }
};
struct SpinLock {
    unsigned long owner;
    long count;
};
struct Guard {
    SpinLock* lock;
    __forceinline Guard(SpinLock* l) : lock(l) { BSRecursiveLock_Lock(l, 0); }
    __forceinline ~Guard() {
        if (lock) {
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->count == 1) {
                    lock->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock->count, 0, 1);
                } else {
                    _InterlockedDecrement(&lock->count);
                }
            }
        }
    }
};
struct KeyPtr {
    int key;
    SP ptr;
};
}
// Opaque_140be75d0_ctx1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be75d0_ctx1;
// Opaque_140be75d0_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be75d0_fn;
namespace {
// Struct_140be75d0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be75d0_src {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140be75d0_src) == 0x20, "Struct_140be75d0_src layout");
}
extern "C" void BSTArray_T_ctor(void*, void*);  // 140bea660
extern "C" void BSTArray_CtorWithCapacity(void*, unsigned);  // 140bead90
extern "C" extern char DAT_1420c5d20[];
namespace {
struct Obj_140be75d0 {
    volatile long rc;
};
struct SP_140be75d0 {
    Obj_140be75d0* p;  // src: GUESS (medium) (refcounted pointer held by SP_140be75d0)
    __forceinline SP_140be75d0() : p(nullptr) {}
    __forceinline SP_140be75d0(const SP_140be75d0& o) : p(o.p) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~SP_140be75d0() { BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(p); }
    __forceinline SP_140be75d0& operator=(Obj_140be75d0* n) {
        if (p != n) {
            if (n) _InterlockedIncrement(&n->rc);
            Obj_140be75d0* old = p;
            p = n;
            BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(old);
        }
        return *this;
    }
};
struct SpinLock_140be75d0 {
    unsigned long owner;  // src: GUESS (medium) (thread id of lock holder)
    long count;  // src: GUESS (medium) (recursion count)
};
struct Guard_140be75d0 {
    SpinLock_140be75d0* lock;  // src: GUESS (medium) (owner's spin lock)
    __forceinline Guard_140be75d0(SpinLock_140be75d0* l) : lock(l) { BSRecursiveLock_Lock(l, 0); }
    __forceinline ~Guard_140be75d0() {
        if (lock) {
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->count == 1) {
                    lock->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock->count, 0, 1);
                } else {
                    _InterlockedDecrement(&lock->count);
                }
            }
        }
    }
};
struct Entry {
    volatile long rc;
    int pad;
    char src[0x18];
    char buf[0x18];
    int id;
    int pad2;
    void* vtbl;
    void* fn;
    void* ctx0;
    void* ctx1;
    bool active;
    bool limited;
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    __forceinline Entry(int i /* src: GUESS (medium) */, char* s /* src: GUESS (medium) */,
                        void* f /* src: GUESS (medium) */, void* c0 /* src: GUESS (low) */,
                        void* c1 /* src: GUESS (low) */, bool lim /* src: GUESS (medium) */) {
        rc = 0;
        BSTArray_T_ctor(src, s);
        BSTArray_CtorWithCapacity(buf, (unsigned)((Struct_140be7410_Entry_s*)s)->unk18);
        id = i;
        vtbl = g_EmptyCallbackFunctor;
        fn = f;
        ctx0 = c0;
        ctx1 = c1;
        active = true;
        limited = lim;
    }
};
struct KeyPtr_140be75d0 {
    int key;  // src: GUESS (medium) (map key)
    SP_140be75d0 ptr;
};
}

// sub_140be7410  name: AnimationFileManagerSingleton::RequestAnimationSet  // src: LE_MAP (?RequestAnimationSet@AnimationFileManagerSingleton@@QAEIIAAV?$BSScrapArray@UID@BSResource@@@@IAAVIAnimationSetCallbackFunctor@@AAVBSSpinLock@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 7.1)
// sub_140be7410 -- create a refcounted 0x68-byte entry (sub_140be99d0 ctor) for a
// non-empty source, initialise it, and register it in this->map (+0x68) under `key`
// while holding the owner's spin lock (+0xc). Returns the (possibly null) entry.
void* AnimationFileManagerSingleton::RequestAnimationSet(int ctorFlags /* src: GUESS (low) */, Struct_140be7410* src /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, IAnimationSetCallbackFunctor* b /* src: GUESS (low) */, void* c__p, bool limited /* src: GUESS (medium) */) {
    SKD_FN(140be7410);
    Opaque_140be7410_c* c /* src: GUESS (low) */ = (Opaque_140be7410_c*)c__p;
    TagScope tag(0x3a);  // src: GUESS (medium)
    SP sp;  // src: GUESS (medium)
    if (src->count > 0) {
        Opaque_140be7410_rawMem* rawMem = (Opaque_140be7410_rawMem*)mmAlloc(0x68);  // src: GUESS (high)
        Obj* entry = rawMem ? (Obj*)BSAnimationSetRequest_ctor(rawMem, ctorFlags, src, b,  // src: GUESS (medium)
                                                               limited && src->count <= uiMaxPermanentSetSize_Animation, c)
                            : nullptr;  // src: GUESS (high)
        sp = entry;
        BSAnimationSetRequest_IsCompleted(sp.p);
        Guard g((SpinLock*)&this->lockA);  // owner spin lock (+0xc), held while inserting  // src: GUESS (medium)
        KeyPtr kp = {key, sp};  // src: GUESS (high)
        BSTPriorityQueue_Push(&this->requestQueue, &kp);
    }
    return sp.p;
}

// sub_140be75d0  name: AnimationFileManagerSingleton::RequestAnimationSet  // src: LE_MAP (?RequestAnimationSet@AnimationFileManagerSingleton@@QAEIIAAV?$BSScrapArray@UID@BSResource@@@@IP6AXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@VBSTArrayHeapAllocator@@@@PAX@Z2AAVBSSpinLock@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.9)
// sub_140be75d0 -- callback variant of sub_140be7410: build a refcounted 0x68-byte
// entry inline (refcount, source copy +8, sized buffer +0x20, id, embedded functor
// {vtbl 0x1420c5d20, fn, ctx0, ctx1}, flags) and register it in this->map under `key`
// under the owner's spin lock. Returns the (possibly null) entry.
void* AnimationFileManagerSingleton::RequestAnimationSet(int id /* src: GUESS (medium) */, void* src__p, int key /* src: GUESS (medium) */, void* fn__p, AIProcess* ctx0 /* src: GUESS (low) */, void* ctx1__p, bool limited /* src: GUESS (medium) */) {
    SKD_FN(140be75d0);
    Struct_140be75d0_src* src /* src: GUESS (medium) */ = (Struct_140be75d0_src*)src__p;
    Opaque_140be75d0_fn* fn /* src: GUESS (medium) */ = (Opaque_140be75d0_fn*)fn__p;
    Opaque_140be75d0_ctx1* ctx1 /* src: GUESS (low) */ = (Opaque_140be75d0_ctx1*)ctx1__p;
    TagScope tag(0x3a);
    SP_140be75d0 sp;  // src: GUESS (medium) (returned entry)
    if (src->count > 0 && fn) {
        sp = (Obj_140be75d0*)new Entry(id, (char*)src, (void*)fn, (void*)ctx0, (void*)ctx1, limited && src->count <= uiMaxPermanentSetSize_Animation);
        BSAnimationSetRequest_IsCompleted(sp.p);
        Guard_140be75d0 g((SpinLock_140be75d0*)&this->lockA);
        KeyPtr_140be75d0 kp = {key, sp};  // src: GUESS (medium) (map node value)
        BSTPriorityQueue_Push(&this->requestQueue, &kp);
    }
    return sp.p;
}
