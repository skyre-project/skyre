// name: BSTHashMapBase::BSTHashMapBase  // src: GUESS (confidence: low) (zeroes five slots, refs owner at +8, allocates three zeroed hash-style blocks via MemoryManager)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14158eaf0_block1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158eaf0_block1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14158eaf0_block1) == 0x10, "Struct_14158eaf0_block1 layout");
}

namespace {
// Struct_14158eaf0_block2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158eaf0_block2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14158eaf0_block2) == 0x10, "Struct_14158eaf0_block2 layout");
}

namespace {
// Struct_14158eaf0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158eaf0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14158eaf0_refObj) == 0x10, "Struct_14158eaf0_refObj layout");
}

// Opaque_14158eaf0_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158eaf0_refObj;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_14158eaf0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158eaf0_table {
    unsigned long long unk00;           // 00
    unsigned long long entries;           // 08  src: GUESS (low)
    unsigned long long slots;           // 10  src: GUESS (low)
    unsigned long long indices;           // 18  src: GUESS (low)
    unsigned long long refObject;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158eaf0_table) == 0x28, "Struct_14158eaf0_table layout");
}
// Constructs a 5-slot table object: zeroes slots, refs a2, allocates and zero-fills three MM blocks.

extern "C" void* sub_14158eaf0(Struct_14158eaf0_table* table /* src: GUESS (medium) */, Opaque_14158eaf0_refObj* refObj /* src: GUESS (medium) */) {
    table->unk00 = 0;
    table->entries = 0;
    table->slots = 0;
    table->indices = 0;
    table->refObject = (unsigned long long)refObj;
    if (refObj)
        _InterlockedIncrement((volatile long*)((Struct_14158eaf0_refObj*)refObj)->refCount);  // refcount at +8
    Struct_14158eaf0_block1* block1 = (Struct_14158eaf0_block1*)MemoryManager::Instance().Allocate(0xBFFF4ull, 0, false);  // src: GUESS (medium)
    u64 count1 = 0xFFFF;  // src: GUESS (low)
    if (block1) {
        u64 slotsLeft = 0xFFFF;  // src: GUESS (low)
        char* cursor = (char*)&block1->unk08;  // src: GUESS (low)
        do {
            *(unsigned long long*)(cursor - 8) = 0;
            *(unsigned int*)cursor = 0;
            cursor += 12;
            --slotsLeft;
        } while (slotsLeft);
    } else {
        block1 = 0;
    }
    table->entries = (unsigned long long)block1;
    Struct_14158eaf0_block2* block2 = (Struct_14158eaf0_block2*)MemoryManager::Instance().Allocate(0xFFFF0ull, 0, false);  // src: GUESS (medium)
    if (block2) {
        char* cursor = (char*)&block2->unk08;  // src: GUESS (low)
        do {
            *(unsigned long long*)(cursor - 8) = 0;
            *(unsigned long long*)cursor = 0;
            cursor += 16;
            --count1;
        } while (count1);
    } else {
        block2 = 0;
    }
    table->slots = (unsigned long long)block2;
    table->indices = (unsigned long long)MemoryManager::Instance().Allocate(0x5FFFAull, 0, false);  // src: GUESS (low)
    return table;  // src: GUESS (low)
}
