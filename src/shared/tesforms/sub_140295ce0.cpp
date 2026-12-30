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
    long long next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140295ce0_entry) == 0x10, "Struct_140295ce0_entry layout");
}

namespace {
// Struct_140295ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140295ce0_self {
    unsigned char _pad_0[0x8];
    unsigned char entryArray[0x4];           // 08  src: GUESS (low)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (low)
    unsigned int freeIndex;                 // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140295ce0_self) == 0x30, "Struct_140295ce0_self layout");
}
extern "C" void EmptyFunction_97b70(void*, void*);  // 140297b70
extern "C" void BSTArray_ClearAndFree_97aa0(void* p);  // 140297aa0

extern "C" void sub_140295ce0(Struct_140295ce0_self* owner /* src: GUESS (medium) */) {
    Struct_140295ce0_self* self = owner;
    Struct_140295ce0_entry* entry = (Struct_140295ce0_entry*)self->entries;  // src: GUESS (medium) first entry of the 16-byte array
    unsigned count;  // src: GUESS (medium) entries left to visit
    if (entry) {
        count = self->capacity;
        if (count) {
            do {
                --count;
                // Only entries with a non-null slot at +8 own a resource to release.
                if (entry->next) {
                    EmptyFunction_97b70(entry, ((Struct_140295ce0_entry_2*)entry)->unk04);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            count = self->capacity;
        }
    } else {
        self->capacity = 0;
        count = 0;
    }
    self->freeCount = count;
    self->freeIndex = count;
    BSTArray_ClearAndFree_97aa0(&self->entryArray);
}
