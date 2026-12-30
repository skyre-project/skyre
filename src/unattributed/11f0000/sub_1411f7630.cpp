// name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (drops a reference on each 16-byte entry, frees the buffer and runs the array base destructors)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1411f7630_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f7630_entryObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x20];
    int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411f7630_entryObj) == 0x30, "Struct_1411f7630_entryObj layout");
}

namespace {
// Struct_1411f7630_base_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411f7630_base::unk00; class not known)
struct Struct_1411f7630_base_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f7630_base_unk00) == 0x10, "Struct_1411f7630_base_unk00 layout");
}

namespace {
// Struct_1411f7630_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f7630_base {
    Struct_1411f7630_base_unk00* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411f7630_base) == 0x18, "Struct_1411f7630_base layout");
}
// sub_1411f7630: release refcounted array entries at a1[1..], reset count at a1+0x10, then tail-call sub_140ce0f30.
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_1411f7630(Struct_1411f7630_base* refArray /* src: GUESS (medium) */) {
    Struct_1411f7630_base* base = refArray;  // src: GUESS (medium)
    if (refArray->entries) {
        unsigned entryCount = base->entryCount;  // src: GUESS (medium) entry count
        if (entryCount) {
            char* entrySlot = (char*)&refArray->entries->unk08;  // src: GUESS (medium) first entry slot
            unsigned remaining = entryCount;  // src: GUESS (high) loop counter
            do {
                Struct_1411f7630_entryObj* entryObj = (Struct_1411f7630_entryObj*)*(void**)entrySlot;  // src: GUESS (medium) refcounted entry
                // Drop one reference; on last release call the object's vtable slot 0 (destructor).
                if (entryObj && _InterlockedExchangeAdd((volatile long*)&entryObj->refCount, -1) == 1)
                    ((PolymorphicObject*)entryObj)->DeletingDtor(1);
                entrySlot += 16;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(refArray);
        base->entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->entryCount);
    BSTArrayHeapAllocator_dtor(refArray);
}
