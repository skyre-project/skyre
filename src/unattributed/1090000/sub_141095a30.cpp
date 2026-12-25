// name: ReleaseSmartPointer  // src: GUESS (confidence: low) (decrements refcount via xadd on *holder, destroys and frees object when count hits 1)
#include <intrin.h>
// Refcount release: if *a1 non-null and xadd(-1) returns 1, call sub_1410a0ea0(obj) then tail-jump sub_1415a743c(obj, 0x258); else return old count.
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void HavokThread_dtor(void* p);  // 1410a0ea0

extern "C" __int64 sub_141095a30(volatile long** holder /* src: GUESS (medium) */) {
    volatile long* obj = *holder;  // src: GUESS (medium)
    unsigned int oldCount = 0;  // src: GUESS (high) returned as the pre-decrement count
    if (obj) {
        oldCount = _InterlockedExchangeAdd(obj, -1);
        if (oldCount == 1) {
            HavokThread_dtor((void*)obj);
            return ((__int64 (*)(void*, unsigned int))operator_delete_sized)((void*)obj, 0x258);
        }
    }
    return oldCount;
}
