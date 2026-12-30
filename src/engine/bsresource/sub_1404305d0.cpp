// name: BSResource::Table::FindSlot  // src: GUESS (confidence: medium) (open-addressing probe with i*5+1 step, compares 12-byte key, returns match or first free slot; calle)
// sub_1404305d0 -- open-addressing probe (mask = size-1, step i*5+1) for a 12-byte key {u32 a, u32 b, u32 c} in a table of node pointers; returns the matching slot, else the first free/hinted slot.

namespace {
// Struct_1404305d0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404305d0_table {
    long long buckets;                    // 00  src: GUESS (medium)
    long long probes;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404305d0_table) == 0x10, "Struct_1404305d0_table layout");
}
extern "C" long long* sub_1404305d0(Struct_1404305d0_table* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, long long* hint /* src: GUESS (medium) */) {
    unsigned probes = table->probes;  // src: GUESS (low) table capacity, then remaining probe count
    long long* match = 0;  // src: GUESS (medium) first free or matching slot
    unsigned mask = probes - 1;  // src: GUESS (medium) capacity - 1
    unsigned idx = key[0] & mask;  // src: GUESS (medium) probe index
    do {
        unsigned* node = ((unsigned**)table->buckets)[(unsigned long long)idx];  // src: GUESS (medium) entry at idx
        long long* slot_ptr = &((long long*)table->buckets)[(unsigned long long)idx];  // src: GUESS (medium) address of entry at idx
        long long* prev_match = match;  // src: GUESS (low) saved match before this probe
        if (node == 0) {
            // empty slot: prefer an earlier hinted/free slot if one was already seen
            match = slot_ptr;
            if (prev_match != 0) match = prev_match;
            probes = 1;
        } else if (node[2] == key[2] && ((((unsigned long long)node[1]) << 32) | node[0]) == ((((unsigned long long)key[1]) << 32) | key[0])) {
            // key matches the stored 12-byte key
            match = slot_ptr;
            probes = 1;
        } else if (match == 0 && (long long*)node == hint) {
            match = slot_ptr;
        }
        idx = (idx * 5 + 1) & mask;
        probes = probes + -1;
    } while (probes != 0);
    return match;  // src: GUESS (low)
}
