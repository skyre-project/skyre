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
struct Opaque_140280990_callbackArg;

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
extern "C" void BSTArray_push_back_808e0(void* self, void* elem);  // 1402808e0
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
extern "C" void BSTArray_RemoveRange_80e40(void* self, int idx, unsigned int mode);  // 140280e40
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
struct Opaque_1402fb050_visitor;
namespace {
// Struct_1402fb050_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fb050_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fb050_guard) == 0x8, "Struct_1402fb050_guard layout");
}
extern "C" void BSTArray_push_back_f9a10(long long* self, long long* val);  // 1402f9a10
namespace {
// Struct_1402fbf50_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fbf50_owner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fbf50_owner) == 0x8, "Struct_1402fbf50_owner layout");
}
extern "C" void BSTArray_push_back_f9850(long long* self, long long* val);  // 1402f9850
extern "C" void BSTArray_RemoveFast_fbca0(BSTEventSource* self, unsigned int idx, unsigned int flag);  // 1402fbca0
extern "C" void BSTArray_Add_1bd90(void* self, void** key);  // 14031bd90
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
struct Opaque_1403dfc60_context;
extern "C" void BSTArray_push_back_dee60(void* self, void* elem);  // 1403dee60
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
extern "C" void BSTArray_push_back_dedf0(void* self, long long* v);  // 1403dedf0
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
extern "C" void BSTArray_push_back_85460(void* arr, long long* val);  // 140485460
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
extern "C" unsigned int BSTArray_push_back_cbf60(void* self /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */);  // 1403cbf60
extern "C" void ArrayBase_RemoveRange_cd7f0(BSTEventSource* self /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */);  // 1403cd7f0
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
struct Opaque_1406309a0_guardOwner;
extern "C" void BSTArrayBase_RemoveRange_303c0(BSTEventSource* self, int idx, int flag);  // 1406303c0
extern "C" void BSTArray_u64_push_back(void* self, void* p);  // 14062e2e0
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
extern "C" void BSTArray_T_push_back_69860(void*, void*);  // 140769860
extern "C" void BSTTArrayBase_EraseRange(void*, unsigned, unsigned);  // 1407724a0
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
extern "C" unsigned int BSTArray_push_back_69b00(void*, void*);  // 140769b00
extern "C" void BSTArrayBase_RemoveRange_726e0(void*, unsigned, unsigned);  // 1407726e0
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
extern "C" void BSTArray_push_back_14ec0(void*, void*);  // 140914ec0
extern "C" void BSTArray_RemoveRange_15b60(void*, unsigned, unsigned);  // 140915b60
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
extern "C" void BSTArray_push_back_731a0(void*, void*);  // 1409731a0
extern "C" void BSTArrayBase_RemoveRange_74660(void*, unsigned, unsigned);  // 140974660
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

// sub_140280990  name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (iterates listener array calling vtable slot 1 with callback arg, defers pending add/remove list edit)
// Recursive-lock-guarded array sweep over a1's two pointer lists (remove/notify), returns last callback result.
int BSTEventSource::SendEvent(Opaque_140280990_callbackArg* callbackArg /* src: GUESS (low) */) {
    SKD_FN(140280990);
    LockScope lk((volatile unsigned long*)&this->lock);
    int lastResult;  // src: GUESS (low)
    int cbResult = 0;  // src: GUESS (medium)
    unsigned char wasSweeping = *(unsigned char*)&this->notifying;  // src: GUESS (medium)
    *(unsigned char*)&this->notifying = 1;
    if (!wasSweeping && this->pendingRegisters.size) {
        unsigned count = this->pendingRegisters.size;  // src: GUESS (medium)
        if (count) {
            void** cur = this->pendingRegisters.items;  // src: GUESS (medium)
            void** end = cur + count;  // src: GUESS (medium)
            for (; cur != end; ++cur) {
                unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (low)
                unsigned listCount = this->sinks.size;  // src: GUESS (medium)
                unsigned idx = 0;  // src: GUESS (low)
                if (listCount) {
                    while (foundIdx == 0xFFFFFFFFu) {
                        foundIdx = idx;
                        if (((void**)this->sinks.data)[idx] != *cur)
                            foundIdx = 0xFFFFFFFFu;
                        idx = idx + 1;
                        if (idx >= listCount) {
                            if (foundIdx != 0xFFFFFFFFu)
                                break;
                            goto LABEL_11;
                        }
                    }
                } else {
                LABEL_11:
                    BSTArray_push_back_808e0(this, cur);
                }
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }

    unsigned activeCount = this->sinks.size;  // src: GUESS (medium)
    if (activeCount) {
        void** pos = this->sinks.items;  // src: GUESS (medium)
        void** posEnd = pos + activeCount;  // src: GUESS (medium)
        cbResult = 0;
        if (posEnd != pos) {
            do {
                if (cbResult)
                    break;
                unsigned foundIdx2 = 0xFFFFFFFFu;  // src: GUESS (low)
                unsigned otherCount = this->pendingUnregisters.size;  // src: GUESS (medium)
                unsigned idx2 = 0;  // src: GUESS (low)
                if (this->pendingUnregisters.size && (otherCount != 0)) {
                    while (foundIdx2 == 0xFFFFFFFFu) {
                        foundIdx2 = idx2;
                        if (((void**)this->pendingUnregisters.data)[idx2] != *pos)
                            foundIdx2 = 0xFFFFFFFFu;
                        idx2 = idx2 + 1;
                        if (idx2 >= otherCount) {
                            if (foundIdx2 != 0xFFFFFFFFu)
                                break;
                            goto LABEL_25;
                        }
                    }
                } else {
                LABEL_25:
                    lastResult = ((BSTEventSink*)(*pos))->ProcessEvent((const void*)callbackArg, (void*)this);  // class: GUESS (confidence: low) (read, not recorded)
                    cbResult = lastResult;
                }
                ++pos;
            } while (posEnd != pos);
        }
    }

    *(unsigned char*)&this->notifying = wasSweeping;
    if (!wasSweeping && this->pendingUnregisters.size) {
        unsigned count = this->pendingUnregisters.size;  // src: GUESS (medium)
        if (count) {
            void** cur2 = this->pendingUnregisters.items;  // src: GUESS (medium)
            void** end2 = cur2 + count;  // src: GUESS (medium)
            for (; cur2 != end2; ++cur2) {
                unsigned foundIdx3 = 0xFFFFFFFFu;  // src: GUESS (low)
                unsigned listCount3 = this->sinks.size;  // src: GUESS (medium)
                unsigned idx3 = 0;  // src: GUESS (low)
                if (listCount3) {
                    while (foundIdx3 == 0xFFFFFFFFu) {
                        foundIdx3 = idx3;
                        if (((void**)this->sinks.data)[idx3] != *cur2)
                            foundIdx3 = 0xFFFFFFFFu;
                        if (++idx3 >= listCount3) {
                            if (foundIdx3 == 0xFFFFFFFFu)
                                goto LABEL_40;
                            break;
                        }
                    }
                    int shiftCount = 1;  // src: GUESS (low)
                    if (listCount3 - foundIdx3 == 1)
                        shiftCount = listCount3 - foundIdx3 - 1;
                    BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, foundIdx3, listCount3 - shiftCount, shiftCount, 8);
                    --this->sinks.size;
                }
            LABEL_40:;
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }
    return lastResult;  // src: GUESS (low)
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

// sub_1402fb050  name: BSTEventSource::ProcessDeferredListsAndVisit  // src: GUESS (confidence: low) (spin lock at +0x48, reentrancy flag +0x50, pending add/remove lists reconciled, then list entries vi)
// sub_1402fb050: lock-guarded reconcile of two pointer lists on object a1, then guard release.
int BSTEventSource::ProcessDeferredListsAndVisit(void* visitor__p) {
    SKD_FN(1402fb050);
    Opaque_1402fb050_visitor* visitor /* src: GUESS (low) */ = (Opaque_1402fb050_visitor*)visitor__p;
    Struct_1402fb050_guard* guard = 0;  // src: GUESS (high)
    unsigned char prevFlag;  // src: GUESS (medium) saved +0x50 reentrancy flag
    int result = 0;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->lock);
    prevFlag = *(unsigned char*)&this->notifying;
    *(unsigned char*)&this->notifying = 1;
    if (!prevFlag && this->pendingRegisters.size) {
        unsigned count = this->pendingRegisters.size;  // src: GUESS (medium)
        if (count) {
            void** entry = this->pendingRegisters.items;  // src: GUESS (medium)
            void** entryEnd = entry + count;  // src: GUESS (medium)
            for (; entry != entryEnd; ++entry) {
                unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned size = this->sinks.size;  // src: GUESS (medium)
                unsigned idx = 0;  // src: GUESS (medium)
                if (size) {
                    do {
                        matchIdx = idx;
                        if ((this->sinks.items)[idx] != *entry) matchIdx = 0xFFFFFFFF;
                        ++idx;
                    } while (idx < size && matchIdx == 0xFFFFFFFF);
                }
                if (matchIdx == 0xFFFFFFFF)
                    BSTArray_push_back_f9a10((long long*)this, (long long*)entry);
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }
    {
        unsigned listACount = this->sinks.size;  // src: GUESS (medium)
        if (listACount) {
            void** listA = this->sinks.items;  // src: GUESS (medium)
            void** listAEnd = listA + listACount;  // src: GUESS (medium)
            int stopped = 0;  // src: GUESS (medium) nonzero visitor result ends the loop
            if (listAEnd != listA) {
                do {
                    if (stopped) break;
                    bool skip = false;  // src: GUESS (medium)
                    unsigned listCCount = this->pendingUnregisters.size;  // src: GUESS (medium)
                    if (listCCount) {
                        unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                        unsigned idx = 0;  // src: GUESS (medium)
                        void** listC = this->pendingUnregisters.items;  // src: GUESS (medium)
                        do {
                            matchIdx = idx;
                            if (listC[idx] != *listA) matchIdx = 0xFFFFFFFF;
                            ++idx;
                        } while (idx < listCCount && matchIdx == 0xFFFFFFFF);
                        skip = (matchIdx != 0xFFFFFFFF);
                    }
                    if (!skip) {
                        int rc = ((BSTEventSink*)(*listA))->ProcessEvent(visitor, this);  // src: GUESS (medium)
                        result = rc;
                        stopped = rc;
                    }
                    ++listA;
                } while (listAEnd != listA);
            }
        }
    }
    *(unsigned char*)&this->notifying = prevFlag;
    if (!prevFlag && this->pendingUnregisters.size) {
        unsigned count = this->pendingUnregisters.size;  // src: GUESS (medium)
        if (count) {
            void** cur = this->pendingUnregisters.items;  // src: GUESS (medium)
            void** curEnd = cur + count;  // src: GUESS (medium)
            for (; cur != curEnd; ++cur) {
                unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned sizeA = this->sinks.size;  // src: GUESS (medium)
                unsigned idx = 0;  // src: GUESS (medium)
                if (sizeA) {
                    do {
                        foundIdx = idx;
                        if ((this->sinks.items)[idx] != *cur) foundIdx = 0xFFFFFFFF;
                        ++idx;
                    } while (idx < sizeA && foundIdx == 0xFFFFFFFF);
                    if (foundIdx != 0xFFFFFFFF) {
                        int removeCount = 1;  // src: GUESS (medium)
                        if (sizeA - foundIdx == 1) removeCount = sizeA - foundIdx - 1;
                        BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, foundIdx, sizeA - removeCount, removeCount, 8);
                        --this->sinks.size;
                    }
                }
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }
    if (guard) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (guard->ownerThread == (unsigned)result) {
            if (guard->lockCount == 1) {
                guard->ownerThread = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&guard->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guard->lockCount);
            }
        }
    }
    return result;
}

// sub_1402fbf50  name: BSTEventSource::RemoveEntryFromLists  // src: GUESS (confidence: low) (scans up to three pointer arrays for entry under BSAutoLock, removes matches, shrinks count)
// Reconstructed sub_1402fbf50: remove a pointer entry from one of two arrays under a thread-owned recursive lock.
void BSTEventSource::RemoveEntryFromLists(s64 entry /* src: GUESS (high) */) {
    SKD_FN(1402fbf50);
    if (!entry)
        return;
    long long entryCopy = entry;  // src: GUESS (medium) -- address taken for sub_1402f9850
    Struct_1402fbf50_owner* lockState;  // src: GUESS (medium) -- guard object from BSAutoLock
    BSAutoLock_BSSpinLock_ctor((void**)&lockState, (volatile unsigned long*)&this->lock);
    if (this->notifying) {
        char* altList = (char*)&this->pendingUnregisters;  // src: GUESS (medium)
        unsigned int altIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned int altCount = this->pendingUnregisters.size;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        if (altCount) {
            while (altIdx == 0xFFFFFFFFu) {
                if (((long long*)*(char**)altList)[i] == entry)
                    altIdx = i;
                i = i + 1;
                if (i >= altCount)
                    break;
            }
        }
        if (altIdx == 0xFFFFFFFFu)
            BSTArray_push_back_f9850((long long*)altList, &entryCopy);
    } else {
        unsigned int primaryIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned int primaryCount = this->sinks.size;  // src: GUESS (medium)
        unsigned int j = 0;  // src: GUESS (medium)
        if (primaryCount) {
            while (primaryIdx == 0xFFFFFFFFu) {
                if (((long long*)this->sinks.data)[j] == entry)
                    primaryIdx = j;
                if (++j >= primaryCount)
                    break;
            }
            if (primaryIdx != 0xFFFFFFFFu)
                BSTArray_RemoveFast_fbca0(this, primaryIdx, 1u);
        }
    }
    unsigned int idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned int count = this->pendingRegisters.size;  // src: GUESS (medium)
    unsigned int k = 0;  // src: GUESS (medium)
    if (count) {
        while (idx == 0xFFFFFFFFu) {
            if (((long long*)this->pendingRegisters.data)[k] == entry)
                idx = k;
            if (++k >= count)
                break;
        }
        if (idx != 0xFFFFFFFFu) {
            unsigned int n = 1;  // src: GUESS (medium) -- number of elements to shift
            unsigned int tail = count - idx - 1;  // src: GUESS (medium)
            if (tail < n)
                n = tail;
            BSTArrayBase_MoveItems(&this->pendingRegisters.size, (char*)this->pendingRegisters.data, idx, count - n, n, 8);
            --*(int*)&this->pendingRegisters.size;
        }
    }
    Struct_1402fbf50_owner* owner = lockState;  // src: GUESS (medium) -- lock owner record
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

// sub_14031c170  name: BSTEventSource::MoveItemBetweenLists  // src: GUESS (confidence: low) (under lock, adds item to one pointer array if absent and removes it from another; owner class unknow)
// sub_14031c170: under the recursive lock at a1+0x48, appends a2 to the pointer array at a1 (or a1+0x18 when a1[0x50] is set) if it is not already there, and removes it from the array at a1+0x30.
void BSTEventSource::MoveItemBetweenLists(UIBlurManager* item /* src: GUESS (high) */) {
    SKD_FN(14031c170);
    BSTEventSource* base = this;  // src: GUESS (high) object base, same bytes as the this parameter
    if (!item)
        return;
    UIBlurManager* itemSlot = item;  // src: GUESS (medium) copy whose address is passed to PushBack
    ScopedLock lk(((char*)base));
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of item in the array, or not found
    if (base->notifying) {
        unsigned cnt = base->pendingRegisters.size;  // src: GUESS (medium) element count of the a1+0x18 array
        unsigned i = 0;  // src: GUESS (medium) scan index
        if (cnt) {
            do {
                if (idx != 0xFFFFFFFF) break;
                if ((base->pendingRegisters.items)[i] == item) idx = i;
                i++;
            } while (i < cnt);
        }
        if (idx == 0xFFFFFFFF)
            BSTArray_Add_1bd90(&base->pendingRegisters, (void**)&itemSlot);
    } else {
        unsigned cnt = base->sinks.size;  // src: GUESS (medium) element count of the base array
        unsigned i = 0;  // src: GUESS (medium) scan index
        if (cnt) {
            do {
                if (idx != 0xFFFFFFFF) break;
                if ((base->sinks.items)[i] == item) idx = i;
                i++;
            } while (i < cnt);
        }
        if (idx == 0xFFFFFFFF)
            BSTArray_Add_1bd90(base, (void**)&itemSlot);
    }
    unsigned j = 0xFFFFFFFF;  // src: GUESS (medium) index of item in the a1+0x30 array
    unsigned n = base->pendingUnregisters.size;  // src: GUESS (medium) element count of the a1+0x30 array
    unsigned k = 0;  // src: GUESS (medium) scan index
    if (n) {
        do {
            if (j != 0xFFFFFFFF) break;
            if ((base->pendingUnregisters.items)[k] == item) j = k;
            k++;
        } while (k < n);
        if (j != 0xFFFFFFFF) {
            unsigned cn = 1;  // src: GUESS (low) number of elements to shift
            if (n - j == 1) cn = 0;
            BSTArrayBase_MoveItems(&base->pendingUnregisters.size, (char*)base->pendingUnregisters.data, j, n - cn, cn, 8);
            --*(int*)&base->pendingUnregisters.size;
        }
    }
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

// sub_14031c350  name: BSTEventSource::RemoveTargetFromPointerArrays  // src: GUESS (confidence: low) (scans three pointer arrays for target, removes matches under the +0x48 spinlock guard)
// Removes a pointer from up to three pointer arrays under the lock at +0x48, then releases the lock.
void BSTEventSource::RemoveTargetFromPointerArrays(BSTEventSink* target /* src: GUESS (medium) */) {
    SKD_FN(14031c350);
    if (target) {
        Guard g(((char*)this));
        unsigned hitA;  // src: GUESS (medium)  index of target in array A, or 0xFFFFFFFF
        unsigned countA;  // src: GUESS (medium)  element count of array A (+0x40)
        unsigned scanA;  // src: GUESS (low)     loop index over array A
        int hitB;  // src: GUESS (medium)  index of target in array B, or -1
        unsigned countB;  // src: GUESS (medium)  element count of array B (+0x10)
        unsigned scanB;  // src: GUESS (low)     loop index over array B
        unsigned hitC;  // src: GUESS (medium)  index of target in array C, or 0xFFFFFFFF
        unsigned countC;  // src: GUESS (medium)  element count of array C (+0x28)
        unsigned scanC;  // src: GUESS (low)     loop index over array C
        unsigned moveCnt;  // src: GUESS (medium)  number of trailing elements to shift down
        char* arrA;  // src: GUESS (medium)  pointer to the array-A header at +0x30
        if (this->notifying) {
            // Mode flag set: array A is the active list.
            arrA = (char*)&this->pendingUnregisters;
            hitA = 0xFFFFFFFF;
            countA = this->pendingUnregisters.size;
            scanA = 0;
            if (countA) {
                while (hitA == 0xFFFFFFFF) {
                    if (*ARRAY_ELEMENT(void*, (*(char**)arrA), scanA) == target)
                        hitA = scanA;
                    if (++scanA >= countA) {
                        if (hitA != 0xFFFFFFFF)
                            break;
                        goto L9;
                    }
                }
            } else {
            L9:
                BSTArray_Add_1bd90(arrA, (void**)&target);
            }
        } else {
            // Mode flag clear: array B is searched and the match removed.
            hitB = -1;
            countB = this->sinks.size;
            scanB = 0;
            if (countB) {
                while (hitB == -1) {
                    if (*ARRAY_ELEMENT(void*, this->sinks.data, scanB) == target)
                        hitB = scanB;
                    if (++scanB >= countB) {
                        if (hitB == -1)
                            goto L17;
                        break;
                    }
                }
                this->RemoveRange_14031c2f0(hitB, 1u);
            }
        }
    L17:
        hitC = 0xFFFFFFFF;
        countC = this->pendingRegisters.size;
        scanC = 0;
        if (countC) {
            while (hitC == 0xFFFFFFFF) {
                if (*ARRAY_ELEMENT(void*, this->pendingRegisters.data, scanC) == target)
                    hitC = scanC;
                if (++scanC >= countC) {
                    if (hitC == 0xFFFFFFFF)
                        goto L26;
                    break;
                }
            }
            // Shift the tail down over the removed slot; move at most one element.
            moveCnt = 1;
            {
                unsigned remaining = countC - hitC - 1;  // src: GUESS (medium)  elements after the hit
                if (remaining < moveCnt)
                    moveCnt = remaining;
            }
            BSTArrayBase_MoveItems(&this->pendingRegisters.size, (char*)this->pendingRegisters.data, hitC, countC - moveCnt, moveCnt, 8);
            --*(int*)&this->pendingRegisters.size;
        }
    L26:;
    }
}

// sub_1403dfc60  name: BSTEventSource<TESQuestStartStopEvent>::Notify  // src: LE_MAP (matched by reading the code, confidence: high: calls every sink's ProcessEvent with quest id and started flag, holder source 0xB00; LE map spelling)
// Flushes pending add/remove entry lists on self under a per-object lock, then releases the lock.
int BSTEventSource::Notify_dfc60(void* context__p) {
    SKD_FN(1403dfc60);
    Opaque_1403dfc60_context* context /* src: GUESS (low) */ = (Opaque_1403dfc60_context*)context__p;
    LockRel_1403dfc60 lr;
    lr.p = 0;
    BSAutoLock_BSSpinLock_ctor(&lr.p, (volatile unsigned long*)&this->lock);
    unsigned char prevFlag = *(unsigned char*)&this->notifying;  // src: GUESS (medium) saved reentry flag
    *(unsigned char*)&this->notifying = 1;
    int result = 0;  // src: GUESS (medium) return value
    if (!prevFlag && this->pendingRegisters.size) {
        unsigned addCount = this->pendingRegisters.size;  // src: GUESS (medium)
        if (addCount) {
            void** addBegin = this->pendingRegisters.items;  // src: GUESS (medium)
            void** addEnd = addBegin + addCount;  // src: GUESS (medium)
            for (; addBegin != addEnd; ++addBegin) {
                unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned listCount = this->sinks.size;  // src: GUESS (medium)
                unsigned idx = 0;  // src: GUESS (medium)
                if (listCount) {
                    while (matchIdx == 0xFFFFFFFF) {
                        matchIdx = idx;
                        if (((void**)this->sinks.data)[idx] != *addBegin)
                            matchIdx = 0xFFFFFFFF;
                        idx = idx + 1;
                        if (idx >= listCount) {
                            if (matchIdx != 0xFFFFFFFF)
                                break;
                            goto LABEL_11;
                        }
                    }
                } else {
                LABEL_11:
                    BSTArray_push_back_dee60(this, addBegin);  // retail passes the element's address
                }
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }
    {
        unsigned count = this->sinks.size;  // src: GUESS (medium)
        if (count) {
            void** entryBegin = this->sinks.items;  // src: GUESS (medium)
            void** entryEnd = entryBegin + count;  // src: GUESS (medium)
            int cbResult = 0;  // src: GUESS (medium)
            if ((void**)entryEnd != entryBegin) {
                do {
                    if (cbResult)
                        break;
                    unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned count2 = this->pendingUnregisters.size;  // src: GUESS (medium)
                    unsigned idx = 0;  // src: GUESS (medium)
                    if (this->pendingUnregisters.size && (count2)) {
                        while (matchIdx == 0xFFFFFFFF) {
                            matchIdx = idx;
                            if (((void**)this->pendingUnregisters.data)[idx] != *entryBegin)
                                matchIdx = 0xFFFFFFFF;
                            idx = idx + 1;
                            if (idx >= count2) {
                                if (matchIdx != 0xFFFFFFFF)
                                    break;
                                goto LABEL_25;
                            }
                        }
                    } else {
                    LABEL_25:
                        cbResult = ((BSTEventSink*)(*entryBegin))->ProcessEvent(context, this);
                        result = cbResult;
                    }
                    ++entryBegin;
                } while (entryEnd != entryBegin);
            }
        }
    }
    *(unsigned char*)&this->notifying = prevFlag;
    if (!prevFlag && this->pendingUnregisters.size) {
        unsigned count = this->pendingUnregisters.size;  // src: GUESS (medium)
        if (count) {
            void** rmBegin = this->pendingUnregisters.items;  // src: GUESS (medium)
            void** rmEnd = rmBegin + count;  // src: GUESS (medium)
            for (; rmBegin != rmEnd; ++rmBegin) {
                unsigned rmMatch = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned listCount2 = this->sinks.size;  // src: GUESS (medium)
                unsigned idx2 = 0;  // src: GUESS (medium)
                if (listCount2) {
                    while (rmMatch == 0xFFFFFFFF) {
                        rmMatch = idx2;
                        if (((void**)this->sinks.data)[idx2] != *rmBegin)
                            rmMatch = 0xFFFFFFFF;
                        if (++idx2 >= listCount2) {
                            if (rmMatch == 0xFFFFFFFF)
                                goto LABEL_40;
                            break;
                        }
                    }
                    int n = 1;  // src: GUESS (medium) number of entries to remove
                    if (listCount2 - rmMatch == 1)
                        n = listCount2 - rmMatch - 1;
                    BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, rmMatch, listCount2 - n, n, 8);
                    --this->sinks.size;
                }
            LABEL_40:;
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }
    return result;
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

// sub_140485650  name: BSTEventSource<TESSpellCastEvent>::RegisterSink  // src: GUESS (confidence: high) (adds the sink to the holder's source 0xE18; callers pass their TESSpellCastEvent sinks)
// flags: -EHs
// sub_140485650: array removal. Under the recursive spin lock at this+0x48 (guard taken via sub_140199fa0), make sure
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_140485460
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
void BSTEventSource::RegisterSink_85650(BSTEventSink* val /* src: GUESS (high) */) {
    SKD_FN(140485650);
    if (!val)
        return;
    LockHold_140485650 hold(((char*)&this->lock));  // src: GUESS (medium)

    if (this->notifying) {
        void* arr = &this->pendingRegisters;  // src: GUESS (medium)
        if (FindPtr_140485650(arr, this->pendingRegisters.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_85460(arr, (long long*)&val);
    } else {
        void* arr = this;  // src: GUESS (medium)
        if (FindPtr_140485650(arr, this->sinks.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_85460(arr, (long long*)&val);
    }

    // pending array: find val, then compact the tail over it
    unsigned pendingCount = this->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned pendingIdx = FindPtr_140485650(&this->pendingUnregisters, pendingCount, (long long)val);  // src: GUESS (medium)
    if (pendingIdx != 0xFFFFFFFFu) {
        unsigned tail = pendingCount - pendingIdx - 1;  // src: GUESS (medium)
        unsigned moveCount = tail < 1u ? tail : 1u;  // src: GUESS (medium)
        ((void (*)(void* self, void* base, unsigned dstIdx, unsigned srcIdx, unsigned count, unsigned elemSize))BSTArrayBase_MoveItems)(&this->pendingUnregisters.size, this->pendingUnregisters.data, pendingIdx, pendingCount - moveCount, moveCount, 8);  // 8 = sizeof(void*)
        --this->pendingUnregisters.size;
    }
}

// sub_140280f10  name: BSTEventSource::RemoveForm  // src: GUESS (confidence: low) (locks a1+0x48, removes an 8-byte pointer from three arrays, and releases the guard)
// sub_140280f10: lock-guarded removal of a2 from the arrays at a1+0x30/+0x10/+0x18, then release of the a1+0x48 lock guard.
void BSTEventSource::RemoveForm(long long item /* src: GUESS (medium) */) {
    SKD_FN(140280f10);
    if (item) {
        LockRel_140280f10 guard;  // src: GUESS (medium) lock held for the whole removal
        BSAutoLock_BSSpinLock_ctor(&guard.p, (volatile unsigned long*)&this->lock);
        if (this->notifying) {
            unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of item, -1 if absent
            unsigned int count = this->pendingUnregisters.size;  // src: GUESS (medium) element count
            unsigned int i = 0;  // src: GUESS (medium) scan index
            char* elems = (char*)this->pendingUnregisters.data;  // src: GUESS (medium) element array
            if (count) {
                do {
                    if (foundIdx != 0xFFFFFFFFu) break;
                    if (*ARRAY_ELEMENT(long long, elems, i) == item)
                        foundIdx = i;
                    i++;
                } while (i < count);
                if (foundIdx == 0xFFFFFFFFu)
                    BSTArray_push_back_808e0(&this->pendingUnregisters, &item);
            } else {
                BSTArray_push_back_808e0(&this->pendingUnregisters, &item);
            }
        } else {
            int foundIdx = -1;  // src: GUESS (medium) index of item, -1 if absent
            unsigned int i = 0;  // src: GUESS (medium) scan index
            unsigned int count = this->sinks.size;  // src: GUESS (medium) element count
            char* elems = (char*)this->sinks.data;  // src: GUESS (medium) element array
            if (count) {
                do {
                    if (foundIdx != -1) break;
                    if (*ARRAY_ELEMENT(long long, elems, i) == item)
                        foundIdx = i;
                    i++;
                } while (i < count);
                if (foundIdx != -1)
                    BSTArray_RemoveRange_80e40(this, foundIdx, 1u);
            }
        }
        {
            unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of item, -1 if absent
            unsigned int i = 0;  // src: GUESS (medium) scan index
            unsigned int count = this->pendingRegisters.size;  // src: GUESS (medium) element count
            char* elems = (char*)this->pendingRegisters.data;  // src: GUESS (medium) element array
            if (count) {
                do {
                    if (foundIdx != 0xFFFFFFFFu) break;
                    if (*ARRAY_ELEMENT(long long, elems, i) == item)
                        foundIdx = i;
                    i++;
                } while (i < count);
                if (foundIdx != 0xFFFFFFFFu) {
                    int shift = 1;  // src: GUESS (low) element count to move
                    if (count - foundIdx == 1)
                        shift = 0;
                    BSTArrayBase_MoveItems(&this->pendingRegisters.size, elems, foundIdx, count - shift, shift, 8);
                    --*(int*)&this->pendingRegisters.size;
                }
            }
        }
    }
}

// sub_1403e0040  name: BSTEventSource::UpdateItemListMembership  // src: GUESS (confidence: low) (under self+0x48 lock, adds item to one array if absent, then removes it from the self+0x30 array via)
// sub_1403e0040: under the recursive lock at self+0x48, add item to the primary array if absent (callee), then remove it from the self+0x30 array (memmove helper).
void BSTEventSource::UpdateItemListMembership(long long item /* src: GUESS (low) */) {
    SKD_FN(1403e0040);
    unsigned primaryIdx;  // src: GUESS (medium) index of item in primary array, -1 if absent
    unsigned primaryCount;  // src: GUESS (medium) count at this+0x28
    unsigned primaryI;  // src: GUESS (medium) scan index
    unsigned secIdx;  // src: GUESS (medium) index of item in secondary array, -1 if absent
    unsigned secCount;  // src: GUESS (medium) count at this+0x10
    unsigned secI;  // src: GUESS (medium) scan index
    unsigned removeIdx;  // src: GUESS (medium) index of item in the this+0x30 array, -1 if absent
    unsigned removeCount;  // src: GUESS (medium) count at this+0x40
    unsigned removeI;  // src: GUESS (medium) scan index
    unsigned moveCount;  // src: GUESS (medium) elements to shift after removal
    BSTEventSource* arrayBase;  // src: GUESS (medium) array chosen for the add step
    s64 itemCopy;  // src: GUESS (medium) address-taken copy of item for the callee
    if (!item)
        return;
    itemCopy = item;
    LockGuard_1403e0040 g((volatile unsigned long*)&this->lock);
    if (this->notifying) {
        arrayBase = (BSTEventSource*)&this->pendingRegisters;
        primaryIdx = 0xFFFFFFFF;
        primaryCount = this->pendingRegisters.size;
        primaryI = 0;
        if (primaryCount) {
            while (primaryIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)arrayBase->sinks.data + primaryI) == item)
                    primaryIdx = primaryI;
                if (++primaryI >= primaryCount) {
                    if (primaryIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        secIdx = 0xFFFFFFFF;
        secCount = this->sinks.size;
        secI = 0;
        if (secCount) {
            while (secIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)this->sinks.data + secI) == item)
                    secIdx = secI;
                if (++secI >= secCount) {
                    if (secIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arrayBase = this;
    }
L17:
    BSTArray_push_back_dedf0(arrayBase, &itemCopy);
L18:
    removeIdx = 0xFFFFFFFF;
    removeCount = this->pendingUnregisters.size;
    removeI = 0;
    if (removeCount) {
        while (removeIdx == 0xFFFFFFFF) {
            if (*(long long*)((long long*)this->pendingUnregisters.data + removeI) == item)
                removeIdx = removeI;
            if (++removeI >= removeCount) {
                if (removeIdx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (removeCount - removeIdx - 1 < moveCount)
            moveCount = removeCount - removeIdx - 1;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, removeIdx, removeCount - moveCount, moveCount, 8);
        --this->pendingUnregisters.size;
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

// sub_1403cd9e0  name: BSTEventSource::UnregisterSink  // src: GUESS (confidence: high) (takes a sink out of the array, or puts it on the pending list while the source notifies; the destructors of menus and NPCs call it)
// sub_1403cd9e0: remove a2 from the owner/waiter lists under lock a1+0x48 and release the lock guard.
void BSTEventSource::UnregisterSink(BSTEventSink* entry /* src: GUESS (low) */) {
    SKD_FN(1403cd9e0);
    if (!entry)
        return;
    LockGuard_1403cd9e0 g((volatile unsigned long*)&this->lock);
    unsigned int ownerFound;  // src: GUESS (medium)
    unsigned int ownerCount;  // src: GUESS (medium)
    unsigned int ownerI;  // src: GUESS (medium)
    unsigned int listFound;  // src: GUESS (medium)
    unsigned int listCount;  // src: GUESS (medium)
    unsigned int listI;  // src: GUESS (medium)
    unsigned int arrFound;  // src: GUESS (medium)
    unsigned int arrCount;  // src: GUESS (medium)
    unsigned int arrI;  // src: GUESS (medium)
    int shift;  // src: GUESS (medium)
    if (this->notifying) {
        ownerFound = 0xFFFFFFFF;
        ownerCount = this->pendingUnregisters.size;
        ownerI = 0;
        if (ownerCount) {
            while (ownerFound == 0xFFFFFFFF) {
                if ((this->pendingUnregisters.items)[ownerI] == entry)
                    ownerFound = ownerI;
                if (++ownerI >= ownerCount) {
                    if (ownerFound != 0xFFFFFFFF)
                        break;
                    goto LABEL_9;
                }
            }
        } else {
        LABEL_9:
            // no owner match: insert entry via helper
            BSTArray_push_back_cbf60(&this->pendingUnregisters, &entry);
        }
    } else {
        listFound = 0xFFFFFFFF;
        listCount = this->sinks.size;
        listI = 0;
        if (listCount) {
            while (listFound == 0xFFFFFFFF) {
                if ((this->sinks.items)[listI] == entry)
                    listFound = listI;
                if (++listI >= listCount) {
                    if (listFound == 0xFFFFFFFF)
                        goto LABEL_17;
                    break;
                }
            }
            ArrayBase_RemoveRange_cd7f0(this, listFound, 1u);
        }
    }
LABEL_17:
    arrFound = 0xFFFFFFFF;
    arrCount = this->pendingRegisters.size;
    arrI = 0;
    if (arrCount) {
        while (arrFound == 0xFFFFFFFF) {
            if ((this->pendingRegisters.items)[arrI] == entry)
                arrFound = arrI;
            if (++arrI >= arrCount) {
                if (arrFound == 0xFFFFFFFF)
                    goto LABEL_26;
                break;
            }
        }
        // remove the matched element, shifting the tail down
        shift = 1;
        if (arrCount - arrFound == 1)
            shift = arrCount - arrFound - 1;
        ((void (*)(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */))BSTArrayBase_MoveItems)(&this->pendingRegisters.size, this->pendingRegisters.data, arrFound, arrCount - shift, shift, 8);
        --*(volatile int*)&this->pendingRegisters.size;
    }
LABEL_26:;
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

// sub_1406309a0  name: BSTEventSource::UnregisterSink  // src: GUESS (confidence: high) (takes a sink out of the array, or puts it on the pending list while the source notifies; destructors pass their own sink)
// sub_1406309a0: remove a2 from two pointer arrays under a recursive-lock guard (released in the guard dtor):
//   array A (+0x00 data, +0x10 count) or, when byte +0x50 is set, array B (+0x30, count +0x40) which
//   instead gets a2 appended (sub_14062e2e0) when absent; then array C (+0x18, count +0x28) is
//   compacted over a2's slot (sub_140ce0980) and its count decremented.
void BSTEventSource::UnregisterSink_1406309a0(BSTEventSink* item /* src: GUESS (medium) pointer to remove from the arrays */) {
    SKD_FN(1406309a0);
    if (!item) return;
    BSTEventSource* base = this;  // src: GUESS (medium) object base used for field offsets
    BSTEventSink* itemSlot = item;  // src: GUESS (low) local copy whose address is passed to sub_14062e2e0
    Opaque_1406309a0_guardOwner* guardOwner;  // src: GUESS (low) slot filled by the lock helper, read by the guard dtor
    ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guardOwner, &base->lock);
    ReleaseGuard guard = {(void**)&guardOwner};  // src: GUESS (medium) scope guard that releases the lock
    if (base->notifying) {
        unsigned idx = FindPtr_1406309a0((void** const*)&base->pendingUnregisters, base->pendingUnregisters.size, item);  // src: GUESS (medium) index of item in array B
        if (idx == 0xFFFFFFFFu) BSTArray_u64_push_back(&base->pendingUnregisters, &itemSlot);
    } else {
        unsigned idx = FindPtr_1406309a0((void** const*)base, base->sinks.size, item);  // src: GUESS (medium) index of item in array A
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_303c0(base, idx, 1);
    }
    unsigned count = base->pendingRegisters.size;  // src: GUESS (medium) element count of array C
    unsigned idx = FindPtr_1406309a0((void** const*)&base->pendingRegisters, count, item);  // src: GUESS (medium) index of item in array C
    if (idx != 0xFFFFFFFFu) {
        unsigned tailCount = count - idx - 1;  // src: GUESS (medium) elements after the removed slot
        unsigned moveCount = 1;  // src: GUESS (low) number of elements to shift down
        if (tailCount < moveCount) moveCount = tailCount;
        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&base->pendingRegisters.size, base->pendingRegisters.data, idx, count - moveCount, moveCount, 8);  // src: GUESS (low)
        --base->pendingRegisters.size;
    }
}

// sub_140773890  name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (locks self+0x48, erases from main list or queues to pending-remove when iterating flag set, then dro)
// sub_140773890: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140773890 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769860); then drop it from the pending-add list (+0x18).
void BSTEventSource::RemoveEventSink_140773890(BSTEventSink* listener /* src: GUESS (medium) */) {
    SKD_FN(140773890);  // src: GUESS (confidence: medium) (read off the code: this -> BSTEventSource)
    if (!listener) return;
    LockGuard_140773890 g(&this->lock);  // src: GUESS (medium)
    if (*(char*)&this->notifying) {
        Arr* pending_remove = (Arr*)&this->pendingUnregisters;  // src: GUESS (medium)
        if (Find(pending_remove, listener) == 0xFFFFFFFFu) BSTArray_T_push_back_69860(pending_remove, &listener);
    } else {
        unsigned idx = Find((Arr*)&this->sinks, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTTArrayBase_EraseRange(this, idx, 1);
    }
    Arr* pending_add = (Arr*)&this->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(pending_add, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pending_add, idx);
}

// sub_1407741f0  name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (recursive lock at +0x48, active list erase, deferred pending-remove when iterating flag set, pending)
// sub_1407741f0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407741f0 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769b00); then drop it from the pending-add list (+0x18).
void BSTEventSource::RemoveEventSink_1407741f0(BSTEventSink* listener /* src: GUESS (medium) */) {
    SKD_FN(1407741f0);  // src: GUESS (confidence: medium) (read off the code: this -> BSTEventSource)
    if (!listener) return;
    LockGuard_1407741f0 g(&this->lock);  // src: GUESS (medium)
    if (this->notifying) {
        // iterating: defer the removal to the pending-remove list
        Arr_1407741f0* pendingRemove = (Arr_1407741f0*)&this->pendingUnregisters;  // src: GUESS (medium)
        if (Find_1407741f0(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_69b00(pendingRemove, &listener);
    } else {
        unsigned idx = Find_1407741f0((Arr_1407741f0*)this, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_726e0(this, idx, 1);
    }
    Arr_1407741f0* pendingAdd = (Arr_1407741f0*)&this->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find_1407741f0(pendingAdd, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne_1407741f0(pendingAdd, idx);
}

// sub_140915c20  name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks self+0x48, erases entry from active list or defers removal while iterating, then drops it from)
// sub_140915c20: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140915c20 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140914ec0); then drop it from the pending-add list (+0x18).
void BSTEventSource::RemoveListener_140915c20(void* entry /* src: GUESS (medium) */) {
    SKD_FN(140915c20);  // src: GUESS (confidence: medium) (read off the code: this -> BSTEventSource)
    if (!entry) return;
    LockGuard_140915c20 guard(&this->lock);  // src: GUESS (high)
    if (this->notifying) {
        Arr_140915c20* pendingRemove = (Arr_140915c20*)&this->pendingUnregisters;  // src: GUESS (medium)
        if (Find_140915c20(pendingRemove, entry) == 0xFFFFFFFFu) BSTArray_push_back_14ec0(pendingRemove, &entry);
    } else {
        unsigned idx = Find_140915c20((Arr_140915c20*)this, entry);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_15b60(this, idx, 1);
    }
    Arr_140915c20* pendingAdd = (Arr_140915c20*)&this->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find_140915c20(pendingAdd, entry);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne_140915c20(pendingAdd, idx);
}

// sub_1409746c0  name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks at +0x48, erases from active list or defers to pending-remove when iterating, then drops from )
// sub_1409746c0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409746c0 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1409731a0); then drop it from the pending-add list (+0x18).
void BSTEventSource::RemoveListener_1409746c0(BGSSaveLoadManager* listener /* src: GUESS (medium) */) {
    SKD_FN(1409746c0);  // src: GUESS (confidence: medium) (read off the code: this -> BSTEventSource)
    if (!listener) return;
    LockGuard_1409746c0 g(&this->lock.owningThread);  // src: GUESS (medium) (RAII guard over lock at +0x48)
    if (this->notifying) {
        Arr_1409746c0* pendingRemove = (Arr_1409746c0*)&this->pendingUnregisters;  // src: GUESS (medium) (pending-remove list)
        if (Find_1409746c0(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_731a0(pendingRemove, &listener);
    } else {
        unsigned idx = Find_1409746c0((Arr_1409746c0*)this, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_74660(this, idx, 1);
    }
    Arr_1409746c0* pendingAdd = (Arr_1409746c0*)&this->pendingRegisters;  // src: GUESS (medium) (pending-add list)
    unsigned idx = Find_1409746c0(pendingAdd, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne_1409746c0(pendingAdd, idx);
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
