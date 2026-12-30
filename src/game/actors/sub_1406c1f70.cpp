// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates inline entries, rehashes old entries with collision relocation)
// sub_1406c1f70 -- scatter-table grow/rehash for a table with inline storage: entries (24 bytes {key, value, next})
// live in the owner's inline block at a1+0x18 (entries pointer stored at a1+0x198); new capacity = 2 * old
// (16 when empty); every occupied old entry is re-inserted with collision relocation.
// a1: +4 capacity, +8 free count, +0xC free cursor, +0x10 sentinel "next" value.
#include "types/Struct_1406b8770.h"
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    unsigned long long next;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1406c1f70(Struct_1406b8770* self /* src: GUESS (high) */) {
    unsigned oldCap = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (medium)
    unsigned long long retval = (unsigned)(2 * oldCap);  // src: GUESS (medium)
    if (!oldCap)
        retval = 0x10;
    self->capacity = retval;
    Entry* fresh = (Entry*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = retval;
    *(Entry**)&self->entries = fresh;
    self->lastFree = retval;
    // Clear the next link of every new slot.
    if (((char*)self) != (char*)0xFFFFFFFFFFFFFFE8ULL && (unsigned)retval) {
        Entry* e = fresh;  // src: GUESS (medium)
        bool last;  // src: GUESS (low)
        do {
            e->next = 0;
            ++e;
            last = (unsigned)retval == 1;
            retval = (unsigned)(retval - 1);
        } while (!last);
    }
    // Re-insert each occupied entry from the old block.
    if (oldEntries && oldCap) {
        Entry* it = oldEntries;  // src: GUESS (medium)
        do {
            --oldCap;
            if (it->next) {
                unsigned h;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&h, *(unsigned*)it);
                Entry* tbl = (Entry*)self->entries;  // src: GUESS (medium)
                if (tbl) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* slot = tbl + (h & mask);  // src: GUESS (medium)
                    if (slot->next) {
                        // Collision: find a free entry to relocate into.
                        unsigned freeCount = self->freeCount;  // src: GUESS (medium)
                        Entry* spare = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned cur = self->lastFree;  // src: GUESS (medium)
                            do {
                                cur = mask & (cur - 1);
                                self->lastFree = cur;
                                Entry* c = tbl + cur;  // src: GUESS (low)
                                if (c->next)
                                    c = spare;
                                spare = c;
                            } while (!spare);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned slotHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&slotHash, *(unsigned*)slot);
                        Entry* home = tbl + (slotHash & (self->capacity - 1));  // src: GUESS (medium)
                        if (slot == home) {
                            if (spare) {
                                spare->key = it->key;
                                spare->val = it->val;
                                retval = slot->next;
                                spare->next = retval;
                                slot->next = (unsigned long long)spare;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                retval = slot->next;
                                *(volatile unsigned long long*)0x10 = retval;
                                slot->next = 0;
                            }
                        } else {
                            // Existing entry is out of its home chain: move it to the spare.
                            Entry* prev = home;  // src: GUESS (medium)
                            for (Entry* j = (Entry*)home->next; j != slot; j = (Entry*)j->next)  // src: GUESS (medium)
                                prev = j;
                            if (spare) {
                                spare->key = slot->key;
                                spare->val = slot->val;
                                spare->next = slot->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = (unsigned long long)spare;
                            slot->key = it->key;
                            slot->val = it->val;
                            retval = self->sentinel;
                            slot->next = retval;
                        }
                    } else {
                        slot->key = it->key;
                        slot->val = it->val;
                        retval = self->sentinel;
                        slot->next = retval;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            ++it;
        } while (oldCap);
    }
    return retval;  // src: GUESS (low)
}
