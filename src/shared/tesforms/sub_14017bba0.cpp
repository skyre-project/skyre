// name: BSTStaticHashMap<BSPointerHandle<TESObjectREFR>,bool,256>::~BSTStaticHashMap  // src: LE_MAP (matched by reading the code, confidence: high: clears handle-keyed table with 0x1000 bytes of inline entries; ExtraDataList.obj has this destructor in LE map)
// sub_14017bba0 -- clear a 16-byte-entry table: for each live entry (payload pointer at +8) call the entry destructor
// sub_14017eec0(&key, &entry+4) and null the payload, then reset the count/storage fields.

namespace {
// Struct_14017bba0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017bba0_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14017bba0_entry_2) == 0x8, "Struct_14017bba0_entry_2 layout");
}

namespace {
// Struct_14017bba0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017bba0_entry {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_14017bba0_entry) == 0x10, "Struct_14017bba0_entry layout");
}

namespace {
// Struct_14017bba0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017bba0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x1008];
    void* unk1018;  // 1018
};
static_assert(sizeof(Struct_14017bba0_self) == 0x1020, "Struct_14017bba0_self layout");
}
extern "C" void EmptyFunction_7eec0(void*, void*);  // 14017eec0
extern "C" void sub_14017bba0(Struct_14017bba0_self* self) {
    Struct_14017bba0_entry* entry = (Struct_14017bba0_entry*)self->unk1018;  // src: GUESS (medium) table storage base
    if (entry != 0) {
        int remaining = self->unk04;  // src: GUESS (high) loop counter
        while (remaining != 0) {
            --remaining;
            if (entry->unk08 != 0) {  // skip entries with no live payload
                int key = *(int*)entry;  // src: GUESS (low) first dword of entry, passed by address
                try {
                    EmptyFunction_7eec0(&key, ((Struct_14017bba0_entry_2*)entry)->unk04);
                } catch (...) { throw; }
                entry->unk08 = 0;
            }
            ++entry;
        }
        *(long long*)&self->unk04 = 0;
        self->unk1018 = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
