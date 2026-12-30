// name: BSScatterTable_FindKeyOrFreeSlot  // src: GUESS (confidence: medium) (open-addressing probe with h*5+1, returns matching key slot or first free/tombstone slot; called fro)
// sub_14020cde0 -- open-addressing hash probe (h = h*5+1) over the table {slots at +0, size at +8}:
// finds the slot holding the 12-byte key {lo, hi, extra}; if absent returns the first free slot
// (preferring a remembered tombstone: the slot whose entry equals the sentinel r8). Returns the
// slot address.

namespace {
// Struct_14020cde0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14020cde0_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}
extern "C" long long sub_14020cde0(long long* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, long long* sentinel /* src: GUESS (medium) */) {
    int n = ((Struct_14020cde0_a0*)table)->capacity;  // src: GUESS (low) probe count, reused as loop flag
    long long result = 0;  // src: GUESS (medium) first free or matching slot
    unsigned mask = n - 1;  // src: GUESS (low) slot count minus one
    unsigned hash = key[0];  // src: GUESS (medium)
    do {
        hash &= mask;
        long long slotAddr = *table + (unsigned long long)hash * 8;  // src: GUESS (medium)
        unsigned* entry = *(unsigned**)slotAddr;  // src: GUESS (medium)
        long long candidate = slotAddr;  // src: GUESS (medium)
        if (entry == 0) {
            if (result != 0) candidate = result;
            n = 1;
            result = candidate;
        } else {
            if (entry[2] == key[2] && ((((unsigned long long)entry[1]) << 32) | entry[0]) == ((((unsigned long long)key[1]) << 32) | key[0])) {
                n = 1;
                result = candidate;
            } else if (result == 0 && (long long*)entry == sentinel) {
                result = slotAddr;
            }
        }
        hash = hash * 5 + 1;
        n--;
    } while (n != 0);
    return result;
}
