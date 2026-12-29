// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, repoints to inline buffer, clears chains, reinserts old entries with collision rel)
// BSTScatterTable grow/rehash for a fixed-inline-storage hash map (0x80 entries of 0x18 bytes at +0x18,
// entry pointer at +0xc18): double capacity (or start at 0x80), point the table at the inline buffer,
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
    Entry buffer[0x80];                 // +0x18 fixed allocator storage
    Entry* entries;                     // +0xc18
};

// memcpy_s(dst, 0x18, src, 0x18) as inlined by the CRT: only the destination null check survives.
__forceinline void CopyEntry(Entry* dst /* src: GUESS (medium) */, const Entry* src /* src: GUESS (medium) */) {
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        *dst = *src;
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141096030(Table* t /* src: GUESS (high) */) {
    unsigned oldCap = t->capacity;  // src: GUESS (medium)
    Entry* old = t->entries;  // src: GUESS (medium)
    unsigned newCap = oldCap * 2;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 0x80;
    t->capacity = newCap;
    t->freeCount = newCap;
    Entry* e = t->buffer;  // src: GUESS (medium)
    t->entries = e;
    t->freeIdx = newCap;
    if (e && newCap) {
        unsigned n = newCap;  // src: GUESS (medium)
        Entry* p = e;  // src: GUESS (low)
        do {
            p->next = 0;
            ++p;
        } while (--n);
    }
    if (!old || !oldCap)
        return;
    do {
        --oldCap;
        if (old->next) {
            unsigned h;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&h, old->key);
            Entry* ents = t->entries;  // src: GUESS (medium)
            if (ents) {
                unsigned mask = t->capacity - 1;  // src: GUESS (medium)
                Entry* slot = &ents[h & mask];  // src: GUESS (medium)
                if (!slot->next) {
                    *slot = *old;
                    slot->next = t->sentinel;
                    --t->freeCount;
                } else {
                    Entry* fr = 0;  // src: GUESS (medium)
                    unsigned fc = t->freeCount;  // src: GUESS (medium)
                    if (fc) {
                        do {
                            unsigned idx = (t->freeIdx - 1) & mask;  // src: GUESS (medium)
                            t->freeIdx = idx;
                            Entry* c = &ents[idx];  // src: GUESS (low)
                            if (!c->next)
                                fr = c;
                        } while (!fr);
                        t->freeCount = fc - 1;
                    }
                    unsigned homeHash;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&homeHash, slot->key);
                    Entry* home = &ents[homeHash & (t->capacity - 1)];  // src: GUESS (medium)
                    if (slot == home) {
                        CopyEntry(fr, old);
                        fr->next = slot->next;
                        slot->next = fr;
                    } else {
                        while (home->next != slot)
                            home = home->next;
                        CopyEntry(fr, slot);
                        home->next = fr;
                        *slot = *old;
                        slot->next = t->sentinel;
                    }
                }
            }
        }
        ++old;
    } while (oldCap);
}
