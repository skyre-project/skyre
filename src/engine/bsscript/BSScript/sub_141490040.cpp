// name: BSScript::Stack::ReleaseRef  // src: GUESS (confidence: medium) (atomically decrements a held refcount, on last ref calls Stack::Dtor then frees 0xA0 bytes)
#include <intrin.h>
struct BSScript__Stack;
// sub_141490040: refcount release of *a1; on last ref runs sub_14149e350 then tail-frees (size 0xA0).
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" __int64 sub_141490040(volatile long** slot /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */) {
    volatile long* refCount = *slot;  // src: GUESS (medium) (refcount word of the held object)
    unsigned prevCount = 0;  // src: GUESS (high) (value before the atomic decrement)
    if (refCount) {
        prevCount = _InterlockedExchangeAdd(refCount, 0xFFFFFFFF);
        if (prevCount == 1) {
            // Last reference: tear down the object, then free its 0xA0-byte block.
            ((void (*)(char*, __int64))BSScript_Stack_Dtor)((char*)refCount, ctx);
            typedef __int64 (*FreeFn)(char*, int);
            return ((FreeFn)operator_delete_sized)((char*)refCount, 0xa0);
        }
    }
    return prevCount;
}
