// name: BSContainer::ClearHashMap  // src: GUESS (confidence: medium) (deletes every mapped forms map, optionally frees the table; same signature and object file in LE map)
// Tears down the entry table at self+0x28: frees each inner block, then optionally clears the outer array when freeArray is set.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fc460_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc460_slot_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fc460_slot_2) == 0x10, "Struct_1401fc460_slot_2 layout");
}

namespace {
// Struct_1401fc460_entryTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fc460_entryTable {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fc460_entryTable) == 0x18, "Struct_1401fc460_entryTable layout");
}

namespace {
// Struct_1401fc460_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc460_slot {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1401fc460_slot) == 0x20, "Struct_1401fc460_slot layout");
}

// Opaque_1401fc460_entryTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fc460_entryTable;

namespace {
// Struct_1401fc460_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fc460_self {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    unsigned char _pad_18[0x10];
    void* entryTable;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401fc460_self) == 0x30, "Struct_1401fc460_self layout");
}

namespace {
// Struct_1401fc460_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fc460_inner {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1401fc460_inner) == 0x30, "Struct_1401fc460_inner layout");
}
extern "C" void EmptyFunction_fdc30(void*, void*);  // 1401fdc30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_1401fd7f0(void* p);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" unsigned long long sub_1401fc460(Struct_1401fc460_self* self /* src: GUESS (high) */, unsigned char freeArray /* src: GUESS (medium) */) {
    u64 returnValue = freeArray;  // src: GUESS (low)
    Struct_1401fc460_entryTable* entryTable = (Struct_1401fc460_entryTable*)self->entryTable;  // src: GUESS (medium)
    if (entryTable) {
        int entryCount = self->unk0C;  // src: GUESS (medium)
        if (entryCount) {
            char* entry = (char*)&entryTable->unk10;  // src: GUESS (medium)
            do {
                --entryCount;
                if (*(void**)entry) {
                    Struct_1401fc460_inner* inner = (Struct_1401fc460_inner*)*(char**)(entry - 8);  // src: GUESS (medium)
                    if (inner) {
                        Struct_1401fc460_slot* slot = (Struct_1401fc460_slot*)inner->unk28;  // src: GUESS (medium)
                        int slotCount;  // src: GUESS (medium)
                        if (slot) {
                            slotCount = inner->unk0C;
                            if (slotCount) {
                                do {
                                    --slotCount;
                                    if (slot->unk18) {
                                        EmptyFunction_fdc30(slot, ((Struct_1401fc460_slot_2*)slot)->unk08);
                                        slot->unk18 = 0;
                                    }
                                    ++slot;
                                } while (slotCount);
                                slotCount = inner->unk0C;
                            }
                        } else {
                            inner->unk0C = 0;
                            slotCount = 0;
                        }
                        inner->unk10 = slotCount;
                        inner->unk14 = slotCount;
                        sub_1401fd7f0(&inner->unk08);
                        operator_delete_sized(inner, 0x38);
                    }
                    *(void**)entry = 0;
                }
                entry += 0x18;
            } while (entryCount);
            entryCount = self->unk0C;
            returnValue = freeArray;
        }
        if ((unsigned char)returnValue) {
            Opaque_1401fc460_entryTable* outer = (Opaque_1401fc460_entryTable*)self->entryTable;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(outer, 0);
            self->unk0C = 0;
            self->entryTable = 0;
            entryCount = 0;
        }
        self->unk10 = entryCount;
        self->unk14 = entryCount;
    } else {
        *(u64*)&self->unk0C = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
        self->unk14 = 0;
    }
    return returnValue;  // src: GUESS (low)
}
