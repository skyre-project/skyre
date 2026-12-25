// name: BSTScatterTable::GetKeys  // src: GUESS (confidence: medium) (resizes BSScrapArray of BSFixedString, then copies occupied scatter-table keys under spinlock)
// Reconstruct sub_1414b13d0: copy occupied keys from scatter table into BSFixedString array under spinlock
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
struct ScrapArr {
    void* vtbl;
    char** data;
    unsigned capacity;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};
}  // namespace

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void ConstructFixedStringRange(void* arr, unsigned int first, unsigned int count);  // 1414c99d0
extern "C" void BSTArray_BSFixedString_ReleaseRange(void* arr, unsigned int first, unsigned int count);  // 1414c9c00

namespace {
struct SpinLockGuard {
    unsigned* lock;
    __forceinline explicit SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct TableEntry {
    char* key;
    uint64_t val;
    void* next;
};
}  // namespace

extern "C" void sub_1414b13d0(BSScript__Internal__VirtualMachine* a1, ScrapArr* a2) {
    BSScript__Internal__VirtualMachine* const self_ = a1;
    SpinLockGuard guard((unsigned*)&a1->typeInfoLock);

    unsigned newSize = self_->objectTypeToTypeID.capacity - self_->objectTypeToTypeID.free;
    if (!newSize) {
        char** p = a2->data;
        if (p) {
            unsigned oldSize = a2->size;
            if (oldSize) {
                size_t count = oldSize;
                do {
                    BSFixedString_Release(p);
                    ++p;
                } while (--count);
            }
        }
        a2->size = newSize;
    } else {
        unsigned oldSize = a2->size;
        if (newSize == oldSize) {
            a2->size = newSize;
        } else {
            unsigned cap = a2->capacity;
            if (newSize <= cap) {
                if (newSize < oldSize) {
                    BSTArray_BSFixedString_ReleaseRange(a2, newSize, oldSize - newSize);
                    a2->size = newSize;
                } else {
                    ConstructFixedStringRange(a2, oldSize, newSize - oldSize);
                    a2->size = newSize;
                }
            } else {
                bool ok = cap
                              ? BSScrapArrayAllocator_Reallocate(a2, newSize, oldSize, 0, 0, 8)
                              : BSScrapArrayAllocator_Allocate(a2, newSize, 8);
                if (ok) {
                    oldSize = a2->size;
                    ConstructFixedStringRange(a2, oldSize, newSize - oldSize);
                    a2->size = newSize;
                }
            }
        }
    }

    unsigned outIdx = 0;
    TableEntry* cur = nullptr;
    TableEntry* end = nullptr;
    TableEntry* entries = (TableEntry*)self_->objectTypeToTypeID.entries;
    if (entries) {
        end = entries + self_->objectTypeToTypeID.capacity;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    TableEntry* stop = entries ? (entries + self_->objectTypeToTypeID.capacity) : nullptr;

    while (cur != stop) {
        BSFixedString_assign_b11e0(a2->data + outIdx, cur);
        ++outIdx;
        do {
            ++cur;
        } while (cur < end && !cur->next);
    }
}
