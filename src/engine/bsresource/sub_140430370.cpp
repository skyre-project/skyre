// name: BSResourceLock_AcquireWithRef  // src: GUESS (confidence: low) (spin loop on lock word at +0xC with Sleep backoff, then refcount release via vtable slot 0)
// sub_140430370: cloned from sub_140515680 (same instruction shape; address references re-pointed by shapeclone.py)
#include "polymorphic_object.h"
#include "types/Struct_14042d8f0.h"
#include <intrin.h>
// Spin-acquire loop on lock word at +0xC with Sleep backoff; releases a refcounted object at +0 on exit.
#include <windows.h>

namespace {
// Struct_140430370_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140430370_refObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140430370_refObj) == 0x18, "Struct_140430370_refObj layout");
}

namespace {
// Struct_140430370_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140430370_ctx {
    unsigned char _pad_0[0x160];
    long long loader;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_140430370_ctx) == 0x168, "Struct_140430370_ctx layout");
}

// BSTSmartPointer_CompareExchange (comment use only)
extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20

extern "C" int sub_140430370(Struct_140430370_ctx* ctx /* src: GUESS (low) */, Struct_14042d8f0* lockObj /* src: GUESS (medium) */, unsigned int* outFlag /* src: GUESS (medium) */) {
    long lockWord;  // src: GUESS (medium)
    long state;  // src: GUESS (medium)
    long prevWord;  // src: GUESS (medium)
    long refCount;  // src: GUESS (medium)
    long expectedWord;  // src: GUESS (medium)
    long desiredWord;  // src: GUESS (medium)
    unsigned int spinCount = 0;  // src: GUESS (high)
    unsigned int result = 0;  // src: GUESS (medium)
    long long heldRef;  // src: GUESS (medium)
    lockWord = lockObj->stateAndRefCount;
    heldRef = 0;
    *outFlag = 0;
L_retry:  // somebody else changed the word meanwhile: from the start
    for (;;) {
        for (;;) {
            state = lockWord & 0x70000000;
            if (lockWord != 1)
                break;
            BSTSmartPointer_CompareExchange_51e20(&lockObj->stream, &lockObj->stream, &heldRef);
            if (heldRef) {
                prevWord = _InterlockedCompareExchange((volatile long*)&lockObj->stateAndRefCount, 0x20000001, 1);
                lockWord = prevWord;
                if (prevWord == 1) {
                    *outFlag = 1;
                    result = 6;
                    goto L20;
                }
                continue;
            } else {
                if (ctx->loader == 0)
                    return 1;
                lockWord = _InterlockedCompareExchange((volatile long*)&lockObj->stateAndRefCount, 0x10000001, 1);
                if (lockWord == 1) {
                    *outFlag = 1;
                    return 6;
                }
            }
        }
        if (state != 0x70000000)
            break;
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
        lockWord = lockObj->stateAndRefCount;
    }
    if (state == 0x50000000) {
        BSTSmartPointer_CompareExchange_51e20(&lockObj->stream, &lockObj->stream, &heldRef);
        if (!heldRef)
            return 1;
        prevWord = _InterlockedCompareExchange((volatile long*)&lockObj->stateAndRefCount, (lockWord & 0x7FFFFFF) | 0x20000000, lockWord);
        {
            bool z = (prevWord == lockWord);
            lockWord = prevWord;
            if (z) {
                *outFlag = 1;
                result = 6;
                goto L20;
            }
        }
        goto L_retry;
    }
    result = ((state - 0x30000000) & 0xEFFFFFFF) ? 6 : 0;
L20: {
    // Drop the reference we took; free the object when its count reaches zero.
    Struct_140430370_refObj* refObj = (Struct_140430370_refObj*)heldRef;  // src: GUESS (low)
    if (refObj) {
        refCount = refObj->refCount;
        do {
            expectedWord = refCount;
            desiredWord = refCount - 0x1000;
            refCount = _InterlockedCompareExchange((volatile long*)&refObj->refCount, desiredWord, refCount);
        } while (refCount != expectedWord);
        if ((desiredWord & 0xFFFFF000) == 0)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
}
    return result;
}
