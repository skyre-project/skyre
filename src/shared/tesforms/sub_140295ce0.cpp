// name: LoadedReferenceMap::~LoadedReferenceMap  // src: GUESS (confidence: medium) (clears and frees a form ID table; called for each 0x40-byte map of the loaded reference collection)
// Releases live entries in a 16-byte-stride array at a1+0x28 (count at +0xC), resets counts, tail-calls sub_140297aa0(a1+8).

namespace {
// Struct_140295ce0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140295ce0_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140295ce0_entry_2) == 0x8, "Struct_140295ce0_entry_2 layout");
}

namespace {
// Struct_140295ce0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140295ce0_entry {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140295ce0_entry) == 0x10, "Struct_140295ce0_entry layout");
}

namespace {
// Struct_140295ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140295ce0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140295ce0_self) == 0x30, "Struct_140295ce0_self layout");
}
extern "C" void EmptyFunction_97b70(void*, void*);  // 140297b70
extern "C" void BSTArray_ClearAndFree_97aa0(void* p);  // 140297aa0

extern "C" void sub_140295ce0(Struct_140295ce0_self* owner /* src: GUESS (medium) */) {
    Struct_140295ce0_self* self = owner;
    Struct_140295ce0_entry* entry = (Struct_140295ce0_entry*)self->unk28;  // src: GUESS (medium) first entry of the 16-byte array
    unsigned count;  // src: GUESS (medium) entries left to visit
    if (entry) {
        count = self->unk0C;
        if (count) {
            do {
                --count;
                // Only entries with a non-null slot at +8 own a resource to release.
                if (entry->unk08) {
                    EmptyFunction_97b70(entry, ((Struct_140295ce0_entry_2*)entry)->unk04);
                    entry->unk08 = 0;
                }
                ++entry;
            } while (count);
            count = self->unk0C;
        }
    } else {
        self->unk0C = 0;
        count = 0;
    }
    self->unk10 = count;
    self->unk14 = count;
    BSTArray_ClearAndFree_97aa0(&self->unk08);
}
