// name: UpdateLockedRefSlot  // src: GUESS (confidence: low) (spin-lock at +0x18, swaps refcounted slot, retargets via +0x10->+0x10->+0x130, returns non-null)
// Lock-guarded swap of a refcounted pointer slot (acquire lock, release old ref, retarget to this->+0x10->+0x10->+0x130 with addref); returns *slot != null.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_1404350b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404350b0_self {
    unsigned char _pad_0[0x10];
    char* owner;                        // 10  src: GUESS (medium)
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404350b0_self) == 0x20, "Struct_1404350b0_self layout");
}

namespace {
struct Struct_1404350b0_owner;
struct Struct_1404350b0_ownerParent;
}

namespace {
// Struct_1404350b0_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404350b0_object {
    unsigned char _pad_0[0x10];
    Struct_1404350b0_owner* unk10;  // 10
};
static_assert(sizeof(Struct_1404350b0_object) == 0x18, "Struct_1404350b0_object layout");
}

namespace {
// Struct_1404350b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404350b0_owner {
    unsigned char _pad_0[0x10];
    Struct_1404350b0_ownerParent* ownerParent;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404350b0_owner) == 0x18, "Struct_1404350b0_owner layout");
}

namespace {
// Struct_1404350b0_ownerParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404350b0_ownerParent {
    unsigned char _pad_0[0x130];
    void* ref;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1404350b0_ownerParent) == 0x138, "Struct_1404350b0_ownerParent layout");
}

namespace {
struct LockGuard {
    volatile long* p;
    bool owned;
    ~LockGuard() {
        if (owned) {
            *p = 0;
            _mm_mfence();
        }
    }
};
}

extern "C" bool sub_1404350b0(Struct_1404350b0_self* self /* src: GUESS (medium) */, volatile long** refSlot /* src: GUESS (medium) */) {
    volatile long* lock = (volatile long*)&self->lock;  // src: GUESS (high)
    long prevLockValue = _InterlockedCompareExchange(lock, 1, 0);  // src: GUESS (medium)
    bool acquired = prevLockValue == 0;  // src: GUESS (medium)
    LockGuard guard = {lock, acquired};  // src: GUESS (medium)
    if (!prevLockValue)
        _mm_mfence();
    NiRefObject* oldRef = (NiRefObject*)*refSlot;  // src: GUESS (medium)
    if (oldRef) {
        // +0x8 of the object is the release slot; oldRef + 2 is the refcount (long index 2 = offset 0x8)
        *refSlot = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    if (acquired) {
        Struct_1404350b0_owner* owner = (Struct_1404350b0_owner*)self->owner;  // src: GUESS (medium)
        if (owner) {
            Struct_1404350b0_ownerParent* ownerParent = owner->ownerParent;  // src: GUESS (low)
            if (ownerParent) {
                volatile long* newRef = (volatile long*)ownerParent->ref;  // src: GUESS (medium)
                NiRefObject* currentRef = (NiRefObject*)*refSlot;  // src: GUESS (medium)
                if ((volatile long*)currentRef != newRef) {
                    if (newRef)
                        _InterlockedIncrement(newRef + 2);
                    *refSlot = newRef;
                    if (currentRef && _InterlockedExchangeAdd((volatile long*)&currentRef->_refCount, -1) == 1)
                        currentRef->DeleteThis();
                }
            }
        }
    }
    bool result = *refSlot != nullptr;  // src: GUESS (medium)
    return result;
}
