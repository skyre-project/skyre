// name: BSTAtomicPtr::CompareAndSwap  // src: GUESS (confidence: medium) (CAS on slot self+0x20 with refcount inc/dec at +0x10 and conditional release)
// Atomically swaps a refcounted pointer slot (a1+0x20) from *a3 to *a2 with refcount adjustments; returns success.
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14025daa0_casResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025daa0_casResult {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14025daa0_casResult) == 0x14, "Struct_14025daa0_casResult layout");
}

namespace {
// Struct_14025daa0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025daa0_oldPtr {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14025daa0_oldPtr) == 0x18, "Struct_14025daa0_oldPtr layout");
}

namespace {
// Struct_14025daa0_desiredPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025daa0_desiredPtr {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14025daa0_desiredPtr) == 0x18, "Struct_14025daa0_desiredPtr layout");
}

namespace {
// Struct_14025daa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025daa0_self {
    unsigned char _pad_0[0x20];
    long long currentRef;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025daa0_self) == 0x28, "Struct_14025daa0_self layout");
}

namespace {
// Struct_14025daa0_expectedOld: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025daa0_expectedOld {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14025daa0_expectedOld) == 0x18, "Struct_14025daa0_expectedOld layout");
}

extern "C" char sub_14025daa0(Struct_14025daa0_self* self /* src: GUESS (medium) */, s64* desired /* src: GUESS (medium) */, s64* expected /* src: GUESS (medium) */);

extern "C" char sub_14025daa0(Struct_14025daa0_self* self /* src: GUESS (medium) */, s64* desired /* src: GUESS (medium) */, s64* expected /* src: GUESS (medium) */) {
    Struct_14025daa0_oldPtr* oldPtr = (Struct_14025daa0_oldPtr*)self->currentRef;  // src: GUESS (medium)
    Struct_14025daa0_casResult* casResult = (Struct_14025daa0_casResult*)_InterlockedCompareExchange64(&self->currentRef, *desired, (long long)oldPtr);  // src: GUESS (medium)
    Struct_14025daa0_expectedOld* expectedOld = (Struct_14025daa0_expectedOld*)(*expected);  // src: GUESS (medium)
    long long curPtr = (long long)casResult;  // src: GUESS (medium)
    if ((long long)casResult != *expected) {
        if (casResult) {
            // take a reference on the new pointer
            int cnt = casResult->count;  // src: GUESS (medium)
            int prevCnt;  // src: GUESS (medium)
            do {
                prevCnt = cnt;
                cnt = _InterlockedCompareExchange((volatile long*)(curPtr + 0x10), cnt + 0x1000, cnt);
            } while (cnt != prevCnt);
        }
        *expected = curPtr;
        if (expectedOld) {
            // drop the reference on the old pointer
            int cnt2 = expectedOld->refCount;  // src: GUESS (medium)
            int prevCnt2, newCnt;  // src: GUESS (medium)
            do {
                prevCnt2 = cnt2;
                newCnt = cnt2 - 0x1000;
                cnt2 = _InterlockedCompareExchange((volatile long*)&expectedOld->refCount, cnt2 - 0x1000, cnt2);
            } while (cnt2 != prevCnt2);
            if ((newCnt & 0xFFFFF000) == 0)
                ((PolymorphicObject*)expectedOld)->DeletingDtor(1);
        }
    }
    if (*expected != (long long)oldPtr)
        return 0;
    Struct_14025daa0_desiredPtr* desiredPtr = (Struct_14025daa0_desiredPtr*)(*desired);  // src: GUESS (medium)
    if ((long long)oldPtr != *desired) {
        if (desiredPtr) {
            // take a reference on the desired pointer
            int cnt3 = desiredPtr->refCount;  // src: GUESS (medium)
            int prev3;  // src: GUESS (medium)
            do {
                prev3 = cnt3;
                cnt3 = _InterlockedCompareExchange((volatile long*)&desiredPtr->refCount, cnt3 + 0x1000, cnt3);
            } while (cnt3 != prev3);
        }
        if (oldPtr) {
            // drop the reference on the previous slot value
            int cnt4 = oldPtr->refCount;  // src: GUESS (medium)
            int prev4, newCnt4;  // src: GUESS (medium)
            do {
                prev4 = cnt4;
                newCnt4 = cnt4 - 0x1000;
                cnt4 = _InterlockedCompareExchange((volatile long*)&oldPtr->refCount, cnt4 - 0x1000, cnt4);
            } while (cnt4 != prev4);
            if ((newCnt4 & 0xFFFFF000) == 0)
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return 1;
}
