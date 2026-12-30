// name: CompareAndSwapSmartPointer  // src: GUESS (confidence: medium) (CAS on owner+0x20 with refcount add/release at +0x10 and an out-pointer, like an atomic smart-pointe)
// Lock-free CAS swap of a refcounted pointer slot at a1+0x20 with refcount adjust (+0x10) and release via vtable[0].
#include "polymorphic_object.h"
#include "types/Struct_14051faa0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140520ba0_prevPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140520ba0_prevPtr {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140520ba0_prevPtr) == 0x14, "Struct_140520ba0_prevPtr layout");
}

namespace {
// Struct_140520ba0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140520ba0_oldPtr {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140520ba0_oldPtr) == 0x18, "Struct_140520ba0_oldPtr layout");
}

namespace {
// Struct_140520ba0_newVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140520ba0_newVal {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140520ba0_newVal) == 0x18, "Struct_140520ba0_newVal layout");
}

namespace {
// Struct_140520ba0_prevOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140520ba0_prevOut {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140520ba0_prevOut) == 0x18, "Struct_140520ba0_prevOut layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140520ba0(Struct_14051faa0* owner /* src: GUESS (medium) */, s64* newPtr /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */) {
    Struct_140520ba0_oldPtr* oldPtr = (Struct_140520ba0_oldPtr*)owner->unk20;  // src: GUESS (medium)
    Struct_140520ba0_prevPtr* prevPtr = (Struct_140520ba0_prevPtr*)_InterlockedCompareExchange64((volatile long long*)&owner->unk20, *newPtr, (long long)oldPtr);  // src: GUESS (medium)
    Struct_140520ba0_prevOut* prevOut = (Struct_140520ba0_prevOut*)(*outPtr);  // src: GUESS (medium)
    long long newOwned = (long long)prevPtr;  // src: GUESS (low)
    if ((long long)prevPtr != *outPtr) {
        if (prevPtr) {
            long refCount = prevPtr->refCount;  // src: GUESS (low)
            long expRc;  // src: GUESS (low)
            do {
                expRc = refCount;
                refCount = _InterlockedCompareExchange((volatile long*)(newOwned + 0x10), refCount + 0x1000, refCount);
            } while (refCount != expRc);
        }
        *outPtr = newOwned;
        if (prevOut) {
            // Drop the reference the out-pointer held; release when the count reaches zero.
            long rc = prevOut->refCount;  // src: GUESS (low)
            long expRc;  // src: GUESS (low)
            long newRc;  // src: GUESS (low)
            do {
                expRc = rc;
                newRc = rc - 0x1000;
                rc = _InterlockedCompareExchange((volatile long*)&prevOut->refCount, rc - 0x1000, rc);
            } while (rc != expRc);
            if ((newRc & 0xFFFFF000) == 0)
                ((PolymorphicObject*)prevOut)->DeletingDtor(1);
        }
    }
    if (*outPtr != (long long)oldPtr)
        return 0;
    Struct_140520ba0_newVal* newVal = (Struct_140520ba0_newVal*)(*newPtr);  // src: GUESS (medium)
    if ((long long)oldPtr != *newPtr) {
        if (newVal) {
            long newRefCount = newVal->refCount;  // src: GUESS (low)
            long expRc2;  // src: GUESS (low)
            do {
                expRc2 = newRefCount;
                newRefCount = _InterlockedCompareExchange((volatile long*)&newVal->refCount, newRefCount + 0x1000, newRefCount);
            } while (newRefCount != expRc2);
        }
        if (oldPtr) {
            long oldRefCount = oldPtr->refCount;  // src: GUESS (low)
            long expRc3;  // src: GUESS (low)
            long newRc3;  // src: GUESS (low)
            do {
                expRc3 = oldRefCount;
                newRc3 = oldRefCount - 0x1000;
                oldRefCount = _InterlockedCompareExchange((volatile long*)&oldPtr->refCount, oldRefCount - 0x1000, oldRefCount);
            } while (oldRefCount != expRc3);
            if ((newRc3 & 0xFFFFF000) == 0)
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return 1;
}
