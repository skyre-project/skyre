// name: ReleaseEntryArray  // src: GUESS (confidence: medium) (releases live 0x18-stride slots, frees the array via MemoryManager::Deallocate, zeroes count and cap)
// Iterates a 0x18-stride entry array at a1->[0x20] (count a1->[4]), releasing each live slot, then resets the array header.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407daed0_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407daed0_refHolder {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407daed0_refHolder) == 0x10, "Struct_1407daed0_refHolder layout");
}

namespace {
// Struct_1407daed0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407daed0_entry {
    unsigned char _pad_0[0x8];
    char* refHolder;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407daed0_entry) == 0x18, "Struct_1407daed0_entry layout");
}

namespace {
// Struct_1407daed0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407daed0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407daed0_self) == 0x28, "Struct_1407daed0_self layout");
}

extern "C" void EmptyFunction_db340();  // 1407db340
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1407daed0(Struct_1407daed0_self* self /* src: GUESS (medium) */) {
    Struct_1407daed0_entry* entry = (Struct_1407daed0_entry*)self->entries;  // src: GUESS (medium) first 0x18-byte entry of the array
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    // Slot is live: tear down its contents before freeing the slot.
                    ((void (*)(char*, char*))EmptyFunction_db340)((char*)entry, (char*)&entry->refHolder);
                    entry->next = 0;
                    Struct_1407daed0_refHolder* refHolder = (Struct_1407daed0_refHolder*)entry->refHolder;  // src: GUESS (medium) refcounted object owned by slot
                    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) == 1)
                        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1407daed0_entry*)self->entries;
        }
        // Lazy one-time init of the memory manager; the flag reads 2 once initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(uint64_t*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        *(uint64_t*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
