// name: BSTEventSource<BSRemoteGamepadEvent>::UnregisterSink  // src: GUESS (confidence: high) (removes a sink or queues the removal while notifying; all callers pass BSRemoteGamepadEvent sinks)
// Under a re-entrant spin lock, ensure item is present in the first array, and remove it from the other two.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
struct BSTEventSource;

namespace {
// Struct_14093d020_primaryArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093d020_primaryArr {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int primaryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14093d020_primaryArr) == 0x18, "Struct_14093d020_primaryArr layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_3c300(void* arr, void* pp);  // 14093c300
extern "C" void BSTArray_RemoveRange_8(BSTEventSource* tEventSource, int idx, unsigned int count);  // 14093ce10
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    char* p;
    ~LockGuard() {
        char* v = p;
        if (v) {
            _mm_lfence();
            if (((clib::BSSpinLock*)v)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)v)->lockCount == 1) {
                    ((clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_14093d020(BSTEventSource* self /* src: GUESS (medium) */, char* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    LockGuard g;
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);
    if (self->notifying) {
        Struct_14093d020_primaryArr* primaryArr = (Struct_14093d020_primaryArr*)&self->pendingUnregisters;  // src: GUESS (low) array at +0x30, used when flag at +0x50 is set
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of item, or -1 if absent
        unsigned primaryCount = primaryArr->primaryCount;  // src: GUESS (medium) element count
        unsigned i = 0;  // src: GUESS (high) loop index
        if (primaryCount) {
            while (foundIdx == 0xFFFFFFFF) {
                if (((char**)primaryArr->entries)[i] == item)
                    foundIdx = i;
                if (++i >= primaryCount) {
                    if (foundIdx == 0xFFFFFFFF)
                        BSTArray_push_back_3c300(primaryArr, &item);  // append item when not found
                    break;
                }
            }
        } else {
            BSTArray_push_back_3c300(primaryArr, &item);  // empty array: append item
        }
    } else {
        unsigned foundIdx2 = 0xFFFFFFFF;  // src: GUESS (medium) index of item in self's first array
        unsigned count2 = self->sinks.size;  // src: GUESS (medium) element count
        unsigned j = 0;  // src: GUESS (high) loop index
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (((char**)self->sinks.data)[j] == item)
                    foundIdx2 = j;
                if (++j >= count2)
                    break;
            }
            if (foundIdx2 != 0xFFFFFFFF)
                BSTArray_RemoveRange_8(self, foundIdx2, 1u);  // remove item from first array
        }
    }
    unsigned foundIdx3 = 0xFFFFFFFF;  // src: GUESS (medium) index of item in third array
    unsigned count3 = self->pendingRegisters.size;  // src: GUESS (medium) element count
    unsigned k = 0;  // src: GUESS (high) loop index
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (((char**)self->pendingRegisters.data)[k] == item)
                foundIdx3 = k;
            if (++k >= count3) {
                if (foundIdx3 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        unsigned n = 1;  // src: GUESS (medium) number of elements to remove
        if (count3 - foundIdx3 == 1)
            n = count3 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdx3, count3 - n, n, 8);  // remove from second array
        --self->pendingRegisters.size;
    }
}
