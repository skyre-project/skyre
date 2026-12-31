// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks at +0x48, erases from active list or defers to pending-remove list when iterating flag set, th)
// sub_14073bf30: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14073bf30 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_14073b290); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14073bf30_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073bf30_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14073bf30_self_2) == 0x50, "Struct_14073bf30_self_2 layout");
}

namespace {
// Struct_14073bf30_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_14073bf30_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_14073bf30_self) == 0x51, "Struct_14073bf30_self layout");
}

// Opaque_14073af20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073af20_self;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_3b290(void*, void*);  // 14073b290
extern "C" void BSTArray_RemoveRange_3bd40(void*, unsigned, unsigned);  // 14073bd40
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* lockWords;  // src: GUESS (medium)
    LockGuard(void* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&lockWords, lock); }
    ~LockGuard() {
        if (lockWords) {
            _mm_lfence();
            if (lockWords[0] == GetCurrentThreadId()) {
                if (lockWords[1] == 1) {
                    lockWords[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockWords[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockWords[1]);
                }
            }
        }
    }
};
struct Arr {
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};
// Linear search; returns index of first match or 0xFFFFFFFF.
__forceinline unsigned Find(Arr* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned count = arr->size;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    if (count) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (arr->data[index] == value) idx = index;
            index++;
        } while (index < count);
    }
    return idx;
}
// Removes the element at idx, shifting the tail down by one.
__forceinline void EraseOne(Arr* list /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = list->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&list->size, list->data, idx, size - n, n, 8);
    --list->size;
}
}
extern "C" void sub_14073bf30(Struct_14073bf30_self* self /* src: GUESS (medium) */, Opaque_14073af20_self* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)((Struct_14073bf30_self_2*)self)->lock);  // src: GUESS (medium)
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)((Struct_14073bf30_self_2*)self)->pendingRemove;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_3b290(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_3bd40(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_14073bf30_self_2*)self)->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
