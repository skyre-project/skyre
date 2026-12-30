// name: BSResource::ConcurrentCache::FindSlot  // src: GUESS (confidence: medium) (open-addressing probe comparing a 12-byte key, returns match or first empty slot, called from GetOrC)
// sub_140fd5a50 -- open-addressing probe (quadratic-ish: h = h*5+1) over a pointer table {data, capacity} for the
// 12-byte key {u64 at 0, u32 at 8}: returns the slot address of the matching entry, else the first empty slot seen
// (or the slot holding `hint`).

namespace {
// Struct_140fd5a50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd5a50_entry {
    long long fileKey;                    // 00  src: GUESS (medium)
    unsigned int directoryHash;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140fd5a50_entry) == 0x10, "Struct_140fd5a50_entry layout");
}

namespace {
// Struct_140fd5a50_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd5a50_table {
    long long buckets;                    // 00  src: GUESS (medium)
    long long probesLeft;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd5a50_table) == 0x10, "Struct_140fd5a50_table layout");
}
typedef unsigned long long u64;
extern "C" long long sub_140fd5a50(Struct_140fd5a50_table* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, long long* hint /* src: GUESS (medium) */) {
    int probesLeft = table->probesLeft;  // src: GUESS (medium) (starts as capacity, reused as loop counter)
    long long found = 0;  // src: GUESS (medium) (first matching or empty slot address)
    unsigned mask = probesLeft - 1;  // src: GUESS (low)
    unsigned hash = *key;  // src: GUESS (low)
    do {
        hash = hash & mask;
        Struct_140fd5a50_entry* entry = (Struct_140fd5a50_entry*)((long long**)table->buckets)[(u64)hash];  // src: GUESS (medium)
        long long slot = table->buckets + (u64)hash * 8;  // src: GUESS (medium)
        if (entry == 0) {
            if (found != 0) slot = found;
            probesLeft = 1;  // stop after this probe
            found = slot;
        } else {
            if (entry->directoryHash == key[2] && (u64)entry->fileKey == ((((u64)key[1]) << 32) | key[0])) {
                probesLeft = 1;  // key match, stop after this probe
                found = slot;
            } else if (found == 0 && (long long*)entry == hint) {
                found = slot;
            }
        }
        hash = hash * 5 + 1;
        probesLeft = probesLeft - 1;
    } while (probesLeft != 0);
    return found;
}
