// name: BSTHashMap<unsigned int,TESForm *>::~BSTHashMap  // src: LE_MAP (matched by reading the code, confidence: high: clears entries and frees the table of the all-forms map; LE map has it in TESForm.obj)
// Clears the entry array at this+0x20 (count at +4), resets header fields, releases the pool via sub_140cde6a0.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401e7540_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7540_entries {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401e7540_entries) == 0x18, "Struct_1401e7540_entries layout");
}

namespace {
// Struct_1401e7540_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_1401e7540_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04
    unsigned char _pad_8[0x4];
    int good;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20
};
static_assert(sizeof(Struct_1401e7540_self) == 0x28, "Struct_1401e7540_self layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_c8150();  // 1401c8150
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1401e7540(Struct_1401e7540_self* self /* src: GUESS (medium) */) {
    Struct_1401e7540_entries* entries = (Struct_1401e7540_entries*)self->entries;  // src: GUESS (medium)
    if (entries) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entries->unk10) {
                    BSTScatterTableKernel_NoOpFunctor_c8150();
                    entries->unk10 = 0;
                }
                ++entries;
            } while (remaining);
            entries = (Struct_1401e7540_entries*)self->entries;
        }
        // Lazily initialise the pool guard before releasing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->good = 0;
    }
}
