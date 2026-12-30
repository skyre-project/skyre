// name: BSFileAsyncQueue::RequestAsyncBuffer  // src: GUESS (confidence: low) (allocates shared buffer, appends 0x80 entry to self+0x40 array under spinlock at self+0x38)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail: call [rax] / call [rax+8] on the control block, call [rax] (slot 0 = copy) on the functor.
// sub_140576f50: allocates buffer + shared_ptr control block, constructs a 0x80-byte entry under spinlock, and appends it to array at self+0x40.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

struct BSStr {
    char* data;
    unsigned len;
    unsigned pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1418ef210[];
extern "C" void* vtbl_1417e16e8[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void sub_140577f20(void*** a);
extern "C" void std_Ref_count_resource_Destroy_77f40(void* resource);  // 140577f40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
    void* ptr;

    static void* operator new(size_t sz) noexcept {
        return MMAlloc(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline RefBlock(void* p) noexcept : vtbl(vtbl_1418ef210), uses(1), weaks(1), ptr(p) {}
};

struct SharedBuf {
    void* ptr;
    RefBlock* rep;

    __forceinline SharedBuf() noexcept : ptr(nullptr), rep(nullptr) {}

    __forceinline SharedBuf(void* p, RefBlock* r) noexcept : ptr(p), rep(r) {
        if (r) {
            _InterlockedIncrement(&r->uses);
        }
    }

    __forceinline SharedBuf(const SharedBuf& o) noexcept : ptr(o.ptr), rep(o.rep) {
        if (rep) {
            _InterlockedIncrement(&rep->uses);
        }
    }

    __forceinline ~SharedBuf() noexcept {
        RefBlock* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                (*(void (**)(RefBlock*))&r->vtbl[0])(r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    (*(void (**)(RefBlock*))&r->vtbl[1])(r);
                }
            }
        }
    }
};

struct StdFunc {
    unsigned char storage[0x38];
    void* impl;

    __forceinline StdFunc() noexcept : impl(nullptr) {}

    __forceinline StdFunc(const StdFunc& o) {
        impl = nullptr;
        void* c = o.impl;
        if (c) {
            impl = (*(void* (**)(void*, void*)) & (*(void***)c)[0])(c, storage);
        }
    }

    __forceinline ~StdFunc() noexcept {
        void* c = impl;
        if (c) {
            (*(void (**)(void*, bool))(*(char**)c + 0x20))(c, c != (void*)storage);
            impl = nullptr;
        }
    }
};

struct BSStrHolder {
    BSStr s;
    __forceinline BSStrHolder(const char* src) {
        s.data = nullptr;
        s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~BSStrHolder() noexcept {
        std_Ref_count_resource_Destroy_77f40(&s);
    }
};

struct Entry {
    BSStrHolder s1;
    BSStrHolder s2;
    SharedBuf buf;
    unsigned int sz;
    unsigned int pad34;
    StdFunc fn;
    void* a7;

    static void* operator new(size_t sz) noexcept {
        return MMAlloc(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Entry(const char* a3, const char* a4, SharedBuf b, unsigned int a5, StdFunc f, void* p7)
        : s1(a3), s2(a4), buf(b), sz(a5), fn(f), a7(p7) {}
};

struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) noexcept : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~SpinLockGuard() noexcept {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

struct FuncArgGuard {
    StdFunc* f;
    __forceinline ~FuncArgGuard() noexcept {
        void* c = f->impl;
        if (c) {
            (*(void (**)(void*, bool))(*(char**)c + 0x20))(c, c != (void*)f);
            f->impl = nullptr;
        }
    }
};

struct Functor {
    IAllocatorFunctor base;
    __forceinline Functor(void* a) noexcept {
        base.vtbl = vtbl_1417e16e8;
        base.alloc = a;
    }
    virtual ~Functor() noexcept {}
};

}  // namespace

extern "C" SharedBuf* sub_140576f50(
    char* imageSlots /* src: GUESS (low) */,
    SharedBuf* bufOut /* src: GUESS (low) */,
    const char* entryKey /* src: GUESS (low) */,
    const char* sourceName /* src: GUESS (low) */,
    unsigned int byteCount /* src: GUESS (low) */,
    StdFunc* funcObj /* src: GUESS (low) */,
    void* ownerRef /* src: GUESS (low) */) {
    FuncArgGuard argGuard{funcObj};

    void* raw = MMAlloc(byteCount);
    RefBlock* rep = new RefBlock(raw);

    void* savedRaw = raw;
    RefBlock* savedRep = rep;

    if (raw) {
        SpinLockGuard lk(imageSlots + 0x38);
        Entry* e = new Entry(entryKey, sourceName, SharedBuf(savedRaw, rep), byteCount, *funcObj, ownerRef);
        {
            char* arr = imageSlots + 0x40;
            Functor fn(arr);
            unsigned idx = BSTArrayBase_AddUninitialized(arr + 0x10, &fn.base, *(unsigned*)(arr + 0x8), 8);
            (*(Entry***)arr)[idx] = e;
        }
    }

    bufOut->ptr = savedRaw;
    bufOut->rep = savedRep;
    return bufOut;
}
