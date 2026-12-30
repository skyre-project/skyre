// name: ReleaseRefCountedHolder  // src: GUESS (confidence: low) (atomic decrement of refcount at offset 0; on last ref destroys members at +0x8/+0x10 and frees 0x18 )
// sub_1409b7330: release a refcounted holder (lock-free dec; on last ref, run member cleanups and free 0x18 bytes)
#include <intrin.h>

namespace {
// Struct_1409b7330_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7330_obj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char firstName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b7330_obj) == 0x18, "Struct_1409b7330_obj layout");
}
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void sub_1409b7330(volatile long** holderSlot /* src: GUESS (medium) */) {
    volatile Struct_1409b7330_obj* obj = (Struct_1409b7330_obj*)*holderSlot;  // src: GUESS (medium) refcount is the first field of the object
    if (obj) {
        // Last reference dropped: release the two members, then free the 0x18-byte block.
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            BSFixedString_Release((char*)&obj->secondName);
            BSFixedString_Release((char*)&obj->firstName);
            operator_delete_sized((void*)obj, 0x18);
        }
    }
}
