// name: ClearEntries  // src: GUESS (confidence: medium) (walks a 0x18-stride entry array at self+0xD8, releases live slots via callback, then zeroes count an)

namespace {
// Struct_14073dce0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073dce0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14073dce0_entries_2) == 0x10, "Struct_14073dce0_entries_2 layout");
}

namespace {
// Struct_14073dce0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073dce0_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073dce0_entries) == 0x18, "Struct_14073dce0_entries layout");
}

namespace {
// Struct_14073dce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073dce0_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeCursor;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0xC8];
    void* entries;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_14073dce0_self) == 0xE0, "Struct_14073dce0_self layout");
}
extern "C" void EmptyFunction_3de40();  // 14073de40

extern "C" void sub_14073dce0(Struct_14073dce0_self* self /* src: GUESS (high) */) {
    try {
        Struct_14073dce0_entries* entries = (Struct_14073dce0_entries*)self->entries;  // src: GUESS (medium)
        if (entries) {
            unsigned int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entries->next) {
                        ((void (*)(char*, char*))EmptyFunction_3de40)((char*)entries, (char*)((Struct_14073dce0_entries_2*)entries)->mappedItem);
                        entries->next = 0;
                    }
                    ++entries;
                } while (remaining);
            }
            *(long long*)&self->capacity = 0;
            self->entries = 0;
            self->freeCursor = 0;
        } else {
            *(long long*)&self->capacity = 0;
            self->freeCursor = 0;
        }
    } catch (...) {
        throw;
    }
}
