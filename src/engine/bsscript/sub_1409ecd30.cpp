// name: RefCountedPtr::Release  // src: GUESS (confidence: low) (atomic decrement, then destroy and free 0x68-byte object)
#include <intrin.h>

namespace {
// Struct_1409ecd30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ecd30_obj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ecd30_obj) == 0x48, "Struct_1409ecd30_obj layout");
}

extern "C" void BSTHashMap_dtor_9c8f0(void* p);  // 14029c8f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1409ecd30(volatile long** slot /* src: GUESS (medium) */) {
    volatile Struct_1409ecd30_obj* obj = (Struct_1409ecd30_obj*)*slot;  // src: GUESS (medium)
    if (obj) {
        long refCount = _InterlockedExchangeAdd(&obj->refCount, -1);  // src: GUESS (high)
        if (refCount == 1) {
            // Last reference: destroy the two embedded members, then free the 0x68-byte block.
            BSTHashMap_dtor_9c8f0((char*)&obj->unk40);
            BSTHashMap_dtor_9c8f0((char*)&obj->unk10);
            operator_delete_sized((void*)obj, 0x68);
        }
    }
}
