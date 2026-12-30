// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entry block, destroys occupied values and keys, then resets count and block pointer)
// sub_140449590 -- hash-map style clear: walk the 0x18-byte entry block at +0x198 (count at +4); for
// every occupied entry (link at +0x10 != 0) destroy the value (sub_140449850(entry, &entry->value)),
// clear the link and destroy the key (sub_140eb1100). Then reset the counters at +4/+8/+0xc and drop
// the block pointer.

namespace {
// Struct_140449590_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140449590_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140449590_entry_2) == 0x10, "Struct_140449590_entry_2 layout");
}

namespace {
// Struct_140449590_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140449590_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140449590_self_2) == 0x8, "Struct_140449590_self_2 layout");
}

namespace {
// Struct_140449590_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140449590_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140449590_entry) == 0x18, "Struct_140449590_entry layout");
}

namespace {
// Struct_140449590_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_140449590_self {
    unsigned char _pad_0[0xC];
    unsigned int good;  // 0C
    unsigned char _pad_10[0x188];
    char* entries;  // 198  src: GUESS (medium)
};
static_assert(sizeof(Struct_140449590_self) == 0x1A0, "Struct_140449590_self layout");
}
extern "C" void EmptyFunction_49850(void* entry /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */);  // 140449850
extern "C" void BSFixedString_Release(void* key /* src: GUESS (medium) */);  // 140eb1100

namespace {
struct KeyGuard {  // the key is destroyed even if the value dtor unwinds
    char* e;  // src: GUESS (medium) entry whose key is destroyed
    ~KeyGuard() { BSFixedString_Release(e); }
};
}

extern "C" void sub_140449590(Struct_140449590_self* self) {
    Struct_140449590_entry* entry = (Struct_140449590_entry*)self->entries;  // src: GUESS (high) first entry of the block
    if (entry) {
        for (unsigned remaining = ((Struct_140449590_self_2*)self)->capacity; remaining; ++entry) {  // src: GUESS (medium) entries left to visit
            --remaining;
            if (entry->next) {  // occupied entry: link is non-null
                KeyGuard keyGuard = {(char*)entry};  // src: GUESS (low) RAII so the key is destroyed on unwind
                EmptyFunction_49850(entry, ((Struct_140449590_entry_2*)entry)->entryValue);
                entry->next = 0;
            }
        }
        *(long long*)&((Struct_140449590_self_2*)self)->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)&((Struct_140449590_self_2*)self)->capacity = 0;
        self->good = 0;
    }
}
