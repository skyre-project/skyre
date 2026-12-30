// name: TESObjectCELL::CollectReferencesOfBase  // src: GUESS (confidence: medium) (walks the cell's references under its lock and adds those with the wanted base object to an array)
// sub_1404c8960: iterates scatter table at +0xB0 under spinlock at +0x120, appending unique entries matching a2[1] into scrap array *a2.
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1404c8960_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c8960_item {
    unsigned char _pad_0[0x40];
    unsigned char data[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1404c8960_item) == 0x48, "Struct_1404c8960_item layout");
}

namespace {
// Struct_1404c8960_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c8960_a1 {
    unsigned char _pad_0[0x94];
    unsigned int unk94;  // 94
    unsigned char _pad_98[0x18];
    void* unkB0;  // B0
};
static_assert(sizeof(Struct_1404c8960_a1) == 0xB8, "Struct_1404c8960_a1 layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {

struct SpinLock {
    volatile long ownerThread;
    volatile long lockCount;

    __forceinline void Lock() noexcept {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (ownerThread == (long)tid) {
            _InterlockedIncrement(&lockCount);
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange(&lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&lockCount, 1, 0) != 0) {
                    DWORD sleepMs;
                    for (;;) {
                        ++spin;
                        sleepMs = 0;
                        for (;;) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&lockCount, 1, 0) == 0)
                                goto acquired;
                            if (spin < 0x2710)
                                break;
                            sleepMs = 1;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            ownerThread = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        if (ownerThread == (long)GetCurrentThreadId()) {
            if (lockCount == 1) {
                ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) noexcept {
        volatile SpinLock* vl = l;
        ((SpinLock*)vl)->Lock();
        lock = (SpinLock*)vl;
    }
    __forceinline ~SpinLockGuard() noexcept {
        lock->Unlock();
    }
};

struct ScrapAllocFunctor {
    void* vftable;
    void* allocator;

    __forceinline ScrapAllocFunctor(void* a) noexcept : vftable(vtbl_1417efb40), allocator(a) {}
    __forceinline ~ScrapAllocFunctor() noexcept {
        vftable = vtbl_1417e1408;
    }
};

struct ScatterEntry {
    uintptr_t value;
    uintptr_t next;
};

struct ScrapArray {
    void* unk0;
    uintptr_t* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};

struct Context {
    ScrapArray* arr;
    uintptr_t target;
};

}  // namespace

extern "C" uintptr_t sub_1404c8960(TESObjectCELL* cell /* src: GUESS (low) */, Context* context /* src: GUESS (low) */) {
    SpinLockGuard guard((SpinLock*)&cell->spinLock);

    ScatterEntry* cur = nullptr;
    ScatterEntry* end1 = nullptr;
    ScatterEntry* table = (ScatterEntry*)cell->references.entries;
    ScatterEntry* end2;

    if (table) {
        end1 = table + cell->references.capacity;
        bool found = false;
        cur = table;
        while (cur < end1) {
            if (cur->next != 0)
                found = true;
            else
                ++cur;
            if (found)
                break;
        }
        _ReadWriteBarrier();
        if (table) {
            end2 = table + cell->references.capacity;
        } else {
            end2 = nullptr;
        }
    } else {
        end2 = nullptr;
    }

    while (cur != end2) {
        Struct_1404c8960_item* item = (Struct_1404c8960_item*)cur->value;
        uintptr_t key = *(uintptr_t*)&item->data;
        if (key && key == context->target) {
            ScrapArray* arr = context->arr;
            unsigned int idx = 0xFFFFFFFF;
            unsigned int n = arr->size;
            unsigned int i = 0;
            if (n != 0) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    idx = i;
                    if (arr->data[i] != (uintptr_t)item)
                        idx = 0xFFFFFFFF;
                    ++i;
                } while (i < n);
            }
            if (idx == 0xFFFFFFFF) {
                unsigned int newIdx;
                {
                    ScrapAllocFunctor func(arr);
                    newIdx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
                }
                if (newIdx != 0xFFFFFFFF) {
                    arr->data[newIdx] = (uintptr_t)item;
                }
            }
        }
        do {
            ++cur;
        } while (cur < end1 && cur->next == 0);
    }

    return 1;
}
