// name: BSTaskPool_QueueRefTask  // src: GUESS (confidence: low) (takes global recursive spinlock, gets refcounted object via vfunc +0x10, then forwards owner-derived)
// sub_14054a9f0: acquires global spinlock DAT_1432047d8, queries a refcounted object via vfunc +0x10, and invokes sub_14054b940
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14054a9f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054a9f0_arg3;

// Opaque_14054a9f0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054a9f0_arg4;

// Opaque_14054a9f0_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054a9f0_arg5;

// Opaque_14054a9f0_paramPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054a9f0_paramPtr;

namespace {
// Struct_14054a9f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054a9f0_owner {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054a9f0_owner) == 0x48, "Struct_14054a9f0_owner layout");
// Struct_14054a9f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054a9f0_holder {
    unsigned char _pad_0[0x38];
    unsigned char graphHolder[0x8];  // 38  src: SHAPE (embedded object: address only; a polymorphic sub-object); name src: GUESS (low)
};
static_assert(sizeof(Struct_14054a9f0_holder) == 0x40, "Struct_14054a9f0_holder layout");
}
extern "C" volatile DWORD DAT_1432047d8;
extern "C" volatile long DAT_1432047dc;
extern "C" void sub_14054b940(void* self, void* arg);

namespace {
struct GlobalSpinLockGuard {
    volatile DWORD* pLock;
    __forceinline GlobalSpinLockGuard(volatile DWORD* l) : pLock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_TESObjectREFR_ForwardToAnimationManagerLocked_data == tid) {
            _InterlockedIncrement(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0)) {
                    for (;;) {
                        ++spins;
                        for (DWORD sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (!_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0))
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            g_TESObjectREFR_ForwardToAnimationManagerLocked_data = tid;
            _mm_sfence();
        }
    }
    __forceinline ~GlobalSpinLockGuard() {
        _mm_lfence();
        if (g_TESObjectREFR_ForwardToAnimationManagerLocked_data == GetCurrentThreadId()) {
            if (g_TESObjectREFR_ForwardToAnimationManagerLocked_int == 1) {
                g_TESObjectREFR_ForwardToAnimationManagerLocked_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int);
            }
        }
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct CallParams {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    void* p4;
};
}

extern "C" void sub_14054a9f0(Struct_14054a9f0_owner* owner /* src: GUESS (low) */, Struct_14054a9f0_holder* holder /* src: GUESS (low) */,
                              Opaque_14054a9f0_arg3* arg3 /* src: GUESS (low) */, Opaque_14054a9f0_arg4* arg4 /* src: GUESS (low) */,
                              Opaque_14054a9f0_arg5* arg5 /* src: GUESS (low) */) {
    GlobalSpinLockGuard lockGuard(&g_TESObjectREFR_ForwardToAnimationManagerLocked_data);  // src: GUESS (medium) // recursive global lock held for the whole call
    RefGuard ref;  // src: GUESS (medium)
    char* subObj = (char*)holder->graphHolder;  // src: GUESS (medium)
    if ((*(bool (**)(void*, RefObj**))(*(char**)subObj + 0x10))(subObj, &ref.p)) {
        CallParams params;  // src: GUESS (medium)
        params.p0 = owner->unk10;
        params.p1 = owner->unk40;
        params.p2 = arg3;
        params.p3 = arg4;
        params.p4 = arg5;
        Opaque_14054a9f0_paramPtr* paramPtr = (Opaque_14054a9f0_paramPtr*)&params;  // src: GUESS (medium)
        sub_14054b940(ref.p, &paramPtr);
    }
}
