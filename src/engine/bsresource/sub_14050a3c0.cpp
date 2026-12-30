// name: BSResource::EntryDB<BGSBtoDB::DBTraits>::FindEntrySlot  // src: GUESS (confidence: medium) (open-addressing probe by resource ID, returns match or first free slot; callers are this database's lookups)
// sub_14050a3c0: cloned from sub_1404305d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14050a3c0 -- open-addressing probe (mask = size-1, step i*5+1) for a 12-byte key {u32 a, u32 b, u32 c} in a table of node pointers; returns the matching slot, else the first free/hinted slot.

namespace {
// Struct_14050a3c0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050a3c0_tbl {
    long long buckets;                    // 00  src: GUESS (medium)
    long long capacity;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14050a3c0_tbl) == 0x10, "Struct_14050a3c0_tbl layout");
}
extern "C" long long* sub_14050a3c0(Struct_14050a3c0_tbl* tbl /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, long long* hint /* src: GUESS (medium) */) {
    unsigned capacity = tbl->capacity;  // src: GUESS (medium)
    long long* slot = 0;  // src: GUESS (medium)
    unsigned mask = capacity - 1;  // src: GUESS (high)
    unsigned index = key[0] & mask;  // src: GUESS (high)
    do {
        unsigned* entry = ((unsigned**)tbl->buckets)[(unsigned long long)index];  // src: GUESS (medium)
        long long* candidate = &((long long*)tbl->buckets)[(unsigned long long)index];  // src: GUESS (medium)
        long long* prevSlot = slot;  // src: GUESS (medium)
        if (entry == 0) {
            // empty bucket: take it, unless an earlier free/hinted slot was already found
            slot = candidate;
            if (prevSlot != 0) slot = prevSlot;
            capacity = 1;
        } else if (entry[2] == key[2] && ((((unsigned long long)entry[1]) << 32) | entry[0]) == ((((unsigned long long)key[1]) << 32) | key[0])) {
            // key match: stop probing
            slot = candidate;
            capacity = 1;
        } else if (slot == 0 && (long long*)entry == hint) {
            slot = candidate;
        }
        index = (index * 5 + 1) & mask;
        capacity = capacity + -1;
    } while (capacity != 0);
    return slot;
}
