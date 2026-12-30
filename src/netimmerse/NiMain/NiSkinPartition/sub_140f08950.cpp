// name: NiSkinPartition::BoneSet::ContainsVertex  // src: FO4_PDB (order: between 140f08610 and 140f09490; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 133, here 133)
// sub_140f08950: for each 8-byte entry of a2, bsearch its u16 key in a1's table; returns (char)found-ptr, 1 when a2 is empty.

// Opaque_140f08950_match: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f08950_match;

// Opaque_140f08950_tableData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f08950_tableData;

namespace {
// Struct_140f08950_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f08950_entries {
    void* tableData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int count;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f08950_entries) == 0x10, "Struct_140f08950_entries layout");
}

extern "C" void* bsearch(const void* key, const void* base, size_t num, size_t size, int (*cmp)(const void*, const void*));
extern "C" int CompareIndices_08a00(const void* a, const void* b);  // 140f08a00

extern "C" char sub_140f08950(Struct_140f08950_entries* table /* src: GUESS (medium) */, Struct_140f08950_entries* entries /* src: GUESS (medium) */) {
    unsigned entryCount = entries->count;  // src: GUESS (medium)
    unsigned found = 0;  // src: GUESS (medium)
    Opaque_140f08950_match* match;  // src: GUESS (medium)
    if (entryCount) {
        size_t entryOffset = 0;  // src: GUESS (medium)
        for (;;) {
            size_t tableCount = table->count;  // src: GUESS (medium)
            const Opaque_140f08950_tableData* tableData = (Opaque_140f08950_tableData*)table->tableData;  // src: GUESS (medium)
            unsigned short key = *(unsigned short*)((char*)entries->tableData + entryOffset);  // src: GUESS (medium)
            match = (Opaque_140f08950_match*)bsearch(&key, tableData, tableCount, 2, CompareIndices_08a00);
            if (!match)
                break;
            ++found;
            entryOffset += 8;
            if (found >= entryCount)
                goto done;
        }
    } else {
    done:
        // empty input list counts as success
        match = (Opaque_140f08950_match*)1;
    }
    return (char)(size_t)match;
}
