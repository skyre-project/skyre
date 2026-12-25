// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (grow/rehash comment in file header)
// BSTScatterTable grow/rehash for a fixed-inline-storage hash map (0x10 entries of 0x18 bytes at +0x18,
// entry pointer at +0x198): double capacity (or start at 0x10), point the table at the inline buffer,
// clear every chain link, then re-insert every live entry of the previous storage (chained,
// collision-relocating insert; free slots are found by walking freeIdx downwards).

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0: key hash (CRC32Calculator::SizeOf64)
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
    Entry buffer[0x10];                 // +0x18 fixed allocator storage
    Entry* entries;                     // +0x198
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

extern "C" void sub_14045b1a0(Table* table /* src: GUESS (high) */) {
    unsigned oldCapacity = table->capacity;  // src: GUESS (high)
    Entry* oldEntries = table->entries;  // src: GUESS (high)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (high)
    if (!oldCapacity)
        newCapacity = 0x10;
    table->capacity = newCapacity;
    table->freeCount = newCapacity;
    Entry* inlineBuf = table->buffer;  // src: GUESS (medium)
    table->entries = inlineBuf;
    table->freeIdx = newCapacity;
    if (inlineBuf && newCapacity) {
        unsigned remaining = newCapacity;  // src: GUESS (medium)
        Entry* cursor = inlineBuf;  // src: GUESS (medium)
        do {
            cursor->next = 0;
            ++cursor;
        } while (--remaining);
    }
    if (!oldEntries || !oldCapacity)
        return;
    do {
        --oldCapacity;
        if (oldEntries->next) {
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, oldEntries->key);
            Entry* entries = table->entries;  // src: GUESS (medium)
            if (entries) {
                unsigned mask = table->capacity - 1;  // src: GUESS (medium)
                Entry* slot = &entries[hash & mask];  // src: GUESS (medium)
                if (!slot->next) {
                    *slot = *oldEntries;
                    slot->next = table->sentinel;
                    --table->freeCount;
                } else {
                    Entry* freeSlot = 0;  // src: GUESS (medium)
                    unsigned fc = table->freeCount;
                    if (fc) {
                        do {
                            unsigned idx = (table->freeIdx - 1) & mask;  // src: GUESS (medium)
                            table->freeIdx = idx;
                            Entry* candidate = &entries[idx];  // src: GUESS (medium)
                            if (!candidate->next)
                                freeSlot = candidate;
                        } while (!freeSlot);
                        table->freeCount = fc - 1;
                    }
                    unsigned homeHash;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&homeHash, slot->key);
                    Entry* home = &entries[homeHash & (table->capacity - 1)];  // src: GUESS (medium)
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
