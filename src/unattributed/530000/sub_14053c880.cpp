// name: ClearSlotArray  // src: GUESS (confidence: medium) (releases owned entries in 0x18-byte slot array, optionally frees array via MemoryManager::Deallocate)
// sub_14053c880: clear/release slot array of object at a1 (+0x28 array, +0xC count); if a2, also reset under lock sub_140cde6a0.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "free_global_block.h"
#include "global_names.h"  // global names

namespace {
// Struct_14053c880_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14053c880_entry {
    char* mappedArray;  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14053c880_slotArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c880_slotArray {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14053c880_slotArray) == 0x18, "Struct_14053c880_slotArray layout");
}

// Opaque_14053c880_arrayToFree: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053c880_arrayToFree;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14053c880(clib::BSTScatterTable* self /* src: GUESS (high) */, bool resetSlots /* src: GUESS (medium) */) {
    Struct_14053c880_slotArray* slotArray = (Struct_14053c880_slotArray*)self->entries;  // src: GUESS (high) (array base at +0x28)
    if (!slotArray) {
        *(s64*)&self->capacity = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_14053c880_self)
        self->good = 0;
        return;
    }
    int count = self->capacity;  // src: GUESS (high) (count at +0xC)
    if (count) {
        char* entry = (char*)&slotArray->next;  // src: GUESS (medium) (16-byte header, 0x18-byte entries)
        do {
            --count;
            if (*(void**)entry) {
                clib::BSTArray<void>* slotObj = (clib::BSTArray<void>*)((Struct_14053c880_entry*)entry)[-1].mappedArray;  // src: GUESS (medium) (owned object pointer)
                if (slotObj) {
                    char* slotBase;  // src: GUESS (medium) (embedded sub-object)
                    if (slotObj->data) {
                        BSTArrayHeapAllocator_Deallocate(slotObj);
                        slotBase = (char*)&slotObj->size;
                        slotObj->size = 0;
                    } else {
                        slotBase = (char*)&slotObj->size;
                    }
                    BSTArrayBase_dtor_e0ca0(slotBase);
                    BSTArrayHeapAllocator_dtor(slotObj);
                    operator_delete_sized(slotObj, 0x18);
                }
                *(void**)entry = 0;
            }
            entry += 0x18;
        } while (count);
        count = self->capacity;
    }
    if (resetSlots) {
        Opaque_14053c880_arrayToFree* arrayToFree = (Opaque_14053c880_arrayToFree*)self->entries;  // src: GUESS (medium) (array handed to allocator)
        FreeGameBlock(arrayToFree);
        self->capacity = 0;
        self->entries = 0;
        count = 0;
    }
    self->free = count;
    self->good = count;
}
