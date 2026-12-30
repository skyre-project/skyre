// name: BSResource::AcquireEntryLock  // src: GUESS (confidence: low) (CAS loop on refcount+0xC lock word with Sleep backoff, then ptr release)
#include "polymorphic_object.h"
#include "types/BSResource__StreamBase.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_14050ff90_refcount_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050ff90_refcount_2 {
    unsigned char _pad_0[0x20];
    long long stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050ff90_refcount_2) == 0x28, "Struct_14050ff90_refcount_2 layout");
}

namespace {
// Struct_14050ff90_refcount: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050ff90_refcount {
    unsigned char _pad_0[0xC];
    int state;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14050ff90_refcount) == 0x10, "Struct_14050ff90_refcount layout");
}

namespace {
// Struct_14050ff90_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050ff90_owner {
    unsigned char _pad_0[0x160];
    long long loader;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_14050ff90_owner) == 0x168, "Struct_14050ff90_owner layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20

// Spin/refcount acquire loop on refcount+0xC with Sleep backoff; returns status in eax.
extern "C" int sub_14050ff90(Struct_14050ff90_owner* owner /* src: GUESS (medium) */, Struct_14050ff90_refcount* refcount /* src: GUESS (medium) */, int* outFlag /* src: GUESS (medium) */) {
    volatile long* lock = (volatile long*)&refcount->state;  // src: GUESS (high)
    long state;  // src: GUESS (medium)
    long stateMask;  // src: GUESS (medium)
    long prevState;  // src: GUESS (medium)
    long curState;  // src: GUESS (medium)
    long prevVal;  // src: GUESS (low)
    long nextVal;  // src: GUESS (low)
    bool casOk;  // src: GUESS (medium)
    unsigned int spinCount = 0;  // src: GUESS (medium)
    BSResource__StreamBase* entry = 0;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (medium)

    state = refcount->state;
    *outFlag = 0;

top:
    stateMask = state & 0x70000000;
    if (state == 1) {
        BSTSmartPointer_CompareExchange_51e20(&((Struct_14050ff90_refcount_2*)refcount)->stream, &((Struct_14050ff90_refcount_2*)refcount)->stream, &entry);
        if (entry) {
            prevState = _InterlockedCompareExchange(lock, 0x20000001, 1);
            casOk = (prevState == 1);
            goto L16;
        }
        if (!owner->loader)
            return 1;
        state = _InterlockedCompareExchange(lock, 0x10000001, 1);
        if (state == 1) {
            *outFlag = 1;
            return 6;
        }
        goto top;
    }
    if (stateMask == 0x70000000) {
        // Back off: short sleeps first, then a longer one once the spin budget is spent.
        if (spinCount >= 0x2710) {
            Sleep(1u);
        } else {
            ++spinCount;
            Sleep(0);
        }
        state = refcount->state;
        goto top;
    }
    if (stateMask == 0x50000000) {
        BSTSmartPointer_CompareExchange_51e20(&((Struct_14050ff90_refcount_2*)refcount)->stream, &((Struct_14050ff90_refcount_2*)refcount)->stream, &entry);
        if (!entry)
            return 1;
        prevState = _InterlockedCompareExchange(lock, (state & 0x7FFFFFF) | 0x20000000, state);
        casOk = (prevState == state);
        goto L16;
    }
    result = ((stateMask - 0x30000000) & 0xEFFFFFFF) != 0 ? 6 : 0;
    goto L20;

L16:
    state = prevState;
    if (casOk) {
        *outFlag = 1;
        result = 6;
        goto L20;
    }
    goto top;

L20:
    // Drop one reference on the entry; release its vtable slot 0 when the count reaches zero.
    if (entry) {
        curState = entry->flags;
        do {
            prevVal = curState;
            nextVal = curState - 0x1000;
            curState = _InterlockedCompareExchange((volatile long*)&entry->flags, curState - 0x1000, curState);
        } while (curState != prevVal);
        if ((nextVal & 0xFFFFF000) == 0)
            ((PolymorphicObject*)entry)->DeletingDtor(1);
    }
    return result;
}
