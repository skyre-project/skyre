// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (removes listener from active list or defers to pending-remove when iterating flag set; also clears p)
// sub_140946e00: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140946e00 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1409465a0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140946e00_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140946e00_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140946e00_self_2) == 0x50, "Struct_140946e00_self_2 layout");
}

namespace {
// Struct_140946e00_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140946e00_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_140946e00_self) == 0x51, "Struct_140946e00_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_465a0(void*, void*);  // 1409465a0: BSTArray::push_back
extern "C" void sub_140946da0(void*, int, unsigned int);
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock owner/count pair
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
    void** data;  // src: GUESS (medium) element storage
    unsigned cap;  // src: GUESS (low) capacity
    unsigned pad;  // src: GUESS (low) padding/unknown
    unsigned size;  // src: GUESS (medium) element count
};
// Returns index of first slot holding value, or 0xFFFFFFFF.
__forceinline unsigned Find(Arr* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {  // src: GUESS (high)
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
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
// Removes the element at idx by shifting the tail down, then shrinks the array by one.
__forceinline void EraseOne(Arr* list /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {  // src: GUESS (high)
    unsigned size = list->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&list->size, list->data, idx, size - n, n, 8);
    --list->size;
}
}
extern "C" void sub_140946e00(Struct_140946e00_self* self /* src: GUESS (high) object the list lives in */, void* item /* src: GUESS (medium) listener being removed */) {
    if (!item) return;
    LockGuard lockGuard((char*)((Struct_140946e00_self_2*)self)->lock);  // src: GUESS (medium)
    if (self->notifying) {
        // Iterating: defer the removal by queueing it on the pending-remove list.
        Arr* pendingRemove = (Arr*)((Struct_140946e00_self_2*)self)->pendingRemoves;  // src: GUESS (medium)
        if (Find(pendingRemove, item) == 0xFFFFFFFFu) BSTArray_push_back_465a0(pendingRemove, &item);
    } else {
        unsigned idx = Find((Arr*)self, item);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu) sub_140946da0(self, idx, 1);
    }
    // Drop any matching entry from the pending-add list.
    Arr* pendingAdd = (Arr*)((Struct_140946e00_self_2*)self)->pendingAdds;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, item);  // src: GUESS (high)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
