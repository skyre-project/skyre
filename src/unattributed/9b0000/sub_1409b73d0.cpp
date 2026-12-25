// name: ReleaseRefCounted  // src: GUESS (confidence: medium) (lock-decrement, free 0x38-byte block on last ref)
#include <intrin.h>

namespace {
// Struct_1409b73d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b73d0_obj {
    long unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b73d0_obj) == 0x18, "Struct_1409b73d0_obj layout");
}
// Refcounted release: drop ref at *slot; on last ref, run sub_1409b7200(obj+0x10) and sized free(obj,0x38).
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void ReleaseEntryArray_b7200(void* self);  // 1409b7200: ReleaseEntryArray

extern "C" long long sub_1409b73d0(volatile long** slot /* src: GUESS (medium) */) {
    volatile Struct_1409b73d0_obj* obj = (Struct_1409b73d0_obj*)*slot;  // src: GUESS (medium)
    long long remaining;  // src: GUESS (medium)
    if (obj) {
        // Atomic decrement; the old value was 1 when this drop was the last reference.
        remaining = (unsigned)_InterlockedExchangeAdd(&obj->unk00, -1);
        if ((int)remaining == 1) {
            ReleaseEntryArray_b7200((char*)&obj->unk10);
            return ((long long (*)(volatile long*, unsigned))operator_delete_sized)(&obj->unk00, 0x38);
        }
    }
    return remaining;  // src: GUESS (low)
}
