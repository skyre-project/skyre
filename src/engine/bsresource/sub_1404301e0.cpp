// name: BSResource::AcquireEntryLock  // src: GUESS (confidence: low) (spin loop on lock word +0xC with Sleep backoff, flag bits 0x10000000/0x20000000, refcount release at)
// sub_1404301e0: cloned from sub_140515680 (same instruction shape; address references re-pointed by shapeclone.py)
#include "polymorphic_object.h"
#include <intrin.h>
// Spin-acquire loop on lock word at +0xC with Sleep backoff; releases a refcounted object at +0 on exit.
#include <windows.h>

namespace {
// Struct_1404301e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404301e0_p {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404301e0_p) == 0x18, "Struct_1404301e0_p layout");
}

namespace {
// Struct_1404301e0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404301e0_ctx {
    unsigned char _pad_0[0x160];
    long long loader;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_1404301e0_ctx) == 0x168, "Struct_1404301e0_ctx layout");
}

namespace {
// Struct_1404301e0_lockObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404301e0_lockObj {
    unsigned char _pad_0[0xC];
    int lockWord;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char stream[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404301e0_lockObj) == 0x28, "Struct_1404301e0_lockObj layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20

extern "C" int sub_1404301e0(Struct_1404301e0_ctx* ctx /* src: GUESS (low) */, Struct_1404301e0_lockObj* lockObj /* src: GUESS (medium) */, unsigned int* outState /* src: GUESS (medium) */) {
    long lockWord;  // src: GUESS (medium)
    long lockBits;  // src: GUESS (medium)
    long prevWord;  // src: GUESS (medium)
    long curVal;  // src: GUESS (medium)
    long prevCur;  // src: GUESS (medium)
    long nextVal;  // src: GUESS (medium)
    unsigned int spinCount = 0;  // src: GUESS (medium)
    unsigned int result = 0;  // src: GUESS (medium)
    long long held;  // src: GUESS (medium)
    lockWord = lockObj->lockWord;
    held = 0;
    *outState = 0;
L_retry:  // somebody else changed the word meanwhile: from the start
    for (;;) {
        for (;;) {
            lockBits = lockWord & 0x70000000;
            if (lockWord != 1)
                break;
            BSTSmartPointer_CompareExchange_51e20(&lockObj->stream, &lockObj->stream, &held);
            if (held) {
                prevWord = _InterlockedCompareExchange((volatile long*)&lockObj->lockWord, 0x20000001, 1);
                lockWord = prevWord;
                if (prevWord == 1) {
                    *outState = 1;
                    result = 6;
                    goto L20;
                }
                continue;
            } else {
                if (ctx->loader == 0)
                    return 1;
                lockWord = _InterlockedCompareExchange((volatile long*)&lockObj->lockWord, 0x10000001, 1);
                if (lockWord == 1) {
                    *outState = 1;
                    return 6;
                }
            }
        }
        if (lockBits != 0x70000000)
            break;
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
        lockWord = lockObj->lockWord;
    }
    if (lockBits == 0x50000000) {
        BSTSmartPointer_CompareExchange_51e20(&lockObj->stream, &lockObj->stream, &held);
        if (!held)
            return 1;
        prevWord = _InterlockedCompareExchange((volatile long*)&lockObj->lockWord, (lockWord & 0x7FFFFFF) | 0x20000000, lockWord);
        {
            bool z = (prevWord == lockWord);
            lockWord = prevWord;
            if (z) {
                *outState = 1;
                result = 6;
                goto L20;
            }
        }
        goto L_retry;
    }
    result = ((lockBits - 0x30000000) & 0xEFFFFFFF) ? 6 : 0;
L20: {
    // Drop the reference taken above; free only when the refcount reaches zero.
    Struct_1404301e0_p* p = (Struct_1404301e0_p*)held;
    if (p) {
        curVal = p->refCount;
        do {
            prevCur = curVal;
            nextVal = curVal - 0x1000;
            curVal = _InterlockedCompareExchange((volatile long*)&p->refCount, nextVal, curVal);
        } while (curVal != prevCur);
        if ((nextVal & 0xFFFFF000) == 0)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}
    return result;
}
