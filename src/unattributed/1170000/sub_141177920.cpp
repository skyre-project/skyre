// name: BSTAtomicSmartPointer::CompareExchange  // src: GUESS (confidence: medium) (interlocked CAS on self+0x20 with refcount inc/dec at +0x10 in 0x1000 steps, returns success flag)
#include "polymorphic_object.h"
#include "types/Struct_141176d30.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_141177920_casResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177920_casResult {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141177920_casResult) == 0x14, "Struct_141177920_casResult layout");
}

namespace {
// Struct_141177920_oldValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177920_oldValue {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCountOwn;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141177920_oldValue) == 0x18, "Struct_141177920_oldValue layout");
}

namespace {
// Struct_141177920_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177920_newObj {
    unsigned char _pad_0[0x10];
    int refCountNew;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141177920_newObj) == 0x18, "Struct_141177920_newObj layout");
}

namespace {
// Struct_141177920_expectedObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141177920_expectedObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCountOld;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141177920_expectedObj) == 0x18, "Struct_141177920_expectedObj layout");
}

// Swaps a refcounted pointer held at self+0x20 with *newPtr, writing the old value to *expectedPtr.
extern "C" char sub_141177920(Struct_141176d30* self /* src: GUESS (medium) */, s64* newPtr /* src: GUESS (medium) */, s64* expectedPtr /* src: GUESS (medium) */) {
    Struct_141177920_oldValue* oldValue = (Struct_141177920_oldValue*)self->stream;  // src: GUESS (medium)
    Struct_141177920_casResult* casResult = (Struct_141177920_casResult*)_InterlockedCompareExchange64((volatile long long*)&self->stream, *newPtr, (long long)oldValue);  // src: GUESS (medium)
    Struct_141177920_expectedObj* expectedObj = (Struct_141177920_expectedObj*)(*expectedPtr);  // src: GUESS (medium)
    long long slotObj = (long long)casResult;  // src: GUESS (medium)
    if ((long long)casResult != *expectedPtr) {
        if (casResult) {
            // Bump the refcount of the object that was in the slot.
            long refCount = casResult->refCount;  // src: GUESS (medium)
            long refCountPrev;  // src: GUESS (medium)
            do {
                refCountPrev = refCount;
                refCount = _InterlockedCompareExchange((volatile long*)(slotObj + 0x10), refCount + 0x1000, refCount);
            } while (refCount != refCountPrev);
        }
        *expectedPtr = slotObj;
        if (expectedObj) {
            // Drop the refcount of the expected object; release it when the count reaches zero.
            long refCountOld = expectedObj->refCountOld;  // src: GUESS (medium)
            long refCountPrev2;  // src: GUESS (medium)
            long newRefCount;  // src: GUESS (medium)
            do {
                refCountPrev2 = refCountOld;
                newRefCount = refCountOld - 0x1000;
                refCountOld = _InterlockedCompareExchange((volatile long*)&expectedObj->refCountOld, refCountOld - 0x1000, refCountOld);
            } while (refCountOld != refCountPrev2);
            if ((newRefCount & 0xFFFFF000) == 0)
                ((PolymorphicObject*)expectedObj)->DeletingDtor(1);
        }
    }
    if (*expectedPtr != (long long)oldValue)
        return 0;
    Struct_141177920_newObj* newObj = (Struct_141177920_newObj*)(*newPtr);  // src: GUESS (medium)
    if ((long long)oldValue != *newPtr) {
        if (newObj) {
            // Bump the refcount of the new object.
            long refCountNew = newObj->refCountNew;  // src: GUESS (medium)
            long refCountNewPrev;  // src: GUESS (medium)
            do {
                refCountNewPrev = refCountNew;
                refCountNew = _InterlockedCompareExchange((volatile long*)&newObj->refCountNew, refCountNew + 0x1000, refCountNew);
            } while (refCountNew != refCountNewPrev);
        }
        if (oldValue) {
            // Drop the refcount of the old object; release it when the count reaches zero.
            long refCountOwn = oldValue->refCountOwn;  // src: GUESS (medium)
            long refCountOwnPrev;  // src: GUESS (medium)
            long refCountOwnNew;  // src: GUESS (medium)
            do {
                refCountOwnPrev = refCountOwn;
                refCountOwnNew = refCountOwn - 0x1000;
                refCountOwn = _InterlockedCompareExchange((volatile long*)&oldValue->refCountOwn, refCountOwn - 0x1000, refCountOwn);
            } while (refCountOwn != refCountOwnPrev);
            if ((refCountOwnNew & 0xFFFFF000) == 0)
                ((PolymorphicObject*)oldValue)->DeletingDtor(1);
        }
    }
    return 1;
}
