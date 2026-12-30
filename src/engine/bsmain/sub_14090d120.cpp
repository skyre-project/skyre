// name: BSTArray_AllocateEntry  // src: GUESS (confidence: medium) (calls ReserveSlot for a 0x30-byte entry, zeroes its fields, sets type 7 and index -1)
// Allocates a 0x30-byte slot via sub_140ce0a20 and zero-initialises its header fields (type 7, index -1).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14090d120_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090d120_slot {
    unsigned long long nameChars;           // 00  src: GUESS (low)
    unsigned int nameLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long commandChars;           // 10  src: GUESS (low)
    unsigned int commandLength;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14090d120_slot) == 0x30, "Struct_14090d120_slot layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* self;
    ~Functor() {}
};
}

extern "C" unsigned sub_14090d120(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium) slot index returned by allocator, 0xFFFFFFFF on failure
    {
        Functor f;  // src: GUESS (medium) allocator callback bound to the array
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        index = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x30);  // src: GUESS (low)
    }
    if (index != 0xFFFFFFFFu) {
        Struct_14090d120_slot* slot = (Struct_14090d120_slot*)(*(char**)array + 0x30LL * (unsigned)index);  // src: GUESS (medium) newly allocated 0x30-byte entry
        slot->nameChars = 0;
        slot->nameLength = 0;
        slot->commandChars = 0;
        slot->commandLength = 0;
        slot->unk20 = 7;
        slot->unk24 = 0xFFFFFFFFu;
        slot->unk28 = 0;
    }
    return index;  // src: GUESS (low)
}
