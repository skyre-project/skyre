// name: BSTSmallArray<NiPointer<bhkMouseSpringAction>,4>::Clear  // src: GUESS (confidence: medium) (releases each entry, optionally frees the storage, sets size 0; used on the player's grabSpring array)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" __int64 sub_14076a620(int* arr /* src: GUESS (medium) */, char freeStorage /* src: GUESS (medium) */) {
    int flags = arr[0];  // src: GUESS (medium)
    __int64* slot = (__int64*)(arr + 2);  // src: GUESS (medium)
    __int64 retval = (__int64)(arr + 2);  // src: GUESS (medium)
    if (flags >= 0)
        retval = *slot;
    if (retval) {
        retval = (unsigned int)arr[10];
        if (flags >= 0)
            slot = (__int64*)*slot;
        if ((int)retval) {
            unsigned long long remaining = (unsigned int)arr[10];  // src: GUESS (medium)
            // release each entry in turn; a null slot is skipped
            do {
                volatile long* obj = (volatile long*)*slot;  // src: GUESS (medium)
                if (*slot) {
                    // refcount lives 8 bytes into the object; the last release destroys it
                    retval = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
                    if ((int)retval == 1)
                        retval = ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
                }
                ++slot;
                --remaining;
            } while (remaining);
        }
        if (freeStorage)
            retval = 0, BSTSmallArrayHeapAllocatorCore_Deallocate(arr);  // src: GUESS (low)
        arr[10] = 0;
    }
    return retval;  // src: GUESS (low)
}
