#include <stddef.h>
// name: DestroyMovementActiveSet  // src: GUESS (confidence: medium) (Destroys two small arrays of string pairs; Main::Shutdown runs it on the sets given to MovementControllerAI::ActivateSet)
// sub_140660ef0: tears down two inline-or-heap 0x20-byte element arrays and resets their counts.
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

typedef void (*fn_eb1100_t)(void*);
typedef __int64 (*fn_ce0ca0_t)(int*);

extern "C" __int64 sub_140660ef0(int* self /* src: GUESS (medium) */) {
    try {
        // Sign bit of the flags word selects heap (pointer) vs inline storage.
        int flags = self[0x44];  // src: GUESS (medium)
        int* elems = self + 0x46;  // src: GUESS (medium)
        int* firstElem = self + 0x46;  // src: GUESS (medium)
        if (flags >= 0)
            firstElem = *(int**)elems;
        int* count1 = self + 0x146;  // src: GUESS (medium)
        if (firstElem) {
            if (flags >= 0)
                elems = *(int**)elems;
            if (*count1) {
                ptrdiff_t remaining = (unsigned int)*count1;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(elems + 2);
                    BSFixedString_Release(elems);
                    elems += 8;
                    --remaining;
                } while (remaining);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(self + 0x44);
            *count1 = 0;
        }
        ((fn_ce0ca0_t)BSTArrayBase_dtor_e0ca0)(self + 0x146);
        // Second array: same layout, flag at self[0], count at self[0x42].
        int* elems2 = self + 2;  // src: GUESS (medium)
        int* firstElem2 = self + 2;  // src: GUESS (medium)
        if (*self >= 0)
            firstElem2 = *(int**)elems2;
        int* count2 = self + 0x42;  // src: GUESS (medium)
        if (firstElem2) {
            if (*self >= 0)
                elems2 = *(int**)elems2;
            if (*count2) {
                ptrdiff_t remaining2 = (unsigned int)*count2;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(elems2 + 2);
                    BSFixedString_Release(elems2);
                    elems2 += 8;
                    --remaining2;
                } while (remaining2);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            *count2 = 0;
        }
        return ((fn_ce0ca0_t)BSTArrayBase_dtor_e0ca0)(self + 0x42);
    } catch (...) {
        throw;
    }
}
