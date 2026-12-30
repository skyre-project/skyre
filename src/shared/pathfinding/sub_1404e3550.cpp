// name: PathfindingContext::ClearEntries  // src: GUESS (confidence: low) (walks 0x18-byte entry array at +0x618, tears down live entries via callee, zeroes count and pointer;)
// sub_1404e3550: cloned from sub_1404e1f50 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears the 0x18-byte entry array at a1+0x618 (calling sub_1404e3630 per live entry), then zeroes the count/pointer fields.

namespace {
// Struct_1404e3550_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e3550_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404e3550_entry_2) == 0x10, "Struct_1404e3550_entry_2 layout");
}

namespace {
// Struct_1404e3550_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e3550_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e3550_entry) == 0x18, "Struct_1404e3550_entry layout");
}

namespace {
// Struct_1404e3550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e3550_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFreeIndex;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x608];
    void* entries;  // 618  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e3550_self) == 0x620, "Struct_1404e3550_self layout");
}
extern "C" void EmptyFunction_e3630(void*, void*);  // 1404e3630

extern "C" void sub_1404e3550(Struct_1404e3550_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1404e3550_entry* entry = (Struct_1404e3550_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // only live entries (non-zero field at +0x10) need teardown
                    if (entry->next) {
                        EmptyFunction_e3630(entry, ((Struct_1404e3550_entry_2*)entry)->payload);
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
            }
            *(long long*)&self->capacity = 0;
            self->entries = 0;
            self->lastFreeIndex = 0;
        } else {
            *(long long*)&self->capacity = 0;
            self->lastFreeIndex = 0;
        }
    } catch (...) {
        throw;
    }
}
