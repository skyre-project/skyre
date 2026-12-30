// name: TESFormSlotTable::Destroy  // src: GUESS (confidence: low) (frees 0x18-byte slot array at self+0x28, destroys entries, then tail-calls base cleanup on self+8)
// Tears down self's 0x18-byte slot array at self+0x28 under a once-guarded lock, then tail-calls sub_1401fd670(self+8).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f9120_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f9120_entry {
    unsigned char _pad_0[0x8];
    unsigned char formsTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9120_entry) == 0x10, "Struct_1401f9120_entry layout");
}

namespace {
// Struct_1401f9120_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f9120_slots {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9120_slots) == 0x18, "Struct_1401f9120_slots layout");
}

namespace {
// Struct_1401f9120_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9120_self {
    unsigned char _pad_0[0x8];
    unsigned char scatterTable[0x4];           // 08  src: GUESS (medium)
    int capacity;                          // 0C  src: GUESS (medium)
    void* unk10;                        // 10
    unsigned char _pad_18[0x10];
    void* slots;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f9120_self) == 0x30, "Struct_1401f9120_self layout");
}
extern "C" unsigned long long BSContainer_ClearHashMap(void* self, unsigned char freeArray);  // 1401fc460
extern "C" void sub_1401fd670(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTScatterTableBase_unsigned_int_BGSConstructFormsMap_dtor(void* self);  // 1401fd730
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1401f9120(Struct_1401f9120_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1401f9120_slots* slots = (Struct_1401f9120_slots*)self->slots;  // src: GUESS (medium)
        if (slots) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                char** slot = (char**)&slots->next;  // src: GUESS (medium)
                do {
                    --remaining;
                    if (*slot) {
                        // Each live slot owns an entry that must be destroyed before the array is freed.
                        Struct_1401f9120_entry* entry = (Struct_1401f9120_entry*)slot[-1];  // src: GUESS (medium)
                        if (entry) {
                            BSContainer_ClearHashMap(entry, 1);
                            BSTScatterTableBase_unsigned_int_BGSConstructFormsMap_dtor(&entry->formsTable);
                            operator_delete_sized(entry, 0x30);
                        }
                        *slot = 0;
                    }
                    slot += 3;
                } while (remaining);
                slots = (Struct_1401f9120_slots*)self->slots;
            }
            // Lazily initialise the allocator guard before freeing the slot array
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(slots, false);
            self->capacity = 0;
            self->slots = 0;
        } else {
            self->capacity = 0;
        }
        self->unk10 = 0;
    } catch (...) {
        throw;
    }
    sub_1401fd670(&self->scatterTable);
}
