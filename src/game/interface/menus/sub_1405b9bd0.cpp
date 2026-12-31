// name: BSTEventSource<BSGamerProfileEvent>::UnregisterSink  // src: LE_MAP (matched by reading the code, confidence: high: removes a sink, or queues the removal while notifying; callers pass BSGamerProfileEvent sinks; LE map method name)
// sub_1405b9bd0: under the object's lock, remove pointer a2 from the 8-byte-element arrays of a scene-like container.
// Layout: +0x00 arrA{data,_,count@+0x10}, +0x18 arrB{data,_,count@+0x28}, +0x30 arrC{data,_,count@+0x40}, +0x48 lock, +0x50 flag.
// If flag: add a2 to arrC when absent; else remove from arrA. Always remove from arrB.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" long long BSTArray_push_back_b9430(void* self, void* p);  // 1405b9430
extern "C" void BSTArrayBase_RemoveRange_b99e0(void* self, int idx, unsigned int count);  // 1405b99e0

namespace {
struct LockRelease {
    void* p;
    __forceinline ~LockRelease() {
        char* lockRec = (char*)p;  // src: GUESS (medium)
        if (lockRec) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockRec)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockRec)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockRec)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockRec)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockRec)->lockCount);
                }
            }
        }
    }
};

struct PtrArr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

__forceinline unsigned FindIdx(PtrArr* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) — found index, sentinel when absent
    unsigned i = 0;  // src: GUESS (medium) — loop cursor
    do {
        if (idx != 0xFFFFFFFF)
            break;
        if (arr->data[i] == value)
            idx = i;
        i++;
    } while (i < arr->size);
    return idx;
}
// Struct_1405b9bd0_self: a record only this function uses (three pointer arrays, then the lock at +0x48 and a mode flag at +0x50); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (the class is BSTEventSource, field names from there)
struct Struct_1405b9bd0_self {
    PtrArr entries;                       // 00  arrA  src: GUESS (medium)
    PtrArr pendingAdds;                       // 18  arrB  src: GUESS (medium)
    PtrArr pendingRemoves;                       // 30  arrC  src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only; the lock)
    char notifying;                         // 50  flag
};
static_assert(sizeof(Struct_1405b9bd0_self) == 0x58, "Struct_1405b9bd0_self layout");
// Opaque_1405b9bd0_item: an object the code only passes on, never accesses (the pointer being registered or removed); src: SHAPE (opaque placeholder, class not known)
struct Opaque_1405b9bd0_item;
}

extern "C" void sub_1405b9bd0(Struct_1405b9bd0_self* self /* src: GUESS (medium) */, Opaque_1405b9bd0_item* item /* src: GUESS (medium) */) {
    Opaque_1405b9bd0_item* itemCopy;  // src: GUESS (medium) — address taken for the array insert
    if (!item)
        return;
    itemCopy = item;
    LockRelease guard;  // src: GUESS (high) — RAII lock holder
    BSAutoLock_BSSpinLock_ctor(&guard.p, self->lock);
    if (self->notifying) {
        PtrArr* arrC = &self->pendingRemoves;  // src: GUESS (medium)
        if (arrC->size == 0 || FindIdx(arrC, item) == 0xFFFFFFFF)
            BSTArray_push_back_b9430(arrC, &itemCopy);
    } else {
        PtrArr* arrA = &self->entries;  // src: GUESS (medium)
        if (arrA->size) {
            unsigned idx = FindIdx(arrA, item);  // src: GUESS (medium) — index of item in arrA
            if (idx != 0xFFFFFFFF)
                BSTArrayBase_RemoveRange_b99e0(self, idx, 1);
        }
    }
    PtrArr* arrB = &self->pendingAdds;  // src: GUESS (medium)
    unsigned n = arrB->size;  // src: GUESS (medium) — element count of arrB
    if (n) {
        unsigned idx = FindIdx(arrB, item);  // src: GUESS (medium) — index of item in arrB
        if (idx != 0xFFFFFFFF) {
            unsigned count = 1;  // src: GUESS (low) — elements to shift
            if (n - idx == 1)
                count = 0;
            BSTArrayBase_MoveItems(&self->pendingAdds.size, arrB->data, idx, n - count, count, 8);
            --*(int*)&self->pendingAdds.size;
        }
    }
}
