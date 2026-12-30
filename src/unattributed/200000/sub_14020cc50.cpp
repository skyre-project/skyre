// name: SpinLock_AcquireWithBackoff  // src: GUESS (confidence: low) (spin-with-Sleep loop on a lock word at +0xc)
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/Struct_140152b50.h"
#include <intrin.h>

namespace {
// Struct_14020cc50_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020cc50_ctx {
    unsigned char _pad_0[0x160];
    long long canWait;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_14020cc50_ctx) == 0x168, "Struct_14020cc50_ctx layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void*, void*, void*);  // 140151e20
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

extern "C" unsigned sub_14020cc50(Struct_14020cc50_ctx* ctx /* src: GUESS (low) */, Struct_140152b50* lock /* src: GUESS (medium) */, int* outResult /* src: GUESS (medium) */) {
    long state = lock->refCountAndState;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (medium)
    BSResource__StreamBase* waiterNode = 0;  // src: GUESS (medium)
    unsigned returnCode;  // src: GUESS (medium)
    long prevState;  // src: GUESS (medium)
    bool casSucceeded;  // src: GUESS (medium)
    int stateFlags;  // src: GUESS (medium)
    *outResult = 0;
    while (1) {
        while (1) {
            stateFlags = state & 0x70000000;
            if (state != 1)
                break;
            BSTSmartPointer_CompareExchange_51e20(&lock->stream, &lock->stream, &waiterNode);
            if (waiterNode) {
                prevState = _InterlockedCompareExchange((volatile long*)&lock->refCountAndState, 0x20000001, 1);
                casSucceeded = prevState == 1;
            LABEL_16:
                state = prevState;
                if (casSucceeded) {
                    *outResult = 1;
                    returnCode = 6;
                    goto LABEL_20;
                }
            } else {
                // Context flag gates whether the waiter path may be taken
                if (!ctx->canWait)
                    return 1;
                state = _InterlockedCompareExchange((volatile long*)&lock->refCountAndState, 0x10000001, 1);
                if (state == 1) {
                    *outResult = 1;
                    return 6;
                }
            }
        }
        if (stateFlags != 0x70000000)
            break;
        // Back off: yield for a while, then sleep 1ms after many spins
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
        state = lock->refCountAndState;
    }
    if (stateFlags == 0x50000000) {
        BSTSmartPointer_CompareExchange_51e20(&lock->stream, &lock->stream, &waiterNode);
        if (!waiterNode)
            return 1;
        prevState = _InterlockedCompareExchange((volatile long*)&lock->refCountAndState, (state & 0x7ffffff) | 0x20000000, state);
        casSucceeded = prevState == state;
        goto LABEL_16;
    }
    returnCode = ((stateFlags - 0x30000000) & 0xefffffff) != 0 ? 6 : 0;
LABEL_20:
    if (waiterNode) {
        long refCountWord = waiterNode->flags;  // src: GUESS (medium)
        long expectedValue, newValue;  // src: GUESS (medium)
        do {
            expectedValue = refCountWord;
            newValue = refCountWord - 0x1000;
            refCountWord = _InterlockedCompareExchange((volatile long*)&waiterNode->flags, refCountWord - 0x1000, refCountWord);
        } while (refCountWord != expectedValue);
        // Last reference dropped: call the object's release slot
        if ((newValue & 0xfffff000) == 0)
            ((PolymorphicObject*)((long long)waiterNode))->DeletingDtor(1);
    }
    return returnCode;  // src: GUESS (low)
}
