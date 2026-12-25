// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (walks the entry storage destroying occupied entries, then zeroes capacity, storage pointer and free )
// sub_140456e00 -- clear a fixed-storage hash table whose 0x18-byte entries live at +0x1818 (capacity at +4):
// every occupied entry (next pointer at +0x10 non-null) gets its value destroyed (sub_14045ada0(entry, &entry->value),
// a no-op in retail), its next cleared and sub_140eb1100(entry) run on its key; then capacity/free count (+4/+8,
// one qword store), the storage pointer and the free cursor (+0xc) are zeroed. EH frame: the two calls are
// separate unwind states (entry-scope cleanup objects).

namespace {
// Struct_140456e00_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140456e00_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140456e00_self_2) == 0x8, "Struct_140456e00_self_2 layout");
}

namespace {
// Struct_140456e00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140456e00_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x1808];
    void* unk1818;  // 1818
};
static_assert(sizeof(Struct_140456e00_self) == 0x1820, "Struct_140456e00_self layout");
}
extern "C" void EmptyFunction_5ada0(void* entry, void* value);  // 14045ada0
extern "C" void BSFixedString_Release(void* key);  // 140eb1100

namespace {
struct Entry {
    void* key;
    void* value;
    Entry* next;
};
struct KeyGuard {
    Entry* e;
    __forceinline ~KeyGuard() { BSFixedString_Release(e); }
};
}

extern "C" void sub_140456e00(Struct_140456e00_self* self) {
    Entry* entry = (Entry*)self->unk1818;  // src: GUESS (medium) current entry cursor
    if (entry) {
        for (unsigned remaining = ((Struct_140456e00_self_2*)self)->unk04; remaining; ++entry) {  // src: GUESS (medium) capacity countdown
            --remaining;
            if (entry->next) {
                // KeyGuard runs sub_140eb1100 on the key when this scope unwinds
                KeyGuard keyGuard = {entry};  // src: GUESS (medium) entry-scope cleanup
                EmptyFunction_5ada0(entry, &entry->value);
                entry->next = 0;
            }
        }
        *(unsigned long long*)&((Struct_140456e00_self_2*)self)->unk04 = 0;
        self->unk1818 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&((Struct_140456e00_self_2*)self)->unk04 = 0;
        self->unk0C = 0;
    }
}
