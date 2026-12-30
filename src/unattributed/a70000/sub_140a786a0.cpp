// name: CompareRecordEntries  // src: GUESS (confidence: low) (compares count at +0x28, per-index entry pointers at +0x18, then two trailing sub-objects; returns 1)
// sub_140a786a0: compares two records (count at +0x28, pointer array at +0x18, two trailing sub-objects); returns 0 if equal, 1 otherwise

namespace {
// Struct_140a786a0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a786a0_lhs {
    unsigned char _pad_0[0x8];
    unsigned char secondName[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* entries;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a786a0_lhs) == 0x30, "Struct_140a786a0_lhs layout");
}

namespace {
// Struct_140a786a0_lhsEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a786a0_lhsEntry {
    void* firstKey;                        // 00  src: GUESS (low)
    void* secondKey;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a786a0_lhsEntry) == 0x10, "Struct_140a786a0_lhsEntry layout");
}

namespace {
// Struct_140a786a0_rhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a786a0_rhs {
    void* firstName;                        // 00  src: GUESS (low)
    void* secondName;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a786a0_rhs) == 0x30, "Struct_140a786a0_rhs layout");
}

extern "C" bool BSFixedString_EqualsNoCase(const char** a /* src: GUESS (low) */, const char* b /* src: GUESS (low) */);  // 140eb1280
extern "C" bool sub_140a78920(const char** a /* src: GUESS (low) */, const char** b /* src: GUESS (low) */);

extern "C" char sub_140a786a0(Struct_140a786a0_lhs* lhs /* src: GUESS (medium) */, Struct_140a786a0_rhs* rhs /* src: GUESS (medium) */) {
    unsigned int count = lhs->count;  // src: GUESS (medium)
    if (count != rhs->count)
        return 1;
    unsigned int index = 0;  // src: GUESS (medium)
    if (count) {
        for (;;) {
            // Entries are pointers to {key, value, sub-object} triples; compare each pair in turn.
            Struct_140a786a0_lhsEntry* rhsEntry = (Struct_140a786a0_lhsEntry*)((char***)rhs->entries)[(unsigned long long)index];  // src: GUESS (medium)
            Struct_140a786a0_lhsEntry* lhsEntry = (Struct_140a786a0_lhsEntry*)((char***)lhs->entries)[(unsigned long long)index];  // src: GUESS (medium)
            if ((char*)lhsEntry->firstKey != (char*)rhsEntry->firstKey || (char*)lhsEntry->secondKey != (char*)rhsEntry->secondKey || !sub_140a78920((const char**)((char**)lhsEntry + 2), (const char**)((char**)rhsEntry + 2)))
                break;
            index = index + 1;
            if (index >= lhs->count)
                goto LABEL_8;
        }
    } else {
    LABEL_8:
        // Trailing sub-objects at +0x0 and +0x8 must also match.
        if (BSFixedString_EqualsNoCase((const char**)lhs, (const char*)rhs->firstName) &&
            BSFixedString_EqualsNoCase((const char**)&lhs->secondName, (const char*)rhs->secondName))
            return 0;
    }
    return 1;
}
