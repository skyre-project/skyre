// name: RemapRecordFormIDs  // src: GUESS (confidence: low) (walks a 0x18-stride record array, rewrites each u16 form id to its index in a lookup table, else 0xF)
// Scan records at a1+0x28 (stride 0x18, skip null +0x10), remap u16 id at rec->+4 to index in a2 table (0xFFFF if absent).

namespace {
// Struct_140540780_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140540780_cur {
    unsigned char _pad_0[0x8];
    char* target;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140540780_cur) == 0x18, "Struct_140540780_cur layout");
}

namespace {
// Struct_140540780_idTable_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140540780_idTable::unk00; class not known)
struct Struct_140540780_idTable_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140540780_idTable_unk00) == 0x20, "Struct_140540780_idTable_unk00 layout");
}

namespace {
// Struct_140540780_idTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540780_idTable {
    Struct_140540780_idTable_unk00* table;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140540780_idTable) == 0x8, "Struct_140540780_idTable layout");
}

namespace {
// Struct_140540780_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540780_target {
    unsigned char _pad_0[0x4];
    short match;  // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140540780_target) == 0x8, "Struct_140540780_target layout");
}

namespace {
// Struct_140540780_refList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140540780_refList {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned long long firstRec;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140540780_refList) == 0x30, "Struct_140540780_refList layout");
}
extern "C" unsigned long long sub_140540780(Struct_140540780_refList* refList /* src: GUESS (low) */, Struct_140540780_idTable* idTable /* src: GUESS (low) */) {
    Struct_140540780_cur* cur;  // src: GUESS (medium) record cursor
    unsigned long long recEnd;  // src: GUESS (medium) end of record array
    unsigned long long endRec;  // src: GUESS (medium) end of scan range
    unsigned long long firstRec = refList->firstRec;  // src: GUESS (medium) first record
    cur = 0;
    recEnd = 0;
    if (firstRec) {
        cur = (Struct_140540780_cur*)refList->firstRec;
        recEnd = firstRec + 0x18ULL * refList->capacity;
        char found = 0;  // src: GUESS (low) set when a non-null record is hit
        do {
            if ((unsigned long long)cur >= recEnd)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
        endRec = firstRec + 0x18ULL * refList->capacity;
    } else {
        endRec = 0;
    }
    while ((unsigned long long)cur != endRec) {
        Struct_140540780_target* target = (Struct_140540780_target*)cur->target;  // src: GUESS (medium) form referenced by record
        if (target) {
            short oldId = target->match;  // src: GUESS (medium) id to remap
            if (oldId >= 0) {
                unsigned int i = 0;  // src: GUESS (high) search index
                unsigned int match = 0xFFFFFFFF;  // src: GUESS (medium) matched index or -1
                unsigned int count = idTable->table->unk18;  // src: GUESS (medium) table length
                if (count) {
                    while (match == 0xFFFFFFFF) {
                        match = i;
                        unsigned int idx = i++;  // src: GUESS (high) table index
                        if (((short*)(idTable->table->unk08))[idx] != oldId)
                            match = 0xFFFFFFFF;
                        if (i >= count) {
                            if (match != 0xFFFFFFFF)
                                break;
                            goto LABEL_19;
                        }
                    }
                } else {
                LABEL_19:
                    match = 0xFFFF;  // not found in table
                }
                target->match = (unsigned short)match;
            }
        }
        do
            ++cur;
        while ((unsigned long long)cur < recEnd && !cur->next);
    }
    return (unsigned long long)cur;  // src: GUESS (low)
}
