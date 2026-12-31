// name: BSTEventSource::AddEventSink  // src: GUESS (confidence: medium) (adds listener to active or pending-add list under lock, respecting an iterating flag, and removes it)
// sub_140ed2f90 -- listener-set add: under the recursive lock at +0x48, add `p` to the active list (+0x00) -- or
// to the pending-add list (+0x18) when the "iterating" byte at +0x50 is set -- unless already present (push via
// sub_140ed0dc0); then drop it from the pending-remove list (+0x30).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ed2f90_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed2f90_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed2f90_self_2) == 0x50, "Struct_140ed2f90_self_2 layout");
}

namespace {
// Struct_140ed2f90_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140ed2f90_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_140ed2f90_self) == 0x51, "Struct_140ed2f90_self layout");
}

// Opaque_140ed2f90_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed2f90_listener;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_d0dc0(void*, void*);  // 140ed0dc0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* lockState;  // src: GUESS (medium) (owner thread id + recursion count)
    LockGuard(void* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&lockState, lock); }
    ~LockGuard() {
        if (lockState) {
            _mm_lfence();
            if (lockState[0] == GetCurrentThreadId()) {
                if (lockState[1] == 1) {
                    lockState[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockState[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockState[1]);
                }
            }
        }
    }
};
struct Arr {
    void** items;  // src: GUESS (medium) (element array)
    unsigned cap;  // src: GUESS (low) (capacity)
    unsigned pad;  // src: GUESS (high) (padding)
    unsigned count;  // src: GUESS (medium) (element count)
};
// Returns index of `value` in `arr`, or 0xFFFFFFFF if absent.
__forceinline unsigned Find(Arr* arr /* src: GUESS (high) */, void* value /* src: GUESS (high) */) {
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (high)
    unsigned n = arr->count;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (foundIdx != 0xFFFFFFFFu) break;
            if (arr->items[i] == value) foundIdx = i;
            i++;
        } while (i < n);
    }
    return foundIdx;  // src: GUESS (low)
}
// Removes the element at `index` by shifting the tail down.
__forceinline void EraseOne(Arr* arr /* src: GUESS (high) */, unsigned index /* src: GUESS (high) */) {
    unsigned oldCount = arr->count;  // src: GUESS (medium)
    unsigned tail = oldCount - index - 1;  // src: GUESS (low)
    if (tail > 1) tail = 1;
    BSTArrayBase_MoveItems(&arr->count, arr->items, index, oldCount - tail, tail, 8);
    --arr->count;
}
}
extern "C" void sub_140ed2f90(Struct_140ed2f90_self* self, Opaque_140ed2f90_listener* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)((Struct_140ed2f90_self_2*)self)->lock);  // src: GUESS (low)
    Arr* target;  // src: GUESS (medium) (active or pending-add list)
    if (self->notifying) {
        target = (Arr*)((Struct_140ed2f90_self_2*)self)->pendingAdds;
        if (Find(target, listener) != 0xFFFFFFFFu) goto skip;
    } else {
        if (Find((Arr*)self, listener) != 0xFFFFFFFFu) goto skip;
        target = (Arr*)self;
    }
    BSTArray_push_back_d0dc0(target, &listener);
skip:
    // Drop the listener from the pending-remove list if it is queued there.
    Arr* removeList = (Arr*)((Struct_140ed2f90_self_2*)self)->pendingRemoves;  // src: GUESS (medium)
    unsigned removeIdx = Find(removeList, listener);  // src: GUESS (medium)
    if (removeIdx != 0xFFFFFFFFu) EraseOne(removeList, removeIdx);
}
