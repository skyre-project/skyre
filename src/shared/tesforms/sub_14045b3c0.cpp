// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (double-capacity rehash into inline buffer)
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

extern "C" void sub_14045b3c0(Table* table /* src: GUESS (medium) */) {
    unsigned oldCapacity = table->capacity;  // src: GUESS (low)
    Entry* oldEntries = table->entries;  // src: GUESS (low)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (medium)
    if (!oldCapacity)
        newCapacity = 0x100;
    table->capacity = newCapacity;
    table->freeCount = newCapacity;
    Entry* inlineBuffer = table->buffer;  // src: GUESS (high)
    table->entries = inlineBuffer;
    table->freeIdx = newCapacity;
    if (inlineBuffer && newCapacity) {
        unsigned remaining = newCapacity;  // src: GUESS (high)
        Entry* cur = inlineBuffer;  // src: GUESS (high)
        do {
            cur->next = 0;
            ++cur;
        } while (--remaining);
    }
    if (!oldEntries || !oldCapacity)
        return;
    do {
        --oldCapacity;
        if (oldEntries->next) {
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, oldEntries->key);  // src: GUESS (low)
            Entry* storage = table->entries;  // src: GUESS (medium)
            if (storage) {
                unsigned mask = table->capacity - 1;
                Entry* slot = &storage[hash & mask];  // src: GUESS (medium)
                if (!slot->next) {
                    *slot = *oldEntries;
                    slot->next = table->sentinel;
                    --table->freeCount;
                } else {
                    Entry* freeSlot = 0;  // src: GUESS (medium)
                    unsigned freeLeft = table->freeCount;  // src: GUESS (medium)
                    if (freeLeft) {
                        do {
                            unsigned idx = (table->freeIdx - 1) & mask;  // src: GUESS (medium)
                            table->freeIdx = idx;
                            Entry* cand = &storage[idx];  // src: GUESS (medium)
                            if (!cand->next)
                                freeSlot = cand;
                        } while (!freeSlot);
                        table->freeCount = freeLeft - 1;
                    }
                    unsigned hash2;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&hash2, slot->key);
                    Entry* home = &storage[hash2 & (table->capacity - 1)];  // src: GUESS (medium)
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
