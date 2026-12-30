// name: TESForm::AppendToArray  // src: GUESS (confidence: low) (appends uint64 to array at self+0xA0 via ReserveSlot under spinlock)
// sub_1404ca9a0: appends an element to the BSTArray at self + 0xA0 under spinlock DAT_1431ecc90.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404ca9a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ca9a0_self {
    unsigned char _pad_0[0xA0];
    unsigned char items[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404ca9a0_self) == 0xA8, "Struct_1404ca9a0_self layout");
}

namespace {
// Struct_1404ca9a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ca9a0_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ca9a0_arr) == 0x18, "Struct_1404ca9a0_arr layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_1431ecc90;
extern "C" volatile long DAT_1431ecc94;
extern "C" void* vtbl_1417e16e8[];

namespace {
struct IAllocatorFunctor {
    void** vftable;
    void* allocator;
    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~IAllocatorFunctor() {}
};
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (g_TESForm_AppendToArray_lock == tid) {
            if (g_TESForm_AppendToArray_int == 1) {
                g_TESForm_AppendToArray_lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_TESForm_AppendToArray_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_TESForm_AppendToArray_int);
            }
        }
    }
};
}

extern "C" void sub_1404ca9a0(Struct_1404ca9a0_self* self /* src: GUESS (high) */, u64 value /* src: GUESS (medium) */) {
    TagScope tag(0x4F);  // src: GUESS (low) tag scope value
    SpinLockGuard lock(&g_TESForm_AppendToArray_lock);  // src: GUESS (low) guards the array append

    Struct_1404ca9a0_arr* arr = (Struct_1404ca9a0_arr*)&self->items;  // src: GUESS (medium) BSTArray embedded at +0xA0
    unsigned idx;  // src: GUESS (medium) index returned by the array grow/insert helper
    {
        IAllocatorFunctor func(((char*)arr));  // src: GUESS (low) allocator functor over the array
        idx = BSTArrayBase_AddUninitialized(&arr->count, &func, arr->capacity, 8);
    }
    if (idx != 0xFFFFFFFF) {
        ((uint64_t*)arr->entries)[idx] = value;
    }
}
