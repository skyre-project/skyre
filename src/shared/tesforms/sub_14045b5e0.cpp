// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (grow/rehash of fixed-inline hash map)
// BSTScatterTable grow/rehash for a fixed-inline-storage hash map (0x20 entries of 0x18 bytes at +0x18,
// entry pointer at +0x318): double capacity (or start at 0x20), point the table at the inline buffer,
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
    Entry buffer[0x20];                 // +0x18 fixed allocator storage
    Entry* entries;                     // +0x318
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
extern "C" void sub_14045b5e0(Table* table /* src: GUESS (high) */) {
    unsigned oldCapacity = table->capacity;  // src: GUESS (high)
    Entry* oldEntry = table->entries;  // src: GUESS (medium) (previous storage, walked by ++)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (high)
    if (!oldCapacity)
        newCapacity = 0x20;  // empty table starts at the inline size
    table->capacity = newCapacity;
    table->freeCount = newCapacity;
    Entry* inlineBuf = table->buffer;  // src: GUESS (high)
    table->entries = inlineBuf;
    table->freeIdx = newCapacity;
    if (inlineBuf && newCapacity) {
        unsigned n = newCapacity;  // src: GUESS (medium) (loop counter)
        Entry* p = inlineBuf;  // src: GUESS (medium) (loop cursor)
        do {
            p->next = 0;
            ++p;
        } while (--n);
    }
    if (!oldEntry || !oldCapacity)
        return;
    do {
        --oldCapacity;
        if (oldEntry->next) {
            unsigned h;  // src: GUESS (medium) (key hash out-param)
            BSCRC32_CRC_8Bytes(&h, oldEntry->key);
            Entry* ents = table->entries;  // src: GUESS (medium)
            if (ents) {
                unsigned mask = table->capacity - 1;  // src: GUESS (high)
                Entry* slot = &ents[h & mask];  // src: GUESS (medium) (home slot for the key)
                if (!slot->next) {
                    *slot = *oldEntry;
                    slot->next = table->sentinel;
                    --table->freeCount;
                } else {
                    Entry* fr = 0;  // src: GUESS (medium) (free slot found)
                    unsigned fc = table->freeCount;  // src: GUESS (medium)
                    if (fc) {
                        do {
                            unsigned idx = (table->freeIdx - 1) & mask;  // src: GUESS (medium)
                            table->freeIdx = idx;
                            Entry* c = &ents[idx];  // src: GUESS (medium) (candidate free slot)
                            if (!c->next)
                                fr = c;
                        } while (!fr);
                        table->freeCount = fc - 1;
                    }
                    unsigned homeHash;  // src: GUESS (medium) (hash of occupant key)
                    BSCRC32_CRC_8Bytes(&homeHash, slot->key);
                    Entry* home = &ents[homeHash & (table->capacity - 1)];  // src: GUESS (medium) (occupant's home)
                    if (slot == home) {
                        CopyEntry(fr, oldEntry);
                        fr->next = slot->next;
                        slot->next = fr;
                    } else {
                        while (home->next != slot)
                            home = home->next;
                        CopyEntry(fr, slot);
                        home->next = fr;
                        *slot = *oldEntry;
                        slot->next = table->sentinel;
                    }
                }
            }
        }
        ++oldEntry;
    } while (oldCapacity);
}
