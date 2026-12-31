// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (erases from active/pending lists under lock)
// sub_140774060: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140774060 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769a90); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140774060_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140774060_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isNotifying;                         // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140774060_self) == 0x51, "Struct_140774060_self layout");
}

// Opaque_14073e270_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e270_listener;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69a90(void*, void*);  // 140769a90
extern "C" void ListenerSet_RemoveRange_72680(void*, unsigned, unsigned);  // 140772680
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
    LockGuard(void* lock /* src: GUESS (high) */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    ~LockGuard() {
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
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};
__forceinline unsigned Find(Arr* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (arr->data[i] == value) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* list /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = list->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&list->size, list->data, idx, size - n, n, 8);
    --list->size;
}
}
extern "C" void sub_140774060(Struct_140774060_self* self, Opaque_14073e270_listener* listener /* src: GUESS (high) */) {
    if (!listener) return;
    LockGuard g((char*)&self->lock);  // src: GUESS (medium)
    if (self->isNotifying) {
        // iterating: defer the removal to the pending-remove list
        Arr* pendingRemove = (Arr*)&self->pendingRemove;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_69a90(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) ListenerSet_RemoveRange_72680(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
