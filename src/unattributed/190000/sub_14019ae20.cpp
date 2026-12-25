// name: ReleaseBipedAnimRef  // src: GUESS (confidence: medium) (refcount decrement on slot's object, calls BipedAnim::Dtor then frees 0x2778-byte block)
#include <intrin.h>
struct BipedAnim;

extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// Refcount release: if *slot is non-null and xadd(-1) returned 1, run the dtor helper and free the tail.
extern "C" void sub_14019ae20(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* obj = *slot;  // src: GUESS (medium) refcounted object whose first field is the count
    if (obj) {
        if (_InterlockedExchangeAdd(obj, -1) == 1) {
            BipedAnim_dtor((BipedAnim*)obj);  // BipedAnim::Dtor
            operator_delete_sized((void*)obj, 0x2778u);
        }
    }
}
