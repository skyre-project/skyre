// name: BGSSoundDescriptorForm::ClearEntries  // src: GUESS (confidence: low) (loops a 0x18-byte element array releasing entries via a callee, then zeroes count, capacity and data)
// sub_14032aa70: cloned from sub_14073dce0 (same instruction shape; address references re-pointed by shapeclone.py)

namespace {
// Struct_14032aa70_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032aa70_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14032aa70_entries_2) == 0x10, "Struct_14032aa70_entries_2 layout");
}

namespace {
// Struct_14032aa70_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032aa70_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032aa70_entries) == 0x18, "Struct_14032aa70_entries layout");
}

namespace {
// Struct_14032aa70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14032aa70_self {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0xC8];
    void* entries;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_14032aa70_self) == 0xE0, "Struct_14032aa70_self layout");
}
extern "C" void EmptyFunction_2ac80(void*, void*);  // 14032ac80

extern "C" void sub_14032aa70(Struct_14032aa70_self* self /* src: GUESS (low) */) {
    try {
        // Element array at +0xD8; each element is 0x18 bytes, with a pointer-sized field at +0x10.
        Struct_14032aa70_entries* entries = (Struct_14032aa70_entries*)self->entries;  // src: GUESS (low)
        if (entries) {
            unsigned int count = self->count;  // src: GUESS (low)
            if (count) {
                do {
                    --count;
                    if (entries->next) {
                        // Callee releases the entry's owned pointer; its name is not known yet.
                        EmptyFunction_2ac80(entries, ((Struct_14032aa70_entries_2*)entries)->unk08);
                        entries->next = 0;
                    }
                    ++entries;
                } while (count);
            }
            *(long long*)&self->count = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->count = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
