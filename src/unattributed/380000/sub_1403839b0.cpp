// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks entry block, destroys occupied values and keys, resets count and block pointer)
// sub_1403839b0: cloned from sub_140449590 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403839b0 -- hash-map style clear: walk the 0x18-byte entry block at +0x198 (count at +4); for
// every occupied entry (link at +0x10 != 0) destroy the value (sub_140384ed0(entry, &entry->value)),
// clear the link and destroy the key (sub_140eb1100). Then reset the counters at +4/+8/+0xc and drop
// the block pointer.

namespace {
// Struct_1403839b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403839b0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403839b0_entry_2) == 0x10, "Struct_1403839b0_entry_2 layout");
}

namespace {
// Struct_1403839b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403839b0_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1403839b0_self_2) == 0x8, "Struct_1403839b0_self_2 layout");
}

namespace {
// Struct_1403839b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403839b0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1403839b0_entry) == 0x18, "Struct_1403839b0_entry layout");
}

namespace {
// Struct_1403839b0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTScatterTable (confidence: medium), field names from there)
struct Struct_1403839b0_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C
    unsigned char _pad_10[0x188];
    char* unk198;  // 198
};
static_assert(sizeof(Struct_1403839b0_self) == 0x1A0, "Struct_1403839b0_self layout");
}
extern "C" void EmptyFunction_84ed0(void* entry, void* value);  // 140384ed0
extern "C" void BSFixedString_Release(void* key);  // 140eb1100

namespace {
struct KeyGuard {  // the key is destroyed even if the value dtor unwinds
    char* key;  // src: GUESS (medium)
    ~KeyGuard() { BSFixedString_Release(key); }
};
}

extern "C" void sub_1403839b0(Struct_1403839b0_self* self) {
    Struct_1403839b0_entry* entry = (Struct_1403839b0_entry*)self->unk198;  // src: GUESS (medium) first entry of the block
    if (entry) {
        for (unsigned remaining = ((Struct_1403839b0_self_2*)self)->unk04; remaining; ++entry) {  // src: GUESS (medium) entry count
            --remaining;
            if (entry->unk10) {
                KeyGuard guard = {(char*)entry};  // src: GUESS (low)
                EmptyFunction_84ed0(entry, ((Struct_1403839b0_entry_2*)entry)->unk08);
                entry->unk10 = 0;
            }
        }
        *(long long*)&((Struct_1403839b0_self_2*)self)->unk04 = 0;
        self->unk198 = 0;
        self->capacity = 0;
    } else {
        *(long long*)&((Struct_1403839b0_self_2*)self)->unk04 = 0;
        self->capacity = 0;
    }
}
