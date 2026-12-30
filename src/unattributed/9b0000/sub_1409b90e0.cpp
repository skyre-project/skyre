// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement on self, on last ref tears down members and frees 0x78-byte object)
// Refcounted release: on the last reference tears down members at +0x50/+0x20 and the two
// refcounted sub-objects at +0x10/+0x08, then frees the 0x78-byte object.
#include "types/Struct_1409b5d90.h"
#include <intrin.h>

namespace {
// Struct_1409b90e0_subObj08: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b90e0_subObj08 {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char firstName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b90e0_subObj08) == 0x18, "Struct_1409b90e0_subObj08 layout");
}

namespace {
// Struct_1409b90e0_subObj10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b90e0_subObj10 {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char firstName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b90e0_subObj10) == 0x18, "Struct_1409b90e0_subObj10 layout");
}

extern "C" void sub_1409b7030(void* p);
extern "C" void ClearSharedEntryArray(void* p);  // 1409b7100
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void sub_1409b90e0(Struct_1409b5d90* self /* src: GUESS (medium) refcounted object */) {  // src: GUESS (confidence: low) (read off the code: self -> Struct_1409b5d90)
    if (!self)
        return;
    // Only the thread that drops the count to zero performs teardown.
    if (_InterlockedExchangeAdd((volatile long*)self, -1) == 1) {
        sub_1409b7030(&self->unk50);
        ClearSharedEntryArray(&self->unk20);
        volatile Struct_1409b90e0_subObj10* subObj10 = (Struct_1409b90e0_subObj10*)self->unk10;  // src: GUESS (medium) refcounted sub-object at +0x10
        if (subObj10 && _InterlockedExchangeAdd(&subObj10->refCount, -1) == 1) {
            BSFixedString_Release((char*)&subObj10->secondName);
            BSFixedString_Release((char*)&subObj10->firstName);
            operator_delete_sized((void*)subObj10, 0x18);
        }
        volatile Struct_1409b90e0_subObj08* subObj08 = (Struct_1409b90e0_subObj08*)self->unk08;  // src: GUESS (medium) refcounted sub-object at +0x08
        if (subObj08 && _InterlockedExchangeAdd(&subObj08->refCount, -1) == 1) {
            BSFixedString_Release((char*)&subObj08->secondName);
            BSFixedString_Release((char*)&subObj08->firstName);
            operator_delete_sized((void*)subObj08, 0x18);
        }
        operator_delete_sized(self, 0x78);
    }
}
