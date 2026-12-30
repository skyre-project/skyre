// name: ItemPool_AddUniqueAndRemovePending  // src: GUESS (confidence: low) (spin-locked; adds item to one of two arrays if absent, then compacts a third array)
// sub_140cdef90: lock-guarded removal of item from one of two pointer arrays in *owner, then compact the second array.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140cdef90_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdef90_b {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cdef90_b) == 0x18, "Struct_140cdef90_b layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void BSTArray_Add_deba0(long long* self, long long* val);  // 140cdeba0: BSTArray::Push
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

namespace {
struct LockRelease {
    void* p;  // src: GUESS (medium) lock word pointer, released on scope exit
    ~LockRelease() {
        char* v = (char*)p;  // src: GUESS (medium) lock object base
        if (v) {
            _mm_lfence();
            if (*(unsigned*)v == GetCurrentThreadId()) {
                if (*(unsigned*)(v + 4) == 1) {
                    *(unsigned*)v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((long volatile*)(v + 4), 0, 1);
                } else {
                    _InterlockedDecrement((long volatile*)(v + 4));
                }
            }
        }
    }
};

__forceinline unsigned findIdx(long long* d /* src: GUESS (medium) */, unsigned cnt /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) 0xFFFFFFFF means not found
    unsigned i = 0;  // src: GUESS (medium) loop index
    do {
        if (idx != 0xFFFFFFFFu) break;
        idx = (d[i] == v) ? i : idx;
        ++i;
    } while (i < cnt);
    return idx;
}
}

extern "C" void sub_140cdef90(BSTEventSource* owner /* src: GUESS (low) */, s64 item /* src: GUESS (low) */) {
    if (!item)
        return;
    s64 itemCopy = item;  // src: GUESS (medium) stable address for sub_140cdeba0
    BSTEventSource* self = owner;  // src: GUESS (high) same object as owner
    {
        // Lock guard held for the whole update.
        LockRelease g;  // src: GUESS (medium) RAII guard for the spin lock at self+0x48
        BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);

        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) found index, 0xFFFFFFFF if absent
        if (self->notifying) {
            Struct_140cdef90_b* b = (Struct_140cdef90_b*)&self->pendingRegisters;  // src: GUESS (medium) array selected by flag at +0x50
            unsigned cnt = b->count;  // src: GUESS (medium) element count
            if (cnt)
                idx = findIdx((long long*)b->entries, cnt, item);
            if (idx == 0xFFFFFFFFu)
                BSTArray_Add_deba0((long long*)b, &itemCopy);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) element count
            if (cnt)
                idx = findIdx((long long*)self->sinks.data, cnt, item);
            if (idx == 0xFFFFFFFFu)
                BSTArray_Add_deba0((long long*)self, &itemCopy);
        }

        unsigned n = self->pendingUnregisters.size;  // src: GUESS (medium) count of third array
        if (n) {
            unsigned k = findIdx((long long*)self->pendingUnregisters.data, n, item);  // src: GUESS (medium) index of item in third array
            if (k != 0xFFFFFFFFu) {
                unsigned c = 1;  // src: GUESS (medium) number of elements to move
                unsigned rem = n - k - 1;  // src: GUESS (medium) elements after k
                if (rem < c)
                    c = rem;
                BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, k, n - c, c, 8);
                --self->pendingUnregisters.size;
            }
        }
    }
}
