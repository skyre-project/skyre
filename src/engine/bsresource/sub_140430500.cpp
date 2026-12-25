// name: BSResource_FindEntrySlot  // src: GUESS (confidence: medium) (12-byte {a,b,c} key matches a BSResource::ID-style hash triple; open-addressing probe returns the ma)
// sub_140430500: open-addressing probe (stride 5*i+1) over a pointer table {tbl, cnt} for a 12-byte key
// {a,b,c}. Returns the slot holding a matching key, else the first empty slot (or the first slot holding a3).

// Opaque_140430500_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140430500_slot;

// Opaque_140430500_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140430500_target;
namespace {
struct Hdr {
    void** tbl;
    unsigned cnt;
};
struct Key {
    unsigned a, b, c;
};
}

extern "C" long long sub_140430500(Hdr* table /* src: GUESS (high) */, Key* key /* src: GUESS (high) */, Opaque_140430500_target* target /* src: GUESS (high) */) {
    unsigned remaining = table->cnt;  // src: GUESS (medium) probe budget, set to 1 to stop
    unsigned long long found = 0;  // src: GUESS (medium) first empty or matching slot
    unsigned long long keyLo = key->a;  // src: GUESS (medium) low 64 bits of the key
    void** tbl = table->tbl;  // src: GUESS (high) bucket array
    unsigned mask = remaining - 1;  // src: GUESS (high) capacity is a power of two
    unsigned long long idx = keyLo & mask;  // src: GUESS (medium) starting bucket
    do {
        Key* entry = (Key*)tbl[idx];  // src: GUESS (medium) bucket contents
        Opaque_140430500_slot* slot = (Opaque_140430500_slot*)&tbl[idx];  // src: GUESS (medium) address of the bucket
        unsigned long long prev = found;  // src: GUESS (low) found value before this probe step
        if (!entry) {
            found = prev ? prev : (unsigned long long)slot;
            remaining = 1;
        } else if (entry->c == key->c && (((unsigned long long)entry->b << 32) | entry->a) == (((unsigned long long)key->b << 32) | keyLo)) {
            found = (unsigned long long)slot;
            remaining = 1;
        } else if (!found && (void*)entry == target) {
            found = (unsigned long long)slot;
        }
        idx = (5 * (unsigned)idx + 1) & mask;
        --remaining;
    } while (remaining);
    return found;
}
