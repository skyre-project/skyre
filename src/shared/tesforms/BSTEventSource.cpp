// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
#include "array_element.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSTEventSink.h"
#include "skd_ints.h"
#include "types/UIBlurManager.h"
#include "types/PlayerRegionState.h"
#include "types/_nested.h"
#include "types/BGSSaveLoadManager.h"
#include "types/_A0x64c0a5c9__MenuModeChangeListener.h"
#include "global_names.h"  // global names

namespace {
// Struct_14053d760_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053d760_lock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053d760_lock) == 0x8, "Struct_14053d760_lock layout");
}

// Opaque_140280990_callbackArg: an object the code only passes on; src: SHAPE (class not known)

// Opaque_14053d760_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053d760_ctx;

namespace {
// Struct_14053d760_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053d760_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14053d760_obj) == 0x8, "Struct_14053d760_obj layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
namespace {
struct RecLock {
    volatile long owner;
    volatile long count;
};
struct LockScope {
    RecLock* p;
    explicit LockScope(volatile unsigned long* lock) { BSAutoLock_BSSpinLock_ctor((void**)&p, lock); }
    ~LockScope() {
        if (p) {
            _mm_lfence();
            if ((long)GetCurrentThreadId() == p->owner) {
                if (p->count == 1) {
                    p->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->count, 0, 1);
                } else {
                    _InterlockedDecrement(&p->count);
                }
            }
        }
    }
};
typedef int (*CbFn)(void*, void*, char*);
}
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void BSTArray_push_back_3d1c0(void* self, void* elem);  // 14053d1c0
namespace {
struct EhFrame {
    char* p;
    ~EhFrame() {}
};
}
namespace {
struct LockRel {
    void* p;
    __forceinline ~LockRel() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (*(volatile unsigned long*)r == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    *(volatile long*)r = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)r + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)r + 4));
                }
            }
        }
    }
};
}
// Opaque_1402fb050_visitor: an object the code only passes on; src: SHAPE (class not known)
namespace {
// Struct_1402fb050_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fb050_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fb050_guard) == 0x8, "Struct_1402fb050_guard layout");
}
namespace {
// Struct_1402fbf50_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fbf50_owner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fbf50_owner) == 0x8, "Struct_1402fbf50_owner layout");
}
namespace {
struct LockRec {
    volatile long tid;
    volatile long cnt;
};

struct ScopedLock {
    LockRec* rec;
    ScopedLock(char* self) {
        BSAutoLock_BSSpinLock_ctor((void**)&rec, (volatile unsigned long*)(self + 0x48));
    }
    ~ScopedLock() {
        LockRec* r = rec;
        if (r) {
            _mm_lfence();
            if (r->tid == (long)GetCurrentThreadId()) {
                if (r->cnt == 1) {
                    r->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&r->cnt, 0, 1);
                } else {
                    _InterlockedDecrement(&r->cnt);
                }
            }
        }
    }
};
}
namespace {
struct Guard {
    void* h;
    explicit Guard(char* self) { BSAutoLock_BSSpinLock_ctor(&h, (volatile unsigned long*)(self + 0x48)); }
    ~Guard() {
        unsigned* b = (unsigned*)h;
        if (b) {
            _mm_lfence();
            if (b[0] == (unsigned)GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(b + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(b + 1));
                }
            }
        }
    }
};
}
// Opaque_1403dfc60_context: an object the code only passes on; src: SHAPE (class not known)
namespace {
struct LockRel_1403dfc60 {
    void* p;
    ~LockRel_1403dfc60() {
        if (p) {
            _mm_lfence();
            if (*(volatile long*)p == (long)GetCurrentThreadId()) {
                if (*(volatile long*)&((clib::BSSpinLock*)p)->lockCount == 1) {
                    *(volatile long*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)p + 1, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)p + 1);
                }
            }
        }
    }
};
}
namespace {
// Recursive lock: owner thread id at +0, recursion count at +4; released on scope exit.
struct LockGuard {
    void* p;
    LockGuard(volatile unsigned long* lk) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    ~LockGuard() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (*(volatile long*)r == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    *(volatile long*)r = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)r + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)r + 4));
                }
            }
        }
    }
};
}
namespace {
// recursive owner/count lock guard (acquire = sub_140199fa0)
struct LockHold {
    unsigned* p;  // src: GUESS (medium)
    explicit LockHold(void* l /* src: GUESS (medium) */) { ((void (*)(unsigned** guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&p, l); }
    ~LockHold() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (*(unsigned*)((char*)p + 4) == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)p + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)p + 4));
                }
            }
        }
    }
};

// linear search for v in a pointer array; returns index or 0xFFFFFFFF
__forceinline unsigned FindPtr(void* arr /* src: GUESS (medium) */,
                               unsigned cnt /* src: GUESS (medium) */,
                               long long v /* src: GUESS (medium) */) {
    unsigned f = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (cnt) {
        while (f == 0xFFFFFFFFu) {
            if (((long long*)*(void**)arr)[i] == v)
                f = i;
            ++i;
            if (i >= cnt)
                break;
        }
    }
    return f;
}
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* p) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder) throw(...);  // 140ce0f30
namespace {
// Struct_1405eb300_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405eb300_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405eb300_guard) == 0x8, "Struct_1405eb300_guard layout");
}
extern "C" void BSTArray_push_back_eb030(void* self, void** out);  // 1405eb030
namespace {
// recursive owner/count lock guard (acquire = sub_140199fa0)
struct LockHold_140485650 {
    unsigned* p;  // src: GUESS (medium)
    explicit LockHold_140485650(void* l /* src: GUESS (medium) */) { ((void (*)(unsigned** guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&p, l); }
    ~LockHold_140485650() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};

// linear search for v in a pointer array; returns index or 0xFFFFFFFF
__forceinline unsigned FindPtr_140485650(void* arr /* src: GUESS (medium) */,
                                         unsigned cnt /* src: GUESS (medium) */,
                                         long long v /* src: GUESS (medium) */) {
    unsigned f = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (cnt) {
        while (f == 0xFFFFFFFFu) {
            if (((long long*)*(void**)arr)[i] == v)
                f = i;
            ++i;
            if (i >= cnt)
                break;
        }
    }
    return f;
}
}
namespace {
struct LockRel_140280f10 {
    void* p;
    __forceinline ~LockRel_140280f10() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}
namespace {
// Recursive lock: owner thread id at +0, recursion count at +4; released on scope exit.
struct LockGuard_1403e0040 {
    void* p;
    LockGuard_1403e0040(volatile unsigned long* lk) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    ~LockGuard_1403e0040() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}
// 140ce0980
namespace {
struct LockGuard_1403cd9e0 {
    void* p;
    LockGuard_1403cd9e0(volatile unsigned long* lk /* src: GUESS (medium) */) { ((void* (*)(void* guard /* src: GUESS (medium) */, void* lock /* src: GUESS (medium) */))BSAutoLock_BSSpinLock_ctor)(&p, (void*)lk); }
    ~LockGuard_1403cd9e0() {
        void* b = p;  // lock state block
        if (b) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)b)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)b)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)b)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)b)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)b)->lockCount);
                }
            }
        }
    }
};
}
// Opaque_1405eba40_guardSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405eba40_guardSlot;
extern "C" void BSTArrayBase_RemoveRange_eb900(BSTEventSource* self, int idx, unsigned int flag);  // 1405eb900
// 1405eb900
namespace {
// releases the spin lock taken by sub_140199fa0 when the scope ends
struct Rel {
    void** slot;  // src: GUESS (medium)
    ~Rel() {
        void* lockObj = *slot;  // src: GUESS (medium)
        if (lockObj) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockObj)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockObj)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockObj)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockObj)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockObj)->lockCount);
                }
            }
        }
    }
};
}
// Opaque_1406309a0_guardOwner: an object the code only passes on; src: SHAPE (class not known)
// 14062e2e0
namespace {
struct ReleaseGuard {
    void** slot;
    __forceinline ~ReleaseGuard() {
        char* lockRec = (char*)*slot;  // src: GUESS (medium) recursive lock record: owner tid at +0, depth at +4
        if (lockRec) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockRec)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockRec)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockRec)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockRec)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockRec)->lockCount);
                }
            }
        }
    }
};

__forceinline unsigned FindPtr_1406309a0(void** const* arr, unsigned n, void* v) {
    unsigned idx = 0xFFFFFFFFu;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if ((*arr)[i] == v) idx = i;
            ++i;
        } while (i < n);
    }
    return idx;
}
}
// 140ce0980
namespace {
struct LockGuard_140773890 {
    unsigned* p;  // src: GUESS (medium)
    LockGuard_140773890(void* lock /* src: GUESS (medium) */) { ((void* (*)(void*, void*))BSAutoLock_BSSpinLock_ctor)(&p, lock); }
    ~LockGuard_140773890() {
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
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    ((void (*)(void*, void*, int, int, int, int))BSTArrayBase_MoveItems)(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
// 140ce0980
namespace {
struct LockGuard_1407741f0 {
    unsigned* p;
    LockGuard_1407741f0(void* lock /* src: GUESS (medium) */) { ((void* (*)(void*, void*))BSAutoLock_BSSpinLock_ctor)(&p, lock); }
    ~LockGuard_1407741f0() {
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
struct Arr_1407741f0 {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline unsigned Find_1407741f0(Arr_1407741f0* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne_1407741f0(Arr_1407741f0* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    ((void (*)(void*, void*, int, int, int, int))BSTArrayBase_MoveItems)(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
// 140ce0980
namespace {
struct LockGuard_140915c20 {
    unsigned* p;
    LockGuard_140915c20(void* lock /* src: GUESS (medium) */) { ((void* (*)(void*, void*))BSAutoLock_BSSpinLock_ctor)(&p, lock); }
    ~LockGuard_140915c20() {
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
struct Arr_140915c20 {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline unsigned Find_140915c20(Arr_140915c20* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (arr->data[i] == value) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne_140915c20(Arr_140915c20* arr /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = arr->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    ((void (*)(void*, void*, int, int, int, int))BSTArrayBase_MoveItems)(&arr->size, arr->data, idx, size - n, n, 8);
    --arr->size;
}
}
// 140ce0980
namespace {
struct LockGuard_1409746c0 {
    unsigned* p;  // src: GUESS (medium) (lock owner/count words, BSAutoLock layout)
    LockGuard_1409746c0(void* lock) { ((void* (*)(void*, void*))BSAutoLock_BSSpinLock_ctor)(&p, lock); }
    ~LockGuard_1409746c0() {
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
struct Arr_1409746c0 {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline unsigned Find_1409746c0(Arr_1409746c0* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne_1409746c0(Arr_1409746c0* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    ((void (*)(void*, void*, int, int, int, int))BSTArrayBase_MoveItems)(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
namespace {
// Struct_140cf2b60_lock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf2b60_lock {
    unsigned char _pad_0[0x4];
    unsigned int lockCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf2b60_lock) == 0x8, "Struct_140cf2b60_lock layout");
}
// Opaque_140cf2b60_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf2b60_event;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizePtr, void* allocFunctor, unsigned cap, unsigned arg);  // 140ce0a20
// 140ce0980
namespace {
struct HeapFunctor {
    void* vtbl;
    void* arr;
};
}
// Opaque_140cfa8f0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfa8f0_event;
namespace {
// Struct_140cfa8f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfa8f0_owner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfa8f0_owner) == 0x8, "Struct_140cfa8f0_owner layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};

__forceinline unsigned FindIdx(void** data, unsigned count, void* val) {
    for (unsigned i = 0; i < count; ++i)
        if (data[i] == val) return i;
    return 0xFFFFFFFFu;
}
}
// Opaque_14116cf60_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116cf60_arg;
namespace {
// Struct_14116cf60_lockPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116cf60_lockPtr {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116cf60_lockPtr) == 0x8, "Struct_14116cf60_lockPtr layout");
}
namespace {
// Struct_14116d200_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116d200_owner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116d200_owner) == 0x8, "Struct_14116d200_owner layout");
}
namespace {
// Struct_14116d4a0_guardRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116d4a0_guardRec {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116d4a0_guardRec) == 0x8, "Struct_14116d4a0_guardRec layout");
}

// sub_14053d760  name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (applies deferred add/remove lists at +0x18/+0x30, dispatches to list at +0x0 via vtable+8 with early)
// Lock-guarded sweep over the two pointer lists at a1+0x18 and a1+0x30, then lock release on a1+0x48.
unsigned BSTEventSource::SendEvent_14053d760(Opaque_14053d760_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(14053d760);
    EhFrame guard{(char*)this};  // src: GUESS (low)
    Struct_14053d760_lock* lock = (Struct_14053d760_lock*)&this->lock;  // src: GUESS (medium)  // recursive lock at +0x48
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    unsigned char prevFlag = *(unsigned char*)&this->notifying;  // src: GUESS (medium)  // re-entrancy flag
    *(unsigned char*)&this->notifying = 1;
    unsigned result = 0;  // src: GUESS (medium)
    if (!prevFlag && this->pendingRegisters.size) {
        unsigned n = this->pendingRegisters.size;  // src: GUESS (medium)  // deferred-add count
        if (n) {
            void** p = this->pendingRegisters.items;  // src: GUESS (medium)
            void** end = p + n;  // src: GUESS (medium)
            for (; p != end; ++p) {
                unsigned match = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned cnt = this->sinks.size;  // src: GUESS (medium)
                unsigned k = 0;  // src: GUESS (medium)
                if (cnt) {
                    while (match == 0xFFFFFFFF) {
                        match = k;
                        if (((void**)(this->sinks.items))[k] != *p) match = 0xFFFFFFFF;
                        k++;
                        if (k >= cnt) {
                            if (match != 0xFFFFFFFF) break;
                            goto LABEL_11;
                        }
                    }
                } else {
                LABEL_11:
                    BSTArray_push_back_3d1c0(this, p);
                }
            }
        }
        if (this->pendingRegisters.data) this->pendingRegisters.size = 0;
    }
    unsigned listACount = this->sinks.size;  // src: GUESS (medium)
    if (listACount) {
        void** listA = this->sinks.items;  // src: GUESS (medium)
        void** listAend = listA + listACount;  // src: GUESS (medium)
        int stop = 0;  // src: GUESS (medium)
        if (listAend != listA) {
            do {
                if (stop) break;
                if (this->pendingUnregisters.size) {
                    unsigned match = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned cnt = this->pendingUnregisters.size;  // src: GUESS (medium)
                    unsigned k = 0;  // src: GUESS (medium)
                    if (cnt) {
                        while (match == 0xFFFFFFFF) {
                            match = k;
                            if (((void**)(this->pendingUnregisters.items))[k] != *listA) match = 0xFFFFFFFF;
                            k++;
                            if (k >= cnt) {
                                if (match != 0xFFFFFFFF) break;
                                goto LABEL_25;
                            }
                        }
                        goto NEXT_A;
                    }
                }
            LABEL_25: {
                Struct_14053d760_obj* obj = (Struct_14053d760_obj*)*listA;  // src: GUESS (medium)
                typedef int (*FnA)(void*, void*, void*);
                result = ((BSTEventSink*)obj)->ProcessEvent((const void*)ctx, (void*)this);  // dispatch via vtable slot 1; class: RECORDED (receiver seen in the original game)
                stop = result;
            }
            NEXT_A:
                ++listA;
            } while (listAend != listA);
        }
    }
    *(unsigned char*)&this->notifying = prevFlag;
    if (!prevFlag && this->pendingUnregisters.size) {
        unsigned n = this->pendingUnregisters.size;  // src: GUESS (medium)  // deferred-remove count
        if (n) {
            void** q = this->pendingUnregisters.items;  // src: GUESS (medium)
            void** qend = q + n;  // src: GUESS (medium)
            for (; q != qend; ++q) {
                unsigned match = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned cnt = this->sinks.size;  // src: GUESS (medium)
                unsigned k = 0;  // src: GUESS (medium)
                if (cnt) {
                    while (match == 0xFFFFFFFF) {
                        match = k;
                        if (((void**)(this->sinks.items))[k] != *q) match = 0xFFFFFFFF;
                        if (++k >= cnt) {
                            if (match == 0xFFFFFFFF) goto LABEL_40;
                            break;
                        }
                    }
                    unsigned e = cnt - match - 1;  // src: GUESS (medium)
                    unsigned cd = 1;  // src: GUESS (medium)
                    if (e < 1) cd = e;
                    BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, match, cnt - cd, cd, 8);
                    --this->sinks.size;
                }
            LABEL_40:;
            }
        }
        if (this->pendingUnregisters.data) this->pendingUnregisters.size = 0;
    }
    if (lock) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (lock->ownerThread == result) {  // lock owned by this thread: release or decrement recursion count
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
    return result;
}

// sub_14031c2f0  name: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
// sub_14031c2f0: clamp count against tail, call sub_140ce0980 on a1+0x10 with elemSize 8, then decrement a1+0x10 count by a3.
void BSTEventSource::RemoveRange_14031c2f0(int index /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */) {
    SKD_FN(14031c2f0);
    int total = this->sinks.size;  // src: GUESS (medium) (element count at +0x10)
    unsigned int clamped = maxCount;  // src: GUESS (medium) (count actually moved)
    unsigned int remaining = total - index - maxCount;  // src: GUESS (low) (elements after the range)
    // Never move more than the tail holds.
    if (remaining < maxCount)
        clamped = remaining;
    BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, index, total - (int)clamped, clamped, 8);
    this->sinks.size -= maxCount;
}

namespace {
// heap block part of a BSTArray member: block pointer at 00, capacity at 08, unknown at 0C.
// Its destructor is the allocator's destructor.
struct ArrayHeapAlloc_1405eab40 {
    void* data;             // 00
    unsigned int capacity;  // 08
    unsigned int unk0C;     // 0C
    ~ArrayHeapAlloc_1405eab40() {
        BSTArrayHeapAllocator_dtor(this);
    }
};
// count part of a BSTArray member at 10; its destructor is the base destructor
struct ArrayBase_1405eab40 {
    unsigned int size;  // 10
    ~ArrayBase_1405eab40() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};
// releases the block of one array when the guard leaves scope: the allocator's Deallocate
struct ArrayBlockRelease_1405eab40 {
    ArrayHeapAlloc_1405eab40* alloc;
    explicit ArrayBlockRelease_1405eab40(ArrayHeapAlloc_1405eab40* a) : alloc(a) {}
    ~ArrayBlockRelease_1405eab40() {
        BSTArrayHeapAllocator_Deallocate(alloc);
    }
};
// one BSTArray member (0x18 bytes): release the block if set and clear the count;
// then the members are destroyed in reverse order: the base, then the allocator
struct TrivialArray_1405eab40 {
    ArrayHeapAlloc_1405eab40 alloc;
    ArrayBase_1405eab40 base;
    ~TrivialArray_1405eab40() {
        if (alloc.data) {
            {
                // the block is released when the guard's scope ends, before the count is cleared
                ArrayBlockRelease_1405eab40 release(&alloc);
            }
            base.size = 0;
        }
    }
};
// the three arrays of BSTEventSource, back to back at 00, 18 and 30; the members are destroyed in reverse order
struct ThreeArrayHolders_1405eab40 {
    TrivialArray_1405eab40 sinks;
    TrivialArray_1405eab40 pendingRegisters;
    TrivialArray_1405eab40 pendingUnregisters;
    ~ThreeArrayHolders_1405eab40() {}
};
}

// sub_1405eab40  name: BSTEventSource::~BSTEventSource  // src: GUESS (confidence: high) (frees the three sink arrays of an event source; shared by BGSMoviePlayer and BGSPlayerMusicChanger)
// sub_1405eab40: teardown of three {ptr, ..., dword count} holders at self+{0x30,0x18,0x0}
// body: MUDCRAB (leaves/EhBSTMultiArrayDtor.cpp)
void BSTEventSource::dtor_eab40() {
    SKD_FN(1405eab40);
    ((ThreeArrayHolders_1405eab40*)this)->~ThreeArrayHolders_1405eab40();
}

// sub_1405eb300  name: BSTEventSource<BGSActorCellEvent>::RegisterSink  // src: FO4_PDB (BSTEventSource<BGSActorCellEvent>::RegisterSink, confidence: medium; stands at the same place in 1 paired function; 0 neighbours of the same source file paired; size 0.9; callees same 1, other 1)
// Removes a pointer from one of two lock-guarded pointer arrays, then from the array at +0x30, and releases a spin lock guard.
void BSTEventSource::RemovePointerFromLockedLists(PlayerRegionState* item /* src: GUESS (medium) */) {
    SKD_FN(1405eb300);
    if (!item)
        return;
    PlayerRegionState* itemRef = item;  // copy of item, passed by address to sub_1405eb030 (src: GUESS (low))
    Struct_1405eb300_guard* guard;  // src: GUESS (high) BSAutoLock<BSSpinLock> guard
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->lock);

    BSTEventSource* arrBase;  // src: GUESS (medium) array base for the removal scan
    unsigned foundIdx;  // src: GUESS (medium) index of item, or 0xFFFFFFFF
    unsigned count1;  // src: GUESS (medium) element count of the array at +0x28
    unsigned i;  // src: GUESS (high) scan index
    unsigned foundIdx2;  // src: GUESS (medium) index of item in array at +0x10
    unsigned count2;  // src: GUESS (medium) element count at +0x10
    unsigned j;  // src: GUESS (high) scan index
    unsigned foundIdx3;  // src: GUESS (medium) index of item in array at +0x30
    unsigned count3;  // src: GUESS (medium) element count at +0x40
    unsigned k;  // src: GUESS (high) scan index
    unsigned moveCount;  // src: GUESS (medium) number of elements to shift

    if (this->notifying) {
        arrBase = (BSTEventSource*)&this->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        count1 = this->pendingRegisters.size;
        i = 0;
        if (count1) {
            while (foundIdx == 0xFFFFFFFF) {
                if (((void**)arrBase->sinks.items)[i] == (void*)item)
                    foundIdx = i;
                if (++i >= count1) {
                    if (foundIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
        goto L17;
    } else {
        foundIdx2 = 0xFFFFFFFF;
        count2 = this->sinks.size;
        j = 0;
        arrBase = this;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (((void**)this->sinks.items)[j] == (void*)item)
                    foundIdx2 = j;
                if (++j >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    }
L17:
    BSTArray_push_back_eb030(arrBase, (void**)&itemRef);  // src: GUESS (low)
L18:
    foundIdx3 = 0xFFFFFFFF;
    count3 = this->pendingUnregisters.size;
    k = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (((void**)this->pendingUnregisters.items)[k] == (void*)item)
                foundIdx3 = k;
            if (++k >= count3) {
                if (foundIdx3 == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        moveCount = 1;
        if (count3 - foundIdx3 == 1)
            moveCount = count3 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, foundIdx3, count3 - moveCount, moveCount, 8);
        --this->pendingUnregisters.size;
    }
L27: {
    Struct_1405eb300_guard* lockRec = guard;  // src: GUESS (medium) spin lock record: owner thread id at +0, recursion count at +4
    if (lockRec) {
        _mm_lfence();
        if (lockRec->ownerThread == GetCurrentThreadId()) {
            if (lockRec->lockCount == 1) {
                lockRec->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockRec->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRec->lockCount);
            }
        }
    }
}
}

// sub_1401b0b90  name: BSTEventSource::Reset  // src: GUESS (confidence: medium) (parameter typed BSTEventSource; frees pendingUnregisters, pendingRegisters and sinks buffers)
// Releases three holder pairs (+0x30/+0x40, +0x18/+0x28, +0x00/+0x10) then the object at a1.
__int64 BSTEventSource::Reset() {
    SKD_FN(1401b0b90);
    try {
        // Each pair: free the buffer if present, reset the count, then run the two helpers.
        if (this->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&this->pendingUnregisters);
            this->pendingUnregisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->pendingUnregisters.size);
        BSTArrayHeapAllocator_dtor(&this->pendingUnregisters);

        if (this->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&this->pendingRegisters);
            this->pendingRegisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->pendingRegisters.size);
        BSTArrayHeapAllocator_dtor(&this->pendingRegisters);

        if (this->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(this);
            this->sinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->sinks.size);
        BSTArrayHeapAllocator_dtor(this);
    } catch (...) {
        throw;
    }
    return 0;
}

// sub_1405eba40  name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (locks self+0x48 spinlock, then removes entry from up to three pointer arrays; called from the BSTEve)
// sub_1405eba40: lock-guarded removal of a pointer entry from arrays in an object, then lock release.
void BSTEventSource::RemoveEventSink(void* entry /* src: GUESS (medium) */) {
    SKD_FN(1405eba40);
    if (entry) {
        void* entryCopy = entry;  // src: GUESS (medium)
        Opaque_1405eba40_guardSlot* guardSlot = 0;  // src: GUESS (medium)
        Rel lockRelease = {(void**)&guardSlot};  // src: GUESS (medium)
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guardSlot, &this->lock);
        if (this->notifying) {
            // primary array at this+0x30; if the entry is not found it is appended
            void** listA = (void**)&this->pendingUnregisters;  // src: GUESS (medium)
            unsigned foundA = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned countA = this->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned idxA = 0;  // src: GUESS (medium)
            if (countA) {
                while (foundA == 0xFFFFFFFF) {
                    if (((void**)*listA)[idxA] == entry) foundA = idxA;
                    if (++idxA >= countA) {
                        if (foundA != 0xFFFFFFFF) break;
                        goto LABEL_9;
                    }
                }
            } else {
            LABEL_9:
                ((unsigned int (*)(void* self, void* key))BSTArray_push_back_eb030)(listA, &entryCopy);
            }
        } else {
            // fallback array at this+0x00 / this+0x10
            unsigned foundB = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned countB = this->sinks.size;  // src: GUESS (medium)
            unsigned idxB = 0;  // src: GUESS (medium)
            if (countB) {
                while (foundB == 0xFFFFFFFF) {
                    if (((void**)this->sinks.data)[idxB] == entry) foundB = idxB;
                    if (++idxB >= countB) {
                        if (foundB == 0xFFFFFFFF) goto LABEL_17;
                        break;
                    }
                }
                BSTArrayBase_RemoveRange_eb900(this, foundB, 1u);
            }
        }
    LABEL_17: {
        // third array at this+0x18; the found entry is removed by shifting the tail down
        unsigned foundC = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned countC = this->pendingRegisters.size;  // src: GUESS (medium)
        unsigned idxC = 0;  // src: GUESS (medium)
        if (countC) {
            while (foundC == 0xFFFFFFFF) {
                if (((void**)this->pendingRegisters.data)[idxC] == entry) foundC = idxC;
                if (++idxC >= countC) {
                    if (foundC == 0xFFFFFFFF) goto LABEL_26;
                    break;
                }
            }
            unsigned remaining = countC - foundC - 1;  // src: GUESS (medium)
            unsigned moveCount = remaining < 1 ? remaining : 1;  // src: GUESS (medium)
            ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&this->pendingRegisters.size, this->pendingRegisters.data, foundC, countC - moveCount, moveCount, 8);
            --*(int*)&this->pendingRegisters.size;
        }
    }
    LABEL_26:;
    }
}

// sub_140cf2b60  name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (iterates listener BSTArray calling vfunc+8 with event, defers add/remove, recursive spin lock)
// sub_140cf2b60: dispatch an event to a listener list with deferred add/remove (re-entrancy safe).
//   +0x00 listeners (BSTArray: data, cap +8, size +0x10)   +0x18 pending adds (data, cap +0x20, size +0x28)
//   +0x30 pending removes (data, cap +0x38, size +0x40)    +0x48 recursive spin lock {tid, count}  +0x50 busy flag
unsigned long BSTEventSource::SendEvent_140cf2b60(void* event__p) {
    SKD_FN(140cf2b60);
    Opaque_140cf2b60_event* event /* src: GUESS (medium) */ = (Opaque_140cf2b60_event*)event__p;
    volatile Struct_140cf2b60_lock* lock = (Struct_140cf2b60_lock*)&this->lock;  // src: GUESS (medium)
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (*(DWORD*)lock == tid) {
        _InterlockedIncrement((volatile long*)&lock->lockCount);
    } else {
        unsigned spins = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0) != 0) {
                ++spins;
                DWORD ms = 0;  // src: GUESS (medium)
                for (;;) {
                    Sleep(ms);
                    if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0) == 0)
                        break;
                    if (spins < 0x2710) {
                        ++spins;
                        ms = 0;
                    } else {
                        ms = 1;
                    }
                }
            }
            _mm_lfence();
        }
        *(DWORD*)lock = tid;
        _mm_sfence();
    }

    char saved = *(char*)&this->notifying;  // src: GUESS (medium) previous busy flag
    *(char*)&this->notifying = 1;

    // merge pending adds
    if (!saved && this->pendingRegisters.size) {
        unsigned n = this->pendingRegisters.size;  // src: GUESS (medium)
        if (n) {
            void** pendingAdd = this->pendingRegisters.items;  // src: GUESS (medium)
            void** end = pendingAdd + n;  // src: GUESS (medium)
            if (end != pendingAdd) {
                do {
                    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
                    unsigned sz = this->sinks.size;  // src: GUESS (medium)
                    unsigned i = 0;  // src: GUESS (medium)
                    if (sz) {
                        while (found == 0xFFFFFFFFu) {
                            found = i;
                            if (((void**)*(char**)&this->sinks.data)[i] != *pendingAdd)
                                found = 0xFFFFFFFFu;
                            ++i;
                            if (i >= sz) {
                                if (found != 0xFFFFFFFFu)
                                    goto next_add;
                                goto do_add;
                            }
                        }
                        goto next_add;
                    }
                do_add: {
                    HeapFunctor f = {vtbl_1417e16e8, (char*)this};  // src: GUESS (medium)
                    unsigned idx = BSTArrayBase_AddUninitialized(&this->sinks.size, &f, this->sinks.capacity, 8);  // src: GUESS (medium)
                    if (idx != 0xFFFFFFFFu)
                        ((void**)*(char**)&this->sinks.data)[idx] = *pendingAdd;
                }
                next_add:
                    ++pendingAdd;
                } while (pendingAdd != end);
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }

    // dispatch
    unsigned cnt = this->sinks.size;  // src: GUESS (medium)
    if (cnt) {
        void** p = this->sinks.items;  // src: GUESS (medium)
        void** end = p + cnt;  // src: GUESS (medium)
        int stop = 0;  // src: GUESS (medium) listener return value: stop dispatching
        if (end != p) {
            do {
                if (stop)
                    break;
                unsigned rn = this->pendingUnregisters.size;  // src: GUESS (medium)
                bool pendingRemove = false;  // src: GUESS (medium)
                if (rn) {
                    void** r = this->pendingUnregisters.items;  // src: GUESS (medium)
                    for (unsigned k = 0; k < rn; ++k) {
                        if (r[k] == *p) {
                            pendingRemove = true;
                            break;
                        }
                    }
                }
                if (!pendingRemove) {
                    BSTEventSink* listener = (BSTEventSink*)*p;  // src: GUESS (medium)
                    stop = listener->ProcessEvent(event, this);
                }
                ++p;
            } while (end != p);
        }
    }
    *(char*)&this->notifying = saved;

    // apply pending removes
    if (!saved && this->pendingUnregisters.size) {
        unsigned n = this->pendingUnregisters.size;  // src: GUESS (medium)
        if (n) {
            void** r = this->pendingUnregisters.items;  // src: GUESS (medium)
            void** rend = r + n;  // src: GUESS (medium)
            for (; r != rend; ++r) {
                unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
                unsigned sz = this->sinks.size;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                if (sz) {
                    while (found == 0xFFFFFFFFu) {
                        found = i;
                        if (((void**)*(char**)&this->sinks.data)[i] != *r)
                            found = 0xFFFFFFFFu;
                        if (++i >= sz) {
                            if (found == 0xFFFFFFFFu)
                                goto next_rem;
                            break;
                        }
                    }
                    unsigned c = 1;  // src: GUESS (medium)
                    unsigned rest = sz - found - 1;  // src: GUESS (medium)
                    if (rest < c) c = rest;
                    BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, found, sz - c, c, 8);
                    --*(int*)&this->sinks.size;
                }
            next_rem:;
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }

    // unlock
    _mm_lfence();
    DWORD result = GetCurrentThreadId();  // src: GUESS (medium)
    if (*(DWORD*)lock == result) {
        if (*(DWORD*)&lock->lockCount == 1) {
            *(DWORD*)lock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
        }
        _InterlockedDecrement((volatile long*)&lock->lockCount);
    }
    return result;
}

// sub_140cfa8f0  name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (applies pending adds, calls each sink's vtable handler with the event, then applies pending removes )
// event dispatcher (sub_140cfa650 family), sub_140cfa8f0: lock-guarded BSTArray pending-add / callback / pending-remove pass over a1 (size 0x670 bytes).
void BSTEventSource::SendEvent_140cfa8f0(void* event__p) {
    SKD_FN(140cfa8f0);
    Opaque_140cfa8f0_event* event /* src: GUESS (low) */ = (Opaque_140cfa8f0_event*)event__p;
    Struct_140cfa8f0_owner* guard = 0;  // src: GUESS (medium)
    Opaque_140cfa8f0_event* eventCopy = event;  // src: GUESS (medium)
    try {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guard, &this->lock);
    } catch (...) { throw; }
    unsigned char reentered = *(unsigned char*)&this->notifying;  // src: GUESS (medium)
    *(unsigned char*)&this->notifying = 1;

    if (!reentered && this->pendingRegisters.size) {
        unsigned n = this->pendingRegisters.size;  // src: GUESS (high)
        if (n) {
            void** pendingIt = this->pendingRegisters.items;  // src: GUESS (medium)
            void** pendingEnd = pendingIt + n;  // src: GUESS (medium)
            if (pendingEnd != pendingIt) {
                do {
                    unsigned index = FindIdx(this->sinks.items, this->sinks.size, *pendingIt);  // src: GUESS (medium)
                    if (index == 0xFFFFFFFFu) {
                        AllocFunctor allocator;  // src: GUESS (medium)
                        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocator.self = (char*)this;
                        unsigned newIdx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&this->sinks.size, &allocator, this->sinks.capacity, 8u);  // src: GUESS (medium)
                        allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIdx != 0xFFFFFFFFu)
                            ((void**)this->sinks.items)[newIdx] = *pendingIt;
                    }
                    ++pendingIt;
                } while (pendingIt != pendingEnd);
                eventCopy = event;
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }

    unsigned count = this->sinks.size;  // src: GUESS (medium)
    if (count) {
        void** cbIt = this->sinks.items;  // src: GUESS (medium)
        void** cbEnd = cbIt + count;  // src: GUESS (medium)
        int cbResult = 0;  // src: GUESS (medium)
        if (cbEnd != cbIt) {
            do {
                if (cbResult) break;
                bool skip = false;
                if (this->pendingUnregisters.size)
                    skip = FindIdx(this->pendingUnregisters.items, this->pendingUnregisters.size, *cbIt) != 0xFFFFFFFFu;
                if (!skip) {
                    void* obj = *cbIt;
                    cbResult = (*(int (**)(void*, void*, void*, unsigned long long))(*(char**)obj + 8))(obj, eventCopy, this, 0ull);
                }
                ++cbIt;
            } while (cbEnd != cbIt);
        }
    }

    *(unsigned char*)&this->notifying = reentered;
    if (!reentered && this->pendingUnregisters.size) {
        unsigned n = this->pendingUnregisters.size;  // src: GUESS (high)
        if (n) {
            void** removeIt = this->pendingUnregisters.items;  // src: GUESS (medium)
            void** end = removeIt + n;  // src: GUESS (medium)
            for (; removeIt != end; ++removeIt) {
                unsigned index = FindIdx(this->sinks.items, this->sinks.size, *removeIt);  // src: GUESS (medium)
                if (index != 0xFFFFFFFFu) {
                    unsigned size = this->sinks.size;  // src: GUESS (medium)
                    unsigned moveCount = 1;  // src: GUESS (low)
                    unsigned tail = size - index - 1;  // src: GUESS (low)
                    if (tail < moveCount) moveCount = tail;
                    try {
                        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&this->sinks.size, this->sinks.data, index, size - moveCount, moveCount, 8);
                    } catch (...) { throw; }
                    --this->sinks.size;
                }
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }

    Struct_140cfa8f0_owner* owner = guard;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        if (owner->ownerThread == GetCurrentThreadId()) {
            if (owner->lockCount == 1) {
                owner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
}

// sub_14116cf60  name: BSTEventSource::FlushPendingChanges  // src: GUESS (confidence: medium) (spinlock at +0x48, pending add/remove arrays flushed, then vtable callbacks dispatched over the main)
// Lock-guarded flush of pending add/remove lists in a BSTArray-based set, dispatching callbacks over the main list.
void BSTEventSource::FlushPendingChanges(void* arg__p) {
    SKD_FN(14116cf60);
    Opaque_14116cf60_arg* arg /* src: GUESS (medium) */ = (Opaque_14116cf60_arg*)arg__p;
    BSTEventSource* self = this;
    Struct_14116cf60_lockPtr* spinLockGuard;  // src: GUESS (medium) // BSAutoLock output, lock this record
    try {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&spinLockGuard, &self->lock);
    } catch (...) { throw; }
    unsigned char prevFlushing = *(unsigned char*)&self->notifying;  // src: GUESS (medium) // re-entrancy flag at +0x50
    *(unsigned char*)&self->notifying = 1;
    if (!prevFlushing && self->pendingRegisters.size) {
        unsigned pendingAddCount = self->pendingRegisters.size;  // src: GUESS (medium)
        if (pendingAddCount) {
            void** addIt = self->pendingRegisters.items;  // src: GUESS (medium)
            void** addEnd = addIt + pendingAddCount;  // src: GUESS (medium)
            if (addEnd != addIt) {
                do {
                    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned listCount = self->sinks.size;  // src: GUESS (medium)
                    unsigned scanIdx = 0;  // src: GUESS (medium)
                    if (listCount) {
                        while (foundIdx == 0xFFFFFFFF) {
                            foundIdx = scanIdx;
                            if ((self->sinks.items)[scanIdx] != *addIt) foundIdx = 0xFFFFFFFF;
                            scanIdx++;
                            if (scanIdx >= listCount) {
                                if (foundIdx != 0xFFFFFFFF) break;
                                goto LABEL_11;
                            }
                        }
                    } else {
                    LABEL_11:
                        void* allocFunctor[2];  // src: GUESS (medium) // {vtable, this} pair for allocator
                        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocFunctor[1] = self;
                        unsigned newIdx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&self->sinks.size, allocFunctor, self->sinks.capacity, 8);  // src: GUESS (medium)
                        allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIdx != 0xFFFFFFFF)
                            (self->sinks.items)[newIdx] = *addIt;
                    }
                    ++addIt;
                } while (addIt != addEnd);
            }
        }
        if (self->pendingRegisters.data)
            self->pendingRegisters.size = 0;
    }
    unsigned mainCount = self->sinks.size;  // src: GUESS (medium)
    if (mainCount) {
        void** mainIt = self->sinks.items;  // src: GUESS (medium)
        void** mainEnd = mainIt + mainCount;  // src: GUESS (medium)
        int stopFlag = 0;  // src: GUESS (medium) // set by callback to end dispatch
        if (mainEnd != mainIt) {
            do {
                if (stopFlag)
                    break;
                unsigned removeIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned dummy = 0;  // src: GUESS (low)
                if (self->pendingUnregisters.size && (removeIdx = 0xFFFFFFFF, self->pendingUnregisters.size)) {
                    unsigned removeCount = self->pendingUnregisters.size;  // src: GUESS (medium)
                    unsigned scanIdx = 0;  // src: GUESS (medium)
                    while (removeIdx == 0xFFFFFFFF) {
                        removeIdx = scanIdx;
                        if ((self->pendingUnregisters.items)[scanIdx] != *mainIt) removeIdx = 0xFFFFFFFF;
                        scanIdx++;
                        if (scanIdx >= removeCount) {
                            if (removeIdx != 0xFFFFFFFF) break;
                            goto LABEL_27;
                        }
                    }
                    (void)dummy;
                } else {
                LABEL_27:
                    BSTEventSink* mainObj = (BSTEventSink*)*mainIt;  // src: GUESS (medium)
                    stopFlag = mainObj->ProcessEvent(arg, this);
                }
                ++mainIt;
            } while (mainEnd != mainIt);
        }
    }
    *(unsigned char*)&self->notifying = prevFlushing;
    if (!prevFlushing && self->pendingUnregisters.size) {
        unsigned remCount = self->pendingUnregisters.size;  // src: GUESS (medium)
        if (remCount) {
            void** remIt = self->pendingUnregisters.items;  // src: GUESS (medium)
            void** remEnd = remIt + remCount;  // src: GUESS (medium)
            for (; remIt != remEnd; ++remIt) {
                int removeIdx2 = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned mainCount2 = self->sinks.size;  // src: GUESS (medium)
                unsigned scanIdx3 = 0;  // src: GUESS (medium)
                if (mainCount2) {
                    while (removeIdx2 == 0xFFFFFFFF) {
                        removeIdx2 = scanIdx3;
                        if ((self->sinks.items)[scanIdx3] != *remIt) removeIdx2 = 0xFFFFFFFF;
                        if (++scanIdx3 >= mainCount2) {
                            if (removeIdx2 == 0xFFFFFFFF)
                                goto LABEL_42;
                            break;
                        }
                    }
                    int count2 = 1;  // src: GUESS (medium)
                    if ((int)mainCount2 - removeIdx2 == 1)
                        count2 = (int)mainCount2 - removeIdx2 - 1;
                    try {
                        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->sinks.size, self->sinks.data, removeIdx2, mainCount2 - count2, count2, 8);
                    } catch (...) { throw; }
                    --*(int*)&self->sinks.size;
                }
            LABEL_42:;
            }
        }
        if (self->pendingUnregisters.data)
            self->pendingUnregisters.size = 0;
    }
    Struct_14116cf60_lockPtr* lockPtr = spinLockGuard;  // src: GUESS (medium)
    if (lockPtr) {
        _mm_lfence();
        if (lockPtr->ownerThread == GetCurrentThreadId()) {
            if (lockPtr->lockCount == 1) {
                lockPtr->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockPtr->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockPtr->lockCount);
            }
        }
    }
}

// sub_14116d200  name: BSTEventSource::ProcessPendingListeners  // src: GUESS (confidence: medium) (spinlock guard, deferred add/remove lists applied around a listener callback loop that stops on nonz)
// event dispatcher (sub_140cfa650 family), sub_14116d200: lock-guarded BSTArray pending-add / callback / pending-remove pass over self (size 0x670 bytes).
void BSTEventSource::ProcessPendingListeners(char* ctx /* src: GUESS (low) */) {
    SKD_FN(14116d200);
    Struct_14116d200_owner* guard = 0;  // src: GUESS (medium) lock-owner record filled by BSAutoLock
    char* cbArg = ctx;  // src: GUESS (low) argument forwarded to callbacks
    try {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guard, &this->lock);
    } catch (...) { throw; }
    unsigned char wasBusy = *(unsigned char*)&this->notifying;  // src: GUESS (medium) re-entrancy flag
    *(unsigned char*)&this->notifying = 1;

    if (!wasBusy && this->pendingRegisters.size) {
        unsigned pendCount = this->pendingRegisters.size;  // src: GUESS (medium) pending-add count
        if (pendCount) {
            void** pend = this->pendingRegisters.items;  // src: GUESS (medium) pending-add cursor
            void** pendEnd = pend + pendCount;  // src: GUESS (medium) pending-add end
            if (pendEnd != pend) {
                do {
                    unsigned idx = FindIdx(this->sinks.items, this->sinks.size, *pend);  // src: GUESS (medium) index in main array
                    if (idx == 0xFFFFFFFFu) {
                        AllocFunctor f;  // src: GUESS (medium) allocator functor
                        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        f.self = (char*)this;
                        unsigned r = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&this->sinks.size, &f, this->sinks.capacity, 8u);  // src: GUESS (low) grow result
                        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (r != 0xFFFFFFFFu)
                            ((void**)this->sinks.items)[r] = *pend;
                    }
                    ++pend;
                } while (pend != pendEnd);
                cbArg = ctx;
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }

    unsigned count = this->sinks.size;  // src: GUESS (medium) main array count
    if (count) {
        void** cbIt = this->sinks.items;  // src: GUESS (medium) callback cursor
        void** cbEnd = cbIt + count;  // src: GUESS (medium) callback end
        int stop = 0;  // src: GUESS (medium) nonzero return stops the pass
        if (cbEnd != cbIt) {
            do {
                if (stop) break;
                bool skip = false;  // src: GUESS (medium) entry is in the pending-remove list
                if (this->pendingUnregisters.size)
                    skip = FindIdx(this->pendingUnregisters.items, this->pendingUnregisters.size, *cbIt) != 0xFFFFFFFFu;
                if (!skip) {
                    _A0x64c0a5c9__MenuModeChangeListener* obj = (_A0x64c0a5c9__MenuModeChangeListener*)*cbIt;  // src: GUESS (medium) listener object [retyped obj -> _A0x64c0a5c9__MenuModeChangeListener: GUESS (confidence: medium), read off the code]
                    stop = ((int (*)(void*, void*, void*, unsigned long long))(*(_A0x64c0a5c9__MenuModeChangeListener_vtbl**)obj)->ProcessEvent)(obj, cbArg, this, 0ull);
                }
                ++cbIt;
            } while (cbEnd != cbIt);
        }
    }

    *(unsigned char*)&this->notifying = wasBusy;
    if (!wasBusy && this->pendingUnregisters.size) {
        unsigned removeCount = this->pendingUnregisters.size;  // src: GUESS (medium) pending-remove count
        if (removeCount) {
            void** rmIt = this->pendingUnregisters.items;  // src: GUESS (medium) pending-remove cursor
            void** rmEnd = rmIt + removeCount;  // src: GUESS (medium) pending-remove end
            for (; rmIt != rmEnd; ++rmIt) {
                unsigned idx = FindIdx(this->sinks.items, this->sinks.size, *rmIt);  // src: GUESS (medium) index to remove
                if (idx != 0xFFFFFFFFu) {
                    unsigned oldCount = this->sinks.size;  // src: GUESS (medium) count before removal
                    unsigned chunk = 1;  // src: GUESS (low) elements to shift
                    unsigned tail = oldCount - idx - 1;  // src: GUESS (medium) elements after the removed one
                    if (tail < chunk) chunk = tail;
                    try {
                        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&this->sinks.size, this->sinks.data, idx, oldCount - chunk, chunk, 8);
                    } catch (...) { throw; }
                    --this->sinks.size;
                }
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }

    Struct_14116d200_owner* owner = guard;  // src: GUESS (medium) lock owner record
    if (owner) {
        _mm_lfence();
        if (owner->ownerThread == GetCurrentThreadId()) {
            if (owner->lockCount == 1) {
                owner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
}

// sub_14116d4a0  name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (spin-locked pending add/remove lists around a busy flag, then calls each listener's vtable slot 1 wi)
// event dispatcher (sub_140cfa650 family), sub_14116d4a0: lock-guarded BSTArray pending-add / callback / pending-remove pass over self (size 0x670 bytes).
void BSTEventSource::SendEvent_14116d4a0(char* evt /* src: GUESS (low) */) {
    SKD_FN(14116d4a0);
    Struct_14116d4a0_guardRec* autoLock = 0;  // src: GUESS (medium)
    char* cbArg = evt;  // src: GUESS (medium)
    try {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&autoLock, &this->lock);
    } catch (...) { throw; }
    unsigned char wasBusy = *(unsigned char*)&this->notifying;  // src: GUESS (medium)
    *(unsigned char*)&this->notifying = 1;

    if (!wasBusy && this->pendingRegisters.size) {
        unsigned addCount = this->pendingRegisters.size;  // src: GUESS (medium)
        if (addCount) {
            void** addIt = this->pendingRegisters.items;  // src: GUESS (medium)
            void** addEnd = addIt + addCount;  // src: GUESS (medium)
            if (addEnd != addIt) {
                do {
                    unsigned foundIdx = FindIdx(this->sinks.items, this->sinks.size, *addIt);  // src: GUESS (medium)
                    if (foundIdx == 0xFFFFFFFFu) {
                        AllocFunctor allocFn;  // src: GUESS (medium)
                        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocFn.self = (char*)this;
                        unsigned allocRes = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&this->sinks.size, &allocFn, this->sinks.capacity, 8u);  // src: GUESS (medium)
                        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (allocRes != 0xFFFFFFFFu)
                            ((void**)this->sinks.items)[allocRes] = *addIt;
                    }
                    ++addIt;
                } while (addIt != addEnd);
                cbArg = evt;
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }

    unsigned listCount = this->sinks.size;  // src: GUESS (medium)
    if (listCount) {
        void** cbIt = this->sinks.items;  // src: GUESS (medium)
        void** cbEnd = cbIt + listCount;  // src: GUESS (medium)
        int cbResult = 0;  // src: GUESS (medium)
        if (cbEnd != cbIt) {
            do {
                if (cbResult) break;
                bool skip = false;  // src: GUESS (medium)
                if (this->pendingUnregisters.size)
                    skip = FindIdx(this->pendingUnregisters.items, this->pendingUnregisters.size, *cbIt) != 0xFFFFFFFFu;
                if (!skip) {
                    BSTEventSink* cb = (BSTEventSink*)*cbIt;  // src: GUESS (medium) [retyped cb -> BSTEventSink: GUESS (confidence: medium), read off the code]
                    cbResult = ((int (*)(void*, void*, void*, unsigned long long))(*(BSTEventSink_vtbl**)cb)->ProcessEvent)(cb, cbArg, this, 0ull);
                }
                ++cbIt;
            } while (cbEnd != cbIt);
        }
    }

    *(unsigned char*)&this->notifying = wasBusy;
    if (!wasBusy && this->pendingUnregisters.size) {
        unsigned removeCount = this->pendingUnregisters.size;  // src: GUESS (medium)
        if (removeCount) {
            void** removeIt = this->pendingUnregisters.items;  // src: GUESS (medium)
            void** removeEnd = removeIt + removeCount;  // src: GUESS (medium)
            for (; removeIt != removeEnd; ++removeIt) {
                unsigned foundIdx = FindIdx(this->sinks.items, this->sinks.size, *removeIt);  // src: GUESS (medium)
                if (foundIdx != 0xFFFFFFFFu) {
                    unsigned curCount = this->sinks.size;  // src: GUESS (medium)
                    unsigned moveCount = 1;  // src: GUESS (medium)
                    unsigned tailCount = curCount - foundIdx - 1;  // src: GUESS (medium)
                    if (tailCount < moveCount) moveCount = tailCount;
                    try {
                        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&this->sinks.size, this->sinks.data, foundIdx, curCount - moveCount, moveCount, 8);
                    } catch (...) { throw; }
                    --this->sinks.size;
                }
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }

    Struct_14116d4a0_guardRec* guardRec = autoLock;  // src: GUESS (medium)
    if (guardRec) {
        _mm_lfence();
        if (guardRec->ownerThread == GetCurrentThreadId()) {
            if (guardRec->lockCount == 1) {
                guardRec->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardRec->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardRec->lockCount);
            }
        }
    }
}
