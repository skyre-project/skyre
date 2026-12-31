// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (removes listener from active list or pending-remove queue under lock, plus pending-add cleanup; even)
// sub_140664690: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140664690 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406621b0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140664690_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140664690_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_140664690_self) == 0x51, "Struct_140664690_self layout");
}

// Opaque_14065d130_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065d130_obj;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" long long BSTArray_push_back_621b0(void*, void*);  // 1406621b0
extern "C" void BSTArray_RemoveRange_64130(void*, unsigned, unsigned);  // 140664130
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) (lock owner/count words)
    LockGuard(void* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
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
__forceinline unsigned Find(Arr* arr /* src: GUESS (medium) */, void* item /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) (sentinel "not found")
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (arr->data[i] == item) idx = i;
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
extern "C" void sub_140664690(Struct_140664690_self* self, Opaque_14065d130_obj* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)&self->lock);  // src: GUESS (medium) (recursive lock guard)
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_621b0(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_64130(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
