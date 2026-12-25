// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTEventSource.cpp.
#include "types/BSTEventSource.h"
#include "tag_ref8_spin_array_move.h"
struct BSTEventSource;
extern "C" void BSTArray_PushBack_bcd50(void*, void*);  // 1406bcd50
extern "C" void sub_1406c28e0(BSTEventSource*, int, unsigned int);
namespace {
struct Arr {
    unsigned long long* data;
    unsigned long long pad;
    unsigned size;
};
static __forceinline unsigned Find(Arr* a, unsigned long long v) {
    unsigned f = 0xFFFFFFFF;
    unsigned n = a->size;
    unsigned i = 0;
    if (n) {
        while (f == 0xFFFFFFFF) {
            if (a->data[i] == v) f = i;
            if (++i >= n) break;
        }
    }
    return f;
}
}
extern "C" void BSTArray_PushBack_bcdc0(void*, void*);  // 1406bcdc0
extern "C" void Buffer_RemoveRange(void*, int, unsigned int);  // 1406c2940
namespace {
struct Arr_1406c3be0 {
    unsigned long long* data;  // src: GUESS (medium)
    unsigned long long pad;
    unsigned size;  // src: GUESS (medium) (element count, used as loop bound)
};
// Linear search; returns index of v or 0xFFFFFFFF if absent.
static __forceinline unsigned Find_1406c3be0(Arr_1406c3be0* a, unsigned long long v /* src: GUESS (medium) (value to search for) */) {
    unsigned f = 0xFFFFFFFF;  // src: GUESS (medium) (found index, sentinel if absent)
    unsigned n = a->size;  // src: GUESS (medium) (element count)
    unsigned i = 0;  // src: GUESS (medium) (loop index)
    if (n) {
        while (f == 0xFFFFFFFF) {
            if (a->data[i] == v) f = i;
            if (++i >= n) break;
        }
    }
    return f;
}
}

// sub_1406c3a50  name: BSTEventSource::RemoveDeferredUpdate  // src: GUESS (confidence: low) (takes a recursive lock, erases item from deferred arrays at self+0x18/0x30, and both callers are pos)
// sub_1406c3a50 - remove an entry from a deferred-update container under its recursive lock
void BSTEventSource::RemoveDeferredUpdate(unsigned long long item /* src: GUESS (medium) */) {
    SKD_FN(1406c3a50);
    if (!item) return;
    unsigned long long key = item;  // src: GUESS (low)
    SpinG g;  // src: GUESS (low)
    // take the container's recursive lock before touching either array
    BSAutoLock_BSSpinLock_ctor(&g.l, &this->lock);
    if (this->notifying) {
        if (Find((Arr*)&this->pendingUnregisters, item) == 0xFFFFFFFF) BSTArray_PushBack_bcd50(&this->pendingUnregisters, &key);
    } else {
        unsigned slot = Find((Arr*)this, item);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFF) sub_1406c28e0(this, slot, 1);
    }
    Arr* list = (Arr*)&this->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(list, item);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFF) {
        unsigned count = list->size;  // src: GUESS (medium)
        unsigned shiftCount = 1;  // src: GUESS (low)
        if (count - idx == 1) shiftCount = count - idx - 1;
        BSTArrayBase_MoveItems(&this->pendingRegisters.size, list->data, idx, count - shiftCount, shiftCount, 8);
        --this->pendingRegisters.size;
    }
}

// sub_1406c3be0  name: BSTEventSource::RemoveFromDeferredUpdateList  // src: GUESS (confidence: low) (takes a 64-bit handle, locks self+0x48, removes it from the arrays at +0x0/+0x18 and decrements the )
// sub_1406c3be0 - remove an entry from a deferred-update container under its recursive lock
void BSTEventSource::RemoveFromDeferredUpdateList(unsigned long long item /* src: GUESS (medium) (handle to remove) */) {
    SKD_FN(1406c3be0);
    if (!item) return;
    unsigned long long key = item;  // src: GUESS (low) (copy of handle passed by address)
    SpinG g;  // src: GUESS (low) (recursive lock guard)
    BSAutoLock_BSSpinLock_ctor(&g.l, &this->lock);
    // Flag at +0x50 selects which array holds the entry.
    if (this->notifying) {
        if (Find_1406c3be0((Arr_1406c3be0*)&this->pendingUnregisters, item) == 0xFFFFFFFF) BSTArray_PushBack_bcdc0(&this->pendingUnregisters, &key);
    } else {
        unsigned f = Find_1406c3be0((Arr_1406c3be0*)this, item);  // src: GUESS (medium) (index in primary array)
        if (f != 0xFFFFFFFF) Buffer_RemoveRange(this, f, 1);
    }
    Arr_1406c3be0* pending = (Arr_1406c3be0*)&this->pendingRegisters;  // src: GUESS (medium) (deferred-update list)
    unsigned f = Find_1406c3be0(pending, item);  // src: GUESS (medium) (index in deferred-update list)
    if (f != 0xFFFFFFFF) {
        unsigned n = pending->size;
        unsigned moveCount = 1;  // src: GUESS (low) (number of trailing elements to shift)
        if (n - f == 1) moveCount = n - f - 1;
        BSTArrayBase_MoveItems(&this->pendingRegisters.size, pending->data, f, n - moveCount, moveCount, 8);
        --this->pendingRegisters.size;
    }
}
