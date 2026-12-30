// name: ScopedRefHandle::Release  // src: GUESS (confidence: low) (decrements refcount at a1+8 via interlocked add, destroys two subobjects and frees 0x68 block on las)
// sub_1409f1190: release refcounted handle at a1+8; on last ref destroy sub-objects and free block (size 0x68)
#include <intrin.h>

namespace {
// Struct_1409f1190_refCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1190_refCount {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char firstMap[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondMap[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409f1190_refCount) == 0x48, "Struct_1409f1190_refCount layout");
}

namespace {
// Struct_1409f1190_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f1190_self {
    unsigned char _pad_0[0x8];
    void* sharedMaps;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409f1190_self) == 0x18, "Struct_1409f1190_self layout");
}
extern "C" void BSTHashMap_dtor_9c8f0(void*);  // 14029c8f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_1409f1190(Struct_1409f1190_self* handle /* src: GUESS (medium) */) {
    Struct_1409f1190_self* self = handle;
    volatile Struct_1409f1190_refCount* refCount = (Struct_1409f1190_refCount*)self->sharedMaps;  // src: GUESS (medium)
    self->unk10 = 0;
    if (refCount) {
        // last reference: destroy both sub-objects, then free the 0x68-byte block
        if (_InterlockedExchangeAdd(&refCount->refCount, -1) == 1) {
            BSTHashMap_dtor_9c8f0((char*)&refCount->secondMap);
            BSTHashMap_dtor_9c8f0((char*)&refCount->firstMap);
            operator_delete_sized((void*)refCount, 0x68);
            return;
        }
    }
}
