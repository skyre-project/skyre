// name: BSResource::AcquireEntryLock  // src: GUESS (confidence: low) (spin loop on lock word at +0xC with Sleep backoff, then releases a refcounted object at +0x20 on exi)
// sub_14050a230: cloned from sub_140515680 (same instruction shape; address references re-pointed by shapeclone.py)
#include "polymorphic_object.h"
#include "types/BSResource__StreamBase.h"
#include <intrin.h>
// Spin-acquire loop on lock word at +0xC with Sleep backoff; releases a refcounted object held in the slot at +0x20 on exit.
#include <windows.h>

namespace {
// Struct_14050a230_lockObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050a230_lockObj_2 {
    unsigned char _pad_0[0x20];
    long long stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050a230_lockObj_2) == 0x28, "Struct_14050a230_lockObj_2 layout");
}

namespace {
// Struct_14050a230_lockObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050a230_lockObj {
    unsigned char _pad_0[0xC];
    int lockWord;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14050a230_lockObj) == 0x10, "Struct_14050a230_lockObj layout");
}

namespace {
// Struct_14050a230_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050a230_owner {
    unsigned char _pad_0[0x160];
    long long loader;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_14050a230_owner) == 0x168, "Struct_14050a230_owner layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20: BSTSmartPointer_CompareExchange (comment use only)

extern "C" int sub_14050a230(Struct_14050a230_owner* owner /* src: GUESS (low) */, Struct_14050a230_lockObj* lockObj /* src: GUESS (medium) */, unsigned int* outFlag /* src: GUESS (medium) */) {
    long lockWord;  // src: GUESS (medium)
    unsigned int spinCount = 0;  // src: GUESS (medium)
    unsigned int retCode = 0;  // src: GUESS (medium)
    BSResource__StreamBase* heldRef;  // src: GUESS (medium)
    long stateBits;  // src: GUESS (medium)
    long prevWord;  // src: GUESS (medium)
    long cur;  // src: GUESS (low)
    long expect;  // src: GUESS (low)
    long desired;  // src: GUESS (low)
    lockWord = lockObj->lockWord;
    heldRef = 0;
    *outFlag = 0;
L_retry:  // somebody else changed the word meanwhile: from the start
    for (;;) {
        for (;;) {
            stateBits = lockWord & 0x70000000;
            if (lockWord != 1)
                break;
            BSTSmartPointer_CompareExchange_51e20(&((Struct_14050a230_lockObj_2*)lockObj)->stream, &((Struct_14050a230_lockObj_2*)lockObj)->stream, &heldRef);
            if (heldRef) {
                prevWord = _InterlockedCompareExchange((volatile long*)&lockObj->lockWord, 0x20000001, 1);
                lockWord = prevWord;
                if (prevWord == 1) {
                    *outFlag = 1;
                    retCode = 6;
                    goto L20;
                }
                continue;
            } else {
                if (owner->loader == 0)
                    return 1;
                lockWord = _InterlockedCompareExchange((volatile long*)&lockObj->lockWord, 0x10000001, 1);
                if (lockWord == 1) {
                    *outFlag = 1;
                    return 6;
                }
            }
        }
        if (stateBits != 0x70000000)
            break;
        // Spin with Sleep(0) briefly, then back off to Sleep(1)
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
        lockWord = lockObj->lockWord;
    }
    if (stateBits == 0x50000000) {
        BSTSmartPointer_CompareExchange_51e20(&((Struct_14050a230_lockObj_2*)lockObj)->stream, &((Struct_14050a230_lockObj_2*)lockObj)->stream, &heldRef);
        if (!heldRef)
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
    retCode = ((stateBits - 0x30000000) & 0xEFFFFFFF) ? 6 : 0;
L20: {
    // Drop the reference held in the slot at +0x20
    BSResource__StreamBase* heldObj = heldRef;  // src: GUESS (low)
    if (heldObj) {
        cur = heldObj->flags;
        do {
            expect = cur;
            desired = cur - 0x1000;
            cur = _InterlockedCompareExchange((volatile long*)&heldObj->flags, desired, cur);
        } while (cur != expect);
        if ((desired & 0xFFFFF000) == 0)
            ((PolymorphicObject*)heldObj)->DeletingDtor(1);
    }
}
    return retCode;  // src: GUESS (low)
}
