// name: ClearEntryArray  // src: GUESS (confidence: medium) (releases live 0x18-stride entries via a callback, frees the array at +0x20, zeroes count and capacit)
// Clears a 0x18-stride entry array at self+0x20: releases live entries, frees the array, zeroes header fields.

namespace {
// Struct_140fd6fd0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd6fd0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd6fd0_entry_2) == 0x10, "Struct_140fd6fd0_entry_2 layout");
}

namespace {
// Struct_140fd6fd0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd6fd0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140fd6fd0_entry) == 0x18, "Struct_140fd6fd0_entry layout");
}

namespace {
// Struct_140fd6fd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd6fd0_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140fd6fd0_self) == 0x28, "Struct_140fd6fd0_self layout");
}
extern "C" void EmptyFunction_d8640();  // 140fd8640
extern "C" void MemoryManager_DeallocateTagged_d7cb0(void* array /* src: GUESS (medium) */);  // 140fd7cb0

extern "C" void sub_140fd6fd0(Struct_140fd6fd0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_140fd6fd0_entry* entry = (Struct_140fd6fd0_entry*)self->unk20;  // src: GUESS (medium)
        if (entry) {
            unsigned remaining = self->unk04;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->unk10) {
                        // Release the live entry before its slot is reused.
                        ((void (*)(void*, void*))EmptyFunction_d8640)(entry, ((Struct_140fd6fd0_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140fd6fd0_entry*)self->unk20;
            }
            MemoryManager_DeallocateTagged_d7cb0(entry);
            *(unsigned long long*)&self->unk04 = 0;
            self->unk20 = 0;
            self->unk0C = 0;
        } else {
            *(unsigned long long*)&self->unk04 = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
