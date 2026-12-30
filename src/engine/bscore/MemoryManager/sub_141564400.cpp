// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates entries via MMAlloc, reinserts old entries with chained collision )
// sub_141564400 -- grow/rehash BSTHashMap with 0x18-byte entries (MemoryManager-allocated)
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdlib.h>
#include "skd_ints.h"

namespace {
// Struct_141564400_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141564400_unk10_el {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_141564400_home: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_141564400_home {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141564400_x: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_141564400_x {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141564400_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141564400_entries_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141564400_entries_el) == 0x18, "Struct_141564400_entries_el layout");
}

namespace {
// Struct_141564400_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141564400_entries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564400_entries) == 0x18, "Struct_141564400_entries layout");
}

namespace {
// Struct_141564400_oldEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141564400_oldEntry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564400_oldEntry) == 0x18, "Struct_141564400_oldEntry layout");
}

namespace {
// Struct_141564400_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141564400_freeSlot {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned int next;                 // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
    unsigned long long nextEntry;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564400_freeSlot) == 0x18, "Struct_141564400_freeSlot layout");
}

namespace {
// Struct_141564400_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141564400_slot {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564400_slot) == 0x18, "Struct_141564400_slot layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void sub_141564400(clib::BSTScatterTableBody* self) {
    int oldCount = self->capacity;  // src: GUESS (high)
    unsigned* oldEntries = (unsigned int*)self->entries;  // src: GUESS (medium)
    unsigned long long newBucketCount = (unsigned)(oldCount * 2);  // src: GUESS (medium)
    if (oldCount == 0) newBucketCount = 8;  // empty map starts with 8 buckets
    Struct_141564400_entries* entries = (Struct_141564400_entries*)MMAlloc(newBucketCount * 0x18);  // src: GUESS (medium)
    self->entries = entries;
    int newCount = newBucketCount;  // src: GUESS (medium)
    self->capacity = newCount;
    self->free = newCount;
    self->good = newCount;
    // clear the occupied flag (+0x10) of every new entry
    if (entries != 0 && newCount != 0) {
        unsigned long long* flag = &entries->next;  // src: GUESS (medium)
        do {
            *flag = 0;
            flag += 3;
            unsigned remaining = (int)newBucketCount - 1;  // src: GUESS (low)
            newBucketCount = remaining;
        } while (newBucketCount != 0);
    }
    unsigned* oldEntry = oldEntries;  // src: GUESS (medium)
    if (oldEntries != 0) {
        while (oldCount != 0) {
            oldCount--;
            if (((Struct_141564400_oldEntry*)oldEntry)->next != 0) {
                unsigned keyHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&keyHash, *oldEntry);
                entries = (Struct_141564400_entries*)*(char**)&self->entries;
                if (entries != 0) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    unsigned long long bucketIndex = mask & keyHash;  // src: GUESS (medium)
                    Struct_141564400_slot* slot = (Struct_141564400_slot*)((Struct_141564400_entries_el*)entries)[bucketIndex].unk00;  // src: GUESS (medium)
                    if (((Struct_141564400_unk10_el*)(&entries->next))[bucketIndex].next == 0) {
                        // home bucket is free: place the old entry directly
                        unsigned word1 = oldEntry[1], word2 = oldEntry[2], word3 = oldEntry[3];  // src: GUESS (low)
                        slot->key = *oldEntry;
                        slot->unk04 = word1;
                        slot->unk08 = word2;
                        slot->unk0C = word3;
                        slot->next = (unsigned long long)self->sentinel;
                        *(int*)&self->free -= 1;
                    } else {
                        // home bucket is taken: find a free slot scanning down from the cursor
                        Struct_141564400_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                        if (self->free != 0) {
                            unsigned scanIndex = self->good;  // src: GUESS (medium)
                            unsigned long long* prev = 0;  // src: GUESS (low)
                            do {
                                scanIndex = (scanIndex - 1) & mask;
                                self->good = scanIndex;
                                freeSlot = (Struct_141564400_freeSlot*)((Struct_141564400_entries_el*)entries)[(unsigned long long)scanIndex].unk00;
                                if (((Struct_141564400_unk10_el*)(&entries->next))[(unsigned long long)scanIndex].next != 0) freeSlot = (Struct_141564400_freeSlot*)prev;
                                prev = (unsigned long long*)freeSlot;
                            } while (freeSlot == 0);
                            *(int*)&self->free -= 1;
                        }
                        unsigned occupantHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&occupantHash, slot->key);
                        unsigned long long* home = (unsigned long long*)((Struct_141564400_entries_el*)entries)[(unsigned long long)((self->capacity - 1U) & occupantHash)].unk00;  // src: GUESS (medium)
                        if ((unsigned long long*)slot == home) {
                            // occupant belongs in its home bucket: move the new entry to the free slot
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)0x10 = slot->next;
                                slot->next = 0;
                            } else {
                                unsigned word1 = oldEntry[1], word2 = oldEntry[2], word3 = oldEntry[3];  // src: GUESS (low)
                                freeSlot->key = *oldEntry;
                                freeSlot->unk04 = word1;
                                freeSlot->next = word2;
                                freeSlot->unk0C = word3;
                                freeSlot->nextEntry = slot->next;
                                slot->next = (unsigned long long)freeSlot;
                            }
                        } else {
                            // occupant is out of its home bucket: relink it through the free slot
                            // walk the chain from the home bucket to find the predecessor of slot
                            for (unsigned long long* q = (unsigned long long*)((Struct_141564400_home*)home)->next; q != (unsigned long long*)slot; q = (unsigned long long*)((Struct_141564400_x*)q)->next) home = q;
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                u64 savedNext = *(unsigned long long*)&slot->unk08;  // src: GUESS (low)
                                *(unsigned long long*)freeSlot = *(unsigned long long*)slot;
                                *(unsigned long long*)&freeSlot->next = savedNext;
                                freeSlot->nextEntry = slot->next;
                            }
                            ((Struct_141564400_home*)home)->next = (unsigned long long)freeSlot;
                            unsigned word1 = oldEntry[1], word2 = oldEntry[2], word3 = oldEntry[3];  // src: GUESS (low)
                            slot->key = *oldEntry;
                            slot->unk04 = word1;
                            slot->unk08 = word2;
                            slot->unk0C = word3;
                            slot->next = (unsigned long long)self->sentinel;
                        }
                    }
                }
            }
            oldEntry += 6;
        }
        MMFree(oldEntries);
    }
}
