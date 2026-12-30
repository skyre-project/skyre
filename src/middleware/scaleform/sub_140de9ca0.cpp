// name: GFxAmpViewStats_HashSet_Get  // src: GUESS (confidence: low) (the place of an 8-byte key's value in the chained table, or null; RegisterScriptFunction uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de9ca0: hash lookup of the 8-byte key a3 in the open-chained table a1[0] (header {.., mask@8}, 32-byte entries from +0x10); writes {table or null, slot index or 0} to a2 and returns a2.

namespace {
// Struct_140de9ca0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140de9ca0_unk10_el {
    unsigned char entries[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140de9ca0_tbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de9ca0_tbl_2 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9ca0_tbl_2) == 0x18, "Struct_140de9ca0_tbl_2 layout");
}

namespace {
// Struct_140de9ca0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9ca0_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9ca0_tbl) == 0x10, "Struct_140de9ca0_tbl layout");
}

namespace {
// Struct_140de9ca0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de9ca0_a2 {
    unsigned long long foundMap;           // 00  src: GUESS (low)
    unsigned long long entryIndex;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9ca0_a2) == 0x10, "Struct_140de9ca0_a2 layout");
}

namespace {
// Struct_140de9ca0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de9ca0_p {
    long long nextIndex;                    // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9ca0_p) == 0x18, "Struct_140de9ca0_p layout");
}
extern "C" unsigned long long* sub_140de9ca0(unsigned long long* map /* src: GUESS (low) */, Struct_140de9ca0_a2* out /* src: GUESS (medium) */, unsigned char* keyBytes /* src: GUESS (medium) */) {
    unsigned long long* foundMap = map;
    long long unk00 = -1;
    Struct_140de9ca0_tbl* tbl = (Struct_140de9ca0_tbl*)map[0];
    if (tbl) {
        unsigned long long hash = ((unsigned long long)keyBytes[0] + 0x5D02F409D62AEE81ULL * (unsigned long long)keyBytes[6] + 0xD7C3E496A311B1BFULL * (unsigned long long)keyBytes[7] + 0x9B302C28162C613FULL * (unsigned long long)keyBytes[5] + 0xFC5D1543EC5F01ULL * (unsigned long long)keyBytes[4] + 0x1003FULL * ((unsigned long long)keyBytes[1] + 0x1003FULL * ((unsigned long long)keyBytes[2] + 0x1003FULL * (unsigned long long)keyBytes[3])) + 0xAEB265043C16CB05ULL) & tbl->sizeMask;
        unk00 = hash;
        Struct_140de9ca0_p* p = (Struct_140de9ca0_p*)&((Struct_140de9ca0_unk10_el*)(((Struct_140de9ca0_tbl_2*)tbl)->entries))[hash];
        if (p->nextIndex != -2 && p->hashValue == hash) {
            while (p->hashValue != hash ||
                   p->key != *(unsigned long long*)keyBytes) {
                unk00 = p->nextIndex;
                if (unk00 == -1) {
                    unk00 = -1;
                    break;
                }
                p = (Struct_140de9ca0_p*)&((Struct_140de9ca0_unk10_el*)(((Struct_140de9ca0_tbl_2*)tbl)->entries))[(unsigned long long)unk00];
            }
        } else {
            unk00 = -1;
        }
    }
    if (unk00 < 0) {
        foundMap = nullptr;
        unk00 = 0;
    }
    out->foundMap = (unsigned long long)foundMap;
    out->entryIndex = unk00;
    return (unsigned long long*)out;
}
