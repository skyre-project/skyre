// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (double capacity, re-insert old entries)
// BSTScatterTable grow/rehash for a fixed-inline-storage hash map (0x100 entries of 0x18 bytes at +0x18,
// entry pointer at +0x1818): double capacity (or start at 0x100), point the table at the inline buffer,
// clear every chain link, then re-insert every live entry of the previous storage (chained,
// collision-relocating insert; free slots are found by walking freeIdx downwards).

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0: key hash
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct Table {
    unsigned pad00;
    unsigned capacity;                  // +0x04
    unsigned freeCount;                 // +0x08
    unsigned freeIdx;                   // +0x0C
    Entry* sentinel;                    // +0x10
    Entry buffer[0x100];                // +0x18 fixed allocator storage
    Entry* entries;                     // +0x1818
};

// memcpy_s(dst, 0x18, src, 0x18) as inlined by the CRT: only the destination null check survives.
__forceinline void CopyEntry(Entry* dst, const Entry* src) {
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        *dst = *src;
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14045d310(Table* table /* src: GUESS (high) */) {
    unsigned oldCapacity = table->capacity;  // src: GUESS (high)
    Entry* oldEntries = table->entries;  // src: GUESS (high)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (high)
    if (!oldCapacity)
        newCapacity = 0x100;
    table->capacity = newCapacity;
    table->freeCount = newCapacity;
    Entry* inlineBuf = table->buffer;  // src: GUESS (high)
    table->entries = inlineBuf;
    table->freeIdx = newCapacity;
    if (inlineBuf && newCapacity) {
        unsigned n = newCapacity;  // src: GUESS (high)
        Entry* p = inlineBuf;  // src: GUESS (high)
        do {
            p->next = 0;
            ++p;
        } while (--n);
    }
    if (!oldEntries || !oldCapacity)
        return;
    do {
        --oldCapacity;
        if (oldEntries->next) {
            unsigned h;
            BSCRC32_CRC_8Bytes(&h, oldEntries->key);
            Entry* ents = table->entries;  // src: GUESS (high)
            if (ents) {
                unsigned mask = table->capacity - 1;  // src: GUESS (high)
                Entry* slot = &ents[h & mask];  // src: GUESS (high)
                if (!slot->next) {
                    *slot = *oldEntries;
                    slot->next = table->sentinel;
                    --table->freeCount;
                } else {
                    Entry* freeSlot = 0;  // src: GUESS (medium)
                    unsigned fc = table->freeCount;  // src: GUESS (high)
                    if (fc) {
                        do {
                            unsigned idx = (table->freeIdx - 1) & mask;  // src: GUESS (high)
                            table->freeIdx = idx;
                            Entry* c = &ents[idx];  // src: GUESS (high)
                            if (!c->next)
                                freeSlot = c;
                        } while (!freeSlot);
                        table->freeCount = fc - 1;
                    }
                    unsigned homeHash;
                    BSCRC32_CRC_8Bytes(&homeHash, slot->key);
                    Entry* home = &ents[homeHash & (table->capacity - 1)];  // src: GUESS (high)
                    if (slot == home) {
                        CopyEntry(freeSlot, oldEntries);
                        freeSlot->next = slot->next;
                        slot->next = freeSlot;
                    } else {
                        while (home->next != slot)
                            home = home->next;
                        CopyEntry(freeSlot, slot);
                        home->next = freeSlot;
                        *slot = *oldEntries;
                        slot->next = table->sentinel;
                    }
                }
            }
        }
        ++oldEntries;
    } while (oldCapacity);
}
