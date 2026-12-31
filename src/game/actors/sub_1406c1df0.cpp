// name: Actor::RegisterCollisionListener  // src: GUESS (confidence: low) (locked add to a pointer array at self+0x18 or self+0, removal from the array at self+0x30, called fr)
// sub_1406c1df0: add item a2 to the pointer array at self+0x18 (flag self+0x50 set) or self+0 if not already present, and remove it from the array at self+0x30/0x40 if present, all under the lock at self+0x48, then release the lock.
#include "types/_nested.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1406c1df0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c1df0_guard;

namespace {
// Struct_1406c1df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c1df0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: GUESS (medium)
    void* pendingRemoves;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned long lock;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    char isNotifying;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1406c1df0_self) == 0x58, "Struct_1406c1df0_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_bcdc0(void* arr, void* val);  // 1406bcdc0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

// Releases the spin lock taken by sub_140199fa0; the token holds the owner thread id and recursion count.
struct LockRel {
    void* lockToken;  // src: GUESS (medium) guard token filled by sub_140199fa0
    ~LockRel() {
        char* lockState = (char*)lockToken;  // src: GUESS (medium) lock owner/count block
        if (lockState) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockState)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockState)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockState)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockState)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockState)->lockCount);
                }
            }
        }
    }
};

// Linear search of a pointer array (data at +0, count at +0x10); returns index or 0xFFFFFFFF.
__forceinline unsigned FindIdx(clib::BSTArray<void>* arr /* src: GUESS (medium) array header */, long long v /* src: GUESS (medium) value searched for */) {
    unsigned cnt = arr->size;  // src: GUESS (medium) element count
    unsigned r = 0xFFFFFFFF;  // src: GUESS (medium) result index, not found = -1
    if (cnt) {
        char* d = *(char**)arr;  // src: GUESS (medium) element data pointer
        for (unsigned i = 0; i < cnt; ++i) {  // src: GUESS (high) loop index
            if (((long long*)d)[i] == v) {
                r = i;
                break;
            }
        }
    }
    return r;
}

}  // namespace

extern "C" void sub_1406c1df0(Struct_1406c1df0_self* self, long long item /* src: GUESS (high) */) {
    if (!item)
        return;
    Actor* itemVal = (Actor*)item;  // src: GUESS (medium) copy passed by address to sub_1406bcdc0
    Opaque_1406c1df0_guard* guard = 0;  // src: GUESS (medium) lock-guard token filled by sub_140199fa0
    // BSAutoLock<BSSpinLock> acquire on self+0x48
    BSAutoLock_BSSpinLock_ctor(&guard, &self->lock);
    LockRel rel;  // src: GUESS (medium) releases the lock on scope exit
    rel.lockToken = guard;

    if (self->isNotifying) {
        if (FindIdx((clib::BSTArray<void>*)&self->pendingAdds, item) == 0xFFFFFFFF)
            BSTArray_push_back_bcdc0(&self->pendingAdds, &itemVal);
    } else {
        if (FindIdx((clib::BSTArray<void>*)self, item) == 0xFFFFFFFF)
            BSTArray_push_back_bcdc0(self, &itemVal);
    }

    // Remove the item from the second array, shifting the tail down by up to one element.
    unsigned idx = FindIdx((clib::BSTArray<void>*)&self->pendingRemoves, item);  // src: GUESS (medium) index of item to remove
    if (idx != 0xFFFFFFFF) {
        unsigned cnt = self->count;  // src: GUESS (medium) element count
        unsigned n = cnt - idx - 1;  // src: GUESS (medium) number of trailing elements to move
        if (n > 1)
            n = 1;
        BSTArrayBase_MoveItems(&self->count, self->pendingRemoves, idx, cnt - n, n, 8);
        --*(int*)&self->count;
    }
}
