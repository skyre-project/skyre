// name: BSResource::EntryDB<BGSBttDB::DBTraits>::FindEntrySlot  // src: GUESS (confidence: medium) (open-addressing probe by resource ID, returns match or first free slot; callers are this database's lookups)
// sub_140510120: cloned from sub_1404305d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140510120 -- open-addressing probe (mask = size-1, step i*5+1) for a 12-byte key {u32 a, u32 b, u32 c} in a table of node pointers; returns the matching slot, else the first free/hinted slot.

namespace {
// Struct_140510120_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140510120_table {
    long long buckets;                    // 00  src: GUESS (medium)
    long long bucketCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140510120_table) == 0x10, "Struct_140510120_table layout");
}
extern "C" long long* sub_140510120(Struct_140510120_table* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, long long* hint /* src: GUESS (low) */) {
    unsigned remaining = table->bucketCount;  // src: GUESS (medium) table capacity, reused as loop counter
    long long* result = 0;  // src: GUESS (medium) matching or first free slot
    unsigned mask = remaining - 1;  // src: GUESS (high) capacity - 1
    unsigned idx = key[0] & mask;  // src: GUESS (medium) initial probe index
    do {
        unsigned* entry = ((unsigned**)table->buckets)[(unsigned long long)idx];  // src: GUESS (medium) node stored in bucket
        long long* bucket = &((long long*)table->buckets)[(unsigned long long)idx];  // src: GUESS (medium) address of current bucket
        long long* prevResult = result;  // src: GUESS (low) saved first-free slot
        if (entry == 0) {
            result = bucket;
            if (prevResult != 0) result = prevResult;
            remaining = 1;
        } else if (entry[2] == key[2] && ((((unsigned long long)entry[1]) << 32) | entry[0]) == ((((unsigned long long)key[1]) << 32) | key[0])) {
            result = bucket;
            remaining = 1;
        } else if (result == 0 && (long long*)entry == hint) {
            result = bucket;
        }
        idx = (idx * 5 + 1) & mask;
        remaining = remaining + -1;
    } while (remaining != 0);
    return result;
}
