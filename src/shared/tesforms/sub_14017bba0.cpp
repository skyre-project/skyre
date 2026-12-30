// name: BSTStaticHashMap<BSPointerHandle<TESObjectREFR>,bool,256>::~BSTStaticHashMap  // src: LE_MAP (matched by reading the code, confidence: high: clears handle-keyed table with 0x1000 bytes of inline entries; ExtraDataList.obj has this destructor in LE map)
// sub_14017bba0 -- clear a 16-byte-entry table: for each live entry (payload pointer at +8) call the entry destructor
// sub_14017eec0(&key, &entry+4) and null the payload, then reset the count/storage fields.

namespace {
// Struct_14017bba0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017bba0_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char storedValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bba0_entry_2) == 0x8, "Struct_14017bba0_entry_2 layout");
}

namespace {
// Struct_14017bba0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017bba0_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bba0_entry) == 0x10, "Struct_14017bba0_entry layout");
}

namespace {
// Struct_14017bba0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017bba0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeCount;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x1008];
    void* entries;  // 1018  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bba0_self) == 0x1020, "Struct_14017bba0_self layout");
}
extern "C" void EmptyFunction_7eec0(void*, void*);  // 14017eec0
extern "C" void sub_14017bba0(Struct_14017bba0_self* self) {
    Struct_14017bba0_entry* entry = (Struct_14017bba0_entry*)self->entries;  // src: GUESS (medium) table storage base
    if (entry != 0) {
        int remaining = self->capacity;  // src: GUESS (high) loop counter
        while (remaining != 0) {
            --remaining;
            if (entry->next != 0) {  // skip entries with no live payload
                int key = *(int*)entry;  // src: GUESS (low) first dword of entry, passed by address
                try {
                    EmptyFunction_7eec0(&key, ((Struct_14017bba0_entry_2*)entry)->storedValue);
                } catch (...) { throw; }
                entry->next = 0;
            }
            ++entry;
        }
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeCount = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeCount = 0;
    }
}
