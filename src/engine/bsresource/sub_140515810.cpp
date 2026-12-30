// name: BSResource::EntryDB<BGSBtrDB::DBTraits>::FindEntrySlot  // src: GUESS (confidence: medium) (open-addressing probe by resource ID, returns match or first free slot; callers are this database's lookups)
// sub_140515810: cloned from sub_1404305d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140515810 -- open-addressing probe (mask = size-1, step i*5+1) for a 12-byte key {u32 a, u32 b, u32 c} in a table of node pointers; returns the matching slot, else the first free/hinted slot.

namespace {
// Struct_140515810_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140515810_table {
    long long buckets;                    // 00  src: GUESS (medium)
    long long probesLeft;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140515810_table) == 0x10, "Struct_140515810_table layout");
}
extern "C" long long* sub_140515810(Struct_140515810_table* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, long long* hint /* src: GUESS (low) */) {
    unsigned probesLeft = table->probesLeft;  // src: GUESS (low) (starts as table capacity, decremented per probe)
    long long* slot = 0;  // src: GUESS (low) (matching slot, or first free/hinted slot)
    unsigned mask = probesLeft - 1;  // src: GUESS (medium) (capacity - 1 used as index mask)
    unsigned idx = key[0] & mask;  // src: GUESS (medium) (current probe index)
    do {
        unsigned* node = ((unsigned**)table->buckets)[(unsigned long long)idx];  // src: GUESS (medium) (node stored in this bucket)
        long long* here = &((long long*)table->buckets)[(unsigned long long)idx];  // src: GUESS (medium) (address of this bucket)
        long long* prevSlot = slot;  // src: GUESS (low) (slot value before this probe)
        if (node == 0) {
            slot = here;
            if (prevSlot != 0) slot = prevSlot;
            probesLeft = 1;
        } else if (node[2] == key[2] && ((((unsigned long long)node[1]) << 32) | node[0]) == ((((unsigned long long)key[1]) << 32) | key[0])) {
            slot = here;
            probesLeft = 1;
        } else if (slot == 0 && (long long*)node == hint) {
            slot = here;
        }
        idx = (idx * 5 + 1) & mask;
        probesLeft = probesLeft + -1;
    } while (probesLeft != 0);
    return slot;
}
