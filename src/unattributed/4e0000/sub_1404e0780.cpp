// name: PathingFactoryManager::ClearCreatorTable  // src: GUESS (confidence: medium) (walks 0x18-byte entries at +0x618 destroying occupied pairs, then resets count/capacity/cursor; clas)
// sub_1404e0780 -- clear the pathing factory manager's id -> creator table (entries 0x18 @+0x618, capacity +4):
// destroy each occupied entry's (key, value) pair (sub_1404e0990, trivial) and mark it empty, then reset
// capacity/free (+4/+8), the entry pointer and the free cursor (+0xc). The inline entry storage is not freed.

namespace {
// Struct_1404e0780_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e0780_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e0780_entry_2) == 0x10, "Struct_1404e0780_entry_2 layout");
}

namespace {
// Struct_1404e0780_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e0780_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e0780_entry) == 0x18, "Struct_1404e0780_entry layout");
}

namespace {
// Struct_1404e0780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e0780_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x608];
    void* entries;  // 618  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e0780_self) == 0x620, "Struct_1404e0780_self layout");
}
extern "C" void EmptyFunction_e0990(void* key, void* value);  // 1404e0990
extern "C" void sub_1404e0780(Struct_1404e0780_self* self) {
    Struct_1404e0780_entry* entry = (Struct_1404e0780_entry*)self->entries;  // src: GUESS (medium) table entry cursor
    if (entry) {
        for (unsigned remaining = self->capacity; remaining;) {  // src: GUESS (medium) entries left to visit
            --remaining;
            if (entry->next) {
                EmptyFunction_e0990(entry, ((Struct_1404e0780_entry_2*)entry)->mappedValue);
                entry->next = 0;
            }
            ++entry;
        }
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        // no entry storage: only the counters need resetting
        *(unsigned long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
