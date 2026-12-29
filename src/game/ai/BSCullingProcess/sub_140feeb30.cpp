// name: BSTScatterTable<uint64_t, bool>::InsertOrAssign  // src: GUESS (confidence: medium) (header comment: insert-or-assign on 64-bit key, caller AddShared)
// sub_140feeb30: BSTScatterTable<u64 key, bool value> insert-or-assign (caller sub_140fee7d0, BSCullingProcess).
// Table: +4 capacity (power of two), +8 free count, +0xc free-search cursor, +0x10 chain sentinel, +0x20 entries
// (24 bytes: key, value byte at +8, next at +0x10; next == 0 = empty slot). Hash sub_140ce25f0 (64-bit keys).
// No entries -> grow (sub_140fef040) and retry; same retry when no slot is free. Home slot empty -> store there,
// --free. Key on the chain -> update the value. Else take a free slot (cursor walks down, masked): if the home slot's
// occupant hashes home, link the new entry after it; otherwise move the occupant into the free slot (relinking its
// predecessor) and store the new entry at home. Always returns true. Written from the retail asm (gaps3, 2026-11-22);
// retail executed it in a recorded session (coverage).

namespace {
// Struct_140feeb30_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140feeb30_value {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140feeb30_value) == 0x8, "Struct_140feeb30_value layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Grow_ef040(void* table);  // 140fef040

namespace {
struct Entry {
    unsigned long long key;  // src: GUESS (high) (24-byte entry layout in header comment)
    unsigned char value;  // src: GUESS (high) (value byte at +8)
    unsigned char pad[7];
    Entry* next;  // src: GUESS (high) (chain link at +0x10)
};
static_assert(sizeof(Entry) == 0x18, "entry");
struct Table {
    unsigned pad0;
    unsigned capacity;  // src: GUESS (high) (+4 capacity, power of two)
    unsigned free;  // src: GUESS (high) (+8 free count)
    unsigned cursor;  // src: GUESS (high) (+0xc free-search cursor)
    Entry* sentinel;  // src: GUESS (high) (+0x10 chain sentinel)
    void* pad18;
    Entry* entries;  // src: GUESS (high) (+0x20 entries)
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140feeb30(Table* table /* src: GUESS (medium) (first argument, fields accessed as table) */,
                              const unsigned long long* key /* src: GUESS (high) (key passed by pointer, stored into entries) */,
                              const Struct_140feeb30_value* value /* src: GUESS (high) (value byte stored into entries) */) {
    unsigned hash;  // src: GUESS (medium) (hash output of sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hash, *key);
    for (;;) {
        Entry* entries = table->entries;  // src: GUESS (high) (entries array at +0x20)
        if (entries) {
            unsigned mask = table->capacity - 1;  // src: GUESS (high) (capacity-1 index mask)
            Entry* slot = &entries[mask & hash];  // src: GUESS (medium) (home slot for key)
            if (!slot->next) {
                slot->key = *key;
                slot->value = (const unsigned char)value->unk00;
                slot->next = table->sentinel;
                --table->free;
                return true;
            }
            Entry* e = slot;  // src: GUESS (low) (chain walk cursor)
            do {
                if (e->key == *key) {
                    e->value = (const unsigned char)value->unk00;
                    return true;
                }
                e = e->next;
            } while (e != table->sentinel);
            unsigned nfree = table->free;  // src: GUESS (medium) (free count snapshot)
            if (nfree) {
                Entry* got = 0;  // src: GUESS (medium) (free slot found by cursor walk)
                unsigned idx = table->cursor;  // src: GUESS (medium) (free-search cursor index)
                do {
                    idx = (idx - 1) & mask;
                    table->cursor = idx;
                    Entry* c = &entries[idx];  // src: GUESS (low) (candidate slot)
                    got = c->next ? 0 : c;
                } while (!got);
                table->free = nfree - 1;
                unsigned slotHash;  // src: GUESS (low) (hash of occupant key)
                BSCRC32_CRC_8Bytes(&slotHash, slot->key);
                Entry* home = &entries[(table->capacity - 1) & slotHash];  // src: GUESS (medium) (occupant's home slot)
                if (slot == home) {
                    got->key = *key;
                    got->value = (const unsigned char)value->unk00;
                    got->next = slot->next;
                    slot->next = got;
                } else {
                    Entry* prev = home;  // src: GUESS (medium) (predecessor of occupant in chain)
                    while (prev->next != slot)
                        prev = prev->next;
                    *got = *slot;
                    prev->next = got;
                    slot->key = *key;
                    slot->value = (const unsigned char)value->unk00;
                    slot->next = table->sentinel;
                }
                return true;
            }
        }
        BSTScatterTable_Grow_ef040(table);
    }
}
