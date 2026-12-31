// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks +0x48, erases from active list, defers removal while iterating flag +0x50 is set, then drops f)
// sub_1409cc910: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409cc910 -- listener-set remove: under the recursive lock at +0x48, erase `item` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_14053d150); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409cc910_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cc910_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdditions[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemovals[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cc910_self_2) == 0x50, "Struct_1409cc910_self_2 layout");
}

namespace {
// Struct_1409cc910_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1409cc910_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1409cc910_self) == 0x51, "Struct_1409cc910_self layout");
}

// Opaque_1409cc910_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409cc910_item;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_3d150(void*, void*);  // 14053d150
extern "C" void ScriptArray_RemoveRange(void*, int, unsigned int);  // 1409cc850
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* lockWord;  // src: GUESS (low)
    LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(&lockWord, lock); }
    ~LockGuard() {
        if (lockWord) {
            _mm_lfence();
            if (lockWord[0] == GetCurrentThreadId()) {
                if (lockWord[1] == 1) {
                    lockWord[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockWord[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockWord[1]);
                }
            }
        }
    }
};
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline unsigned Find(Arr* arr /* src: GUESS (high) */, void* value /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned count = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (count) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (arr->data[i] == value) idx = i;
            i++;
        } while (i < count);
    }
    return idx;
}
__forceinline void EraseOne(Arr* arr /* src: GUESS (high) */, unsigned index /* src: GUESS (high) */) {
    unsigned size = arr->size;  // src: GUESS (medium)
    unsigned n = size - index - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&arr->size, arr->data, index, size - n, n, 8);
    --arr->size;
}
}
extern "C" void sub_1409cc910(Struct_1409cc910_self* self, Opaque_1409cc910_item* item /* src: GUESS (medium) */) {
    if (!item) return;
    LockGuard lockGuard((char*)((Struct_1409cc910_self_2*)self)->lock);  // recursive lock guarding both lists (src: GUESS (low))
    if (self->notifying) {
        // list is being iterated: defer the removal
        Arr* pendingRemove = (Arr*)((Struct_1409cc910_self_2*)self)->pendingRemovals;  // src: GUESS (medium)
        if (Find(pendingRemove, item) == 0xFFFFFFFFu) BSTArray_push_back_3d150(pendingRemove, &item);
    } else {
        unsigned idx = Find((Arr*)self, item);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) ScriptArray_RemoveRange(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_1409cc910_self_2*)self)->pendingAdditions;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, item);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
