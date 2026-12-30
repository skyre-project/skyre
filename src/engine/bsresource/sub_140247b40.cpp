// name: BSResource::EntryDB<LipSynchAnimDB::DBTraits>::FindEntrySlot  // src: GUESS (confidence: medium) (open-addressing probe by resource ID, returns the match or first free slot; callers are the lip-sync table)
// open-addressing probe with perturbation step h = h*5+1 for 12-byte key; returns slot of match or first free

namespace {
// Struct_140247b40_bucketEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140247b40_bucketEntry {
    long long fileKey;                    // 00  src: GUESS (medium)
    unsigned int directoryHash;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140247b40_bucketEntry) == 0x10, "Struct_140247b40_bucketEntry layout");
}

namespace {
// Struct_140247b40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140247b40_table {
    long long buckets;                    // 00  src: GUESS (medium)
    long long probesLeft;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140247b40_table) == 0x10, "Struct_140247b40_table layout");
}
extern "C" long long sub_140247b40(Struct_140247b40_table* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, long long* target /* src: GUESS (low) */) {
    int probesLeft = table->probesLeft;  // src: GUESS (medium) capacity from table[1]
    long long found = 0;  // src: GUESS (medium) matching or first-free slot
    unsigned mask = probesLeft - 1;  // src: GUESS (medium) capacity - 1
    unsigned probeIndex = key[0];  // src: GUESS (medium) initial probe index
    do {
        probeIndex = probeIndex & mask;
        Struct_140247b40_bucketEntry* bucketEntry = (Struct_140247b40_bucketEntry*)((long long**)table->buckets)[(unsigned long long)probeIndex];  // src: GUESS (medium) bucket entry
        long long bucketAddr = table->buckets + (unsigned long long)probeIndex * 8;  // src: GUESS (medium) address of bucket
        if (bucketEntry != 0) {
            if (bucketEntry->directoryHash == key[2] && (unsigned long long)bucketEntry->fileKey == (((unsigned long long)key[1] << 32) | key[0])) {
                found = bucketAddr;
                probesLeft = 1;
            } else if (found == 0 && (long long*)bucketEntry == target) {
                found = bucketAddr;
            }
        } else {
            if (found != 0) bucketAddr = found;
            found = bucketAddr;
            probesLeft = 1;
        }
        probeIndex = probeIndex * 5 + 1;
        probesLeft = probesLeft - 1;
    } while (probesLeft != 0);
    return found;
}
