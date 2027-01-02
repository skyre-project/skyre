// name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (drops a reference on each 16-byte entry, frees the buffer and runs the array base destructors)
#include "polymorphic_object.h"
#include "types/_nested.h"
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

// sub_1411f7630: release refcounted array entries at a1[1..], reset count at a1+0x10, then tail-call sub_140ce0f30.
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_1411f7630(clib::BSTArray<void>* refArray /* src: GUESS (medium) */) {
    clib::BSTArray<void>* base = refArray;  // src: GUESS (medium)
    if (refArray->data) {
        unsigned entryCount = base->size;  // src: GUESS (medium) entry count
        if (entryCount) {
            char* entrySlot = (char*)&((Struct_1411f7630_base_unk00 *)refArray->data)->unk08;  // src: GUESS (medium) first entry slot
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
        base->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->size);
    BSTArrayHeapAllocator_dtor(refArray);
}
