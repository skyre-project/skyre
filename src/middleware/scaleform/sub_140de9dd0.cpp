// name: GFxAmpViewStats_HashSet_Find  // src: GUESS (confidence: low) (table and index of an 8-byte key as an iterator, null when it is not there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de9dd0: hashed-table lookup of an 8-byte key; writes {table|null, index|0} to a2 and returns a2.

namespace {
// Struct_140de9dd0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140de9dd0_unk10_el {
    unsigned char entries[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140de9dd0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9dd0_v3 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9dd0_v3) == 0x18, "Struct_140de9dd0_v3 layout");
}

namespace {
// Struct_140de9dd0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de9dd0_a2 {
    long long foundMap;                    // 00  src: GUESS (low)
    long long entryIndex;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9dd0_a2) == 0x10, "Struct_140de9dd0_a2 layout");
}

namespace {
// Struct_140de9dd0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de9dd0_v9 {
    unsigned long long nextIndex;           // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9dd0_v9) == 0x18, "Struct_140de9dd0_v9 layout");
}
extern "C" long long* sub_140de9dd0(long long* hash /* src: GUESS (low) */, Struct_140de9dd0_a2* out /* src: GUESS (medium) */, unsigned char* key /* src: GUESS (low) */) {
    Struct_140de9dd0_v3* table;
    long long* foundMap;
    unsigned long long homeSlot;
    long long unk00;
    Struct_140de9dd0_v9* entry;
    long long unk08;
    bool notFound;
    long long* result;
    unsigned long long b0, b1, b2, b3, b4, b5, b6, b7;

    table = (Struct_140de9dd0_v3*)*hash;
    foundMap = hash;
    if (table) {
        b0 = key[0];
        b1 = key[1];
        b2 = key[2];
        b3 = key[3];
        b4 = key[4];
        b5 = key[5];
        b6 = key[6];
        b7 = key[7];
        homeSlot = (b0 + 0x5D02F409D62AEE81ULL * b6 + 0xD7C3E496A311B1BFULL * b7 + 0x9B302C28162C613FULL * b5 + 0xFC5D1543EC5F01ULL * b4 + 0x1003FULL * (b1 + 0x1003FULL * (b2 + 0x1003FULL * b3)) - 0x514D9AFBC3E934FBULL) & table->sizeMask;
        unk00 = homeSlot;
        entry = (Struct_140de9dd0_v9*)&((Struct_140de9dd0_unk10_el*)(&table->entries))[homeSlot];
        if (entry->nextIndex != 0xFFFFFFFFFFFFFFFEULL && entry->hashValue == homeSlot) {
            while (entry->hashValue != homeSlot || entry->key != *(unsigned long long*)key) {
                unk00 = entry->nextIndex;
                if (unk00 == -1)
                    goto LABEL_8;
                entry = (Struct_140de9dd0_v9*)&((Struct_140de9dd0_unk10_el*)(&table->entries))[(unsigned long long)unk00];
            }
        } else {
        LABEL_8:
            unk00 = -1;
        }
    } else {
        unk00 = -1;
    }
    unk08 = unk00;
    notFound = unk00 < 0;
    result = (long long*)out;
    if (notFound) {
        foundMap = nullptr;
        unk08 = 0;
    }
    out->foundMap = (long long)foundMap;
    out->entryIndex = unk08;
    return result;
}
