// name: ClearEntriesAndFreeBuffer  // src: GUESS (confidence: low) (releases owned objects in 0x18-byte entries, frees buffer via MemoryManager::Deallocate, zeroes coun)
// sub_14158a0b0: clear per-entry slots at a1+0x20 (release via sub_14158a200), free block via MM, reset header.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158a0b0_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158a0b0_slot_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14158a0b0_slot_2) == 0x10, "Struct_14158a0b0_slot_2 layout");
}

namespace {
// Struct_14158a0b0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158a0b0_slot {
    unsigned char _pad_0[0x10];
    void* nullPtr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14158a0b0_slot) == 0x18, "Struct_14158a0b0_slot layout");
}

namespace {
struct Struct_14158a0b0_nullPtr;
}

namespace {
// Struct_14158a0b0_nullPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158a0b0_nullPtr {
    unsigned char _pad_0[0x10];
    Struct_14158a0b0_nullPtr* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158a0b0_nullPtr) == 0x18, "Struct_14158a0b0_nullPtr layout");
}

namespace {
// Struct_14158a0b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158a0b0_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* nullPtr;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14158a0b0_self) == 0x28, "Struct_14158a0b0_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];

extern "C" void EmptyFunction_8a200();  // 14158a200

extern "C" void sub_14158a0b0(Struct_14158a0b0_self* arg /* src: GUESS (low) */) {
    try {
        Struct_14158a0b0_self* self = arg;  // src: GUESS (medium) header with entry buffer at +0x20
        Struct_14158a0b0_nullPtr* nullPtr = 0;  // src: GUESS (high) zero constant stored into cleared fields
        Struct_14158a0b0_slot* slot = (Struct_14158a0b0_slot*)self->nullPtr;  // src: GUESS (medium) entry buffer, 0x18-byte entries
        if (slot) {
            int count = self->count;  // src: GUESS (medium) number of entries
            if (count) {
                do {
                    --count;
                    if (slot->nullPtr) {
                        // release the entry's owned object before clearing its slot
                        ((void (*)(void*, void*))&EmptyFunction_8a200)(slot, ((Struct_14158a0b0_slot_2*)slot)->unk08);
                        slot->nullPtr = nullPtr;
                    }
                    ++slot;
                } while (count);
                slot = (Struct_14158a0b0_slot*)self->nullPtr;
            }
            // lazily initialise the memory manager once
            if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            // free the entry buffer through MemoryManager::Deallocate
            MemoryManager_Instance_cbuffer.Deallocate(slot, 0);
            *(uint64_t*)&self->count = 0;
            self->nullPtr = nullPtr;
            self->unk0C = 0;
        } else {
            *(uint64_t*)&self->count = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
