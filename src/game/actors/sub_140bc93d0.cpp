// name: HashTable::FindSlot  // src: GUESS (confidence: medium) (open-addressing probe, returns slot or first free)
// sub_140bc93d0 -- open-addressing hash probe (h = h*5+1) over the table {slots at +0, size at +8}:
// finds the slot holding the 12-byte key {lo, hi, extra}; if absent returns the first free slot
// (preferring a remembered tombstone: the slot whose entry equals the sentinel r8). Returns the
// slot address.

namespace {
// Struct_140bc93d0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140bc93d0_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}
extern "C" long long sub_140bc93d0(long long* table /* src: GUESS (medium) */,
                                   unsigned* key /* src: GUESS (high) */,
                                   long long* sentinel /* src: GUESS (medium) */) {
    int remaining = ((Struct_140bc93d0_a0*)table)->capacity;  // src: GUESS (low) (size field, reused as probe counter)
    long long result = 0;  // src: GUESS (medium) (first free or matching slot)
    unsigned mask = remaining - 1;  // src: GUESS (medium) (table size minus one)
    unsigned hash = key[0];  // src: GUESS (medium) (initial probe index)
    do {
        hash &= mask;
        long long slotAddr = *table + (unsigned long long)hash * 8;  // src: GUESS (medium) (slot address)
        unsigned* entry = *(unsigned**)slotAddr;  // src: GUESS (medium) (entry stored in slot)
        long long candidate = slotAddr;  // src: GUESS (low) (candidate free slot)
        if (entry == 0) {
            // empty slot: reuse a remembered tombstone if one was seen
            if (result != 0) candidate = result;
            remaining = 1;
            result = candidate;
        } else {
            if (entry[2] == key[2] && ((((unsigned long long)entry[1]) << 32) | entry[0]) == ((((unsigned long long)key[1]) << 32) | key[0])) {
                // key matched: stop probing
                remaining = 1;
                result = candidate;
            } else if (result == 0 && (long long*)entry == sentinel) {
                // remember the tombstone slot
                result = slotAddr;
            }
        }
        hash = hash * 5 + 1;
        remaining--;
    } while (remaining != 0);
    return result;
}
