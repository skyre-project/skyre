// name: ReleaseEntryTable  // src: GUESS (confidence: low) (walks 0x18-stride table at +0x618, releases non-null entries, zeroes count and table pointer)
// Walks the 0x18-stride entry table at +0x618, releasing non-null entries via sub_14079acf0, then resets counters.

namespace {
// Struct_14079a2f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079a2f0_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14079a2f0_entry) == 0x18, "Struct_14079a2f0_entry layout");
}

namespace {
// Struct_14079a2f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14079a2f0_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x608];
    void* unk618;  // 618
};
static_assert(sizeof(Struct_14079a2f0_self) == 0x620, "Struct_14079a2f0_self layout");
}
extern "C" void EmptyFunction_9acf0();  // 14079acf0

extern "C" void sub_14079a2f0(Struct_14079a2f0_self* self /* src: GUESS (medium) receiver whose table is cleared */) {
    try {
        Struct_14079a2f0_entry* entry = (Struct_14079a2f0_entry*)self->unk618;  // src: GUESS (medium) current table entry
        if (entry) {
            unsigned remaining = self->unk04;  // src: GUESS (medium) entry count
            if (remaining) {
                do {
                    --remaining;
                    if (entry->unk10) {
                        EmptyFunction_9acf0();
                        entry->unk10 = 0;
                    }
                    ++entry;
                } while (remaining);
            }
            *(long long*)&self->unk04 = 0;
            self->unk618 = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->unk04 = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
