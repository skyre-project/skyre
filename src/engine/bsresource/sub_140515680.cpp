// name: BSResource_TryAcquireEntryLock  // src: GUESS (confidence: low) (spin-loops on lock word at +0xC with Sleep backoff, refcounted object at +0x20, returns status codes)
#include "polymorphic_object.h"
#include "types/BSResource__StreamBase.h"
#include "types/Struct_1405137e0.h"
#include <intrin.h>
// Spin-acquire loop on lock word at +0xC with Sleep backoff; releases a refcounted object at +0 on exit.
#include <windows.h>

namespace {
// Struct_140515680_lockObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140515680_lockObj {
    unsigned char _pad_0[0xC];
    int lockWord;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char stream[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140515680_lockObj) == 0x28, "Struct_140515680_lockObj layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20

extern "C" int sub_140515680(Struct_1405137e0* self /* src: GUESS (medium) */, Struct_140515680_lockObj* lockObj /* src: GUESS (medium) */, unsigned int* outFlag /* src: GUESS (medium) */) {
    long lockWord;  // src: GUESS (high)
    long lockState;  // src: GUESS (medium)
    unsigned int spinCount = 0;  // src: GUESS (medium)
    unsigned int retCode = 0;  // src: GUESS (medium)
    BSResource__StreamBase* refPtr;  // src: GUESS (medium)
    long prevWord;  // src: GUESS (medium)
    long cur;  // src: GUESS (medium)
    long expected;  // src: GUESS (medium)
    long desired;  // src: GUESS (medium)
    lockWord = lockObj->lockWord;
    refPtr = 0;
    *outFlag = 0;
L_retry:  // somebody else changed the word meanwhile: from the start
    for (;;) {
        for (;;) {
            lockState = lockWord & 0x70000000;
            if (lockWord != 1)
                break;
            BSTSmartPointer_CompareExchange_51e20(&lockObj->stream, &lockObj->stream, &refPtr);
            if (refPtr) {
                prevWord = _InterlockedCompareExchange((volatile long*)&lockObj->lockWord, 0x20000001, 1);
                lockWord = prevWord;
                if (prevWord == 1) {
                    *outFlag = 1;
                    retCode = 6;
                    goto L20;
                }
                continue;
            } else {
                if (self->streamLocation == nullptr)
                    return 1;
                lockWord = _InterlockedCompareExchange((volatile long*)&lockObj->lockWord, 0x10000001, 1);
                if (lockWord == 1) {
                    *outFlag = 1;
                    return 6;
                }
            }
        }
        if (lockState != 0x70000000)
            break;
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
        lockWord = lockObj->lockWord;
    }
    if (lockState == 0x50000000) {
        BSTSmartPointer_CompareExchange_51e20(&lockObj->stream, &lockObj->stream, &refPtr);
        if (!refPtr)
            return 1;
        prevWord = _InterlockedCompareExchange((volatile long*)&lockObj->lockWord, (lockWord & 0x7FFFFFF) | 0x20000000, lockWord);
        {
            bool z = (prevWord == lockWord);
            lockWord = prevWord;
            if (z) {
                *outFlag = 1;
                retCode = 6;
                goto L20;
            }
        }
        goto L_retry;
    }
    retCode = ((lockState - 0x30000000) & 0xEFFFFFFF) ? 6 : 0;
L20: {
    BSResource__StreamBase* ref = refPtr;  // src: GUESS (medium)
    if (ref) {
        cur = ref->flags;
        do {
            expected = cur;
            desired = cur - 0x1000;
            cur = _InterlockedCompareExchange((volatile long*)&ref->flags, desired, cur);
        } while (cur != expected);
        if ((desired & 0xFFFFF000) == 0)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
}
    return retCode;  // src: GUESS (low)
}
