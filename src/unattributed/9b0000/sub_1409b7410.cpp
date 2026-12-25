// name: BSTSharedPtr::Release  // src: GUESS (confidence: medium) (atomically decrements refcount at slot; on last ref destroys payload at +0x10 and frees 0x38 block)
// Release a refcounted object held in *a1; on last ref, destroy member at +0x10 and free 0x38-byte block.
#include <windows.h>
#include <intrin.h>

extern "C" void ClearSharedEntryArray(void* p);  // 1409b7100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_1409b7410(volatile signed __int32** slot /* src: GUESS (medium) */) {
    volatile signed __int32* ctrl = *slot;  // src: GUESS (medium)
    __int64 prevRefs;  // src: GUESS (medium)
    if (ctrl) {
        prevRefs = (unsigned int)_InterlockedExchangeAdd((volatile long*)ctrl, 0xFFFFFFFF);
        if ((unsigned int)prevRefs == 1) {
            // Last reference: destroy the payload at +0x10, then free the 0x38-byte block.
            ClearSharedEntryArray((void*)(ctrl + 4));
            return ((__int64 (*)(void*, unsigned int))operator_delete_sized)((void*)ctrl, 0x38);
        }
    }
    return prevRefs;  // src: GUESS (low)
}
