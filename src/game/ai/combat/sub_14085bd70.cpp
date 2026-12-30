// name: CombatSlotArray::ClearSlots  // src: GUESS (confidence: medium) (walks 0x18-byte slots at +0x28, frees each entry, zeroes count/counters, tail-calls base cleanup)
// Tears down the slot array at self+0x28 (count at +0xC), resets counters at +0x10/+0x14, tail-calls sub_1408607f0(self+8).
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_14085bd70_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14085bd70_slot {
    char* reservation;  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14085bd70_slotArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085bd70_slotArray {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085bd70_slotArray) == 0x18, "Struct_14085bd70_slotArray layout");
}

namespace {
// Struct_14085bd70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085bd70_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14085bd70_self) == 0x10, "Struct_14085bd70_self layout");
}

namespace {
// Struct_14085bd70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085bd70_entry {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14085bd70_entry) == 0x20, "Struct_14085bd70_entry layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long sub_1408607f0(void* p);

extern "C" __int64 sub_14085bd70(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    Struct_14085bd70_slotArray* slotArray = (Struct_14085bd70_slotArray*)*(char**)&self->entries;  // src: GUESS (medium) array base from +0x28
    int remaining;  // src: GUESS (medium) slot count countdown
    if (slotArray) {
        remaining = self->capacity;
        if (remaining) {
            char* slot = (char*)&slotArray->next;  // src: GUESS (medium) walks 0x18-byte slots
            do {
                --remaining;
                if (*(void**)slot) {
                    Struct_14085bd70_entry* entry = (Struct_14085bd70_entry*)((Struct_14085bd70_slot*)slot)[-1].reservation;  // src: GUESS (medium) entry owned by slot
                    if (entry) {
                        if (entry->entries) {
                            BSTArrayHeapAllocator_Deallocate(&entry->entries);
                            entry->count = 0;
                        }
                        BSTArrayBase_dtor_e0ca0(&entry->count);
                        BSTArrayHeapAllocator_dtor(&entry->entries);
                        operator_delete_sized(entry, 0x20);
                    }
                    *(void**)slot = 0;
                }
                slot += 0x18;
            } while (remaining);
            remaining = self->capacity;
        }
    } else {
        self->capacity = 0;
        remaining = 0;
    }
    self->free = remaining;
    self->good = remaining;
    return sub_1408607f0(((Struct_14085bd70_self*)self)->unk08);
}
