// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries into new buckets with chaining and free-slot s)
// sub_14019d910 -- grow/rehash BSTHashMap with 0x18-byte entries (MemoryManager-allocated)
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdlib.h>
#include "skd_ints.h"

namespace {
// Struct_14019d910_newTable_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019d910_newTable_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14019d910_newTable_el) == 0x18, "Struct_14019d910_newTable_el layout");
}

namespace {
// Struct_14019d910_newTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019d910_newTable {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019d910_newTable) == 0x18, "Struct_14019d910_newTable layout");
}

namespace {
// Struct_14019d910_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019d910_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019d910_entry) == 0x18, "Struct_14019d910_entry layout");
}

namespace {
// Struct_14019d910_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019d910_freeSlot {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_14019d910_freeSlot) == 0x10, "Struct_14019d910_freeSlot layout");
}

namespace {
// Struct_14019d910_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019d910_slot {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_14019d910_slot) == 0x10, "Struct_14019d910_slot layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
// self: hash map header; +4 bucket count, +8 free count, +0xc scan index, +0x10 sentinel, +0x20 table
extern "C" void sub_14019d910(clib::BSTScatterTableBody* self) {
    int oldCount = self->capacity;  // src: GUESS (medium)
    unsigned* oldEntries = (unsigned int*)self->entries;  // src: GUESS (medium)
    unsigned long long newCapacity = (unsigned)(oldCount * 2);  // src: GUESS (medium)
    if (oldCount == 0) newCapacity = 8;
    Struct_14019d910_newTable* newTable = (Struct_14019d910_newTable*)MMAlloc(newCapacity * 0x18);  // src: GUESS (medium)
    self->entries = newTable;
    int newCount = newCapacity;  // src: GUESS (medium)
    self->capacity = newCount;
    self->free = newCount;
    self->good = newCount;
    if (newTable != 0 && newCount != 0) {
        // zero the key/flag word of every new bucket
        unsigned long long* cursor = &newTable->next;  // src: GUESS (medium)
        do {
            *cursor = 0;
            cursor += 3;
            unsigned dec = (int)newCapacity - 1;
            newCapacity = dec;
        } while (newCapacity != 0);
    }
    unsigned* entry = oldEntries;  // src: GUESS (medium)
    if (oldEntries != 0) {
        while (oldCount != 0) {
            oldCount--;
            if (((Struct_14019d910_entry*)entry)->next != 0) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash1, *entry);
                newTable = (Struct_14019d910_newTable*)*(char**)&self->entries;
                if (newTable != 0) {
                    unsigned bucketMask = self->capacity - 1;  // src: GUESS (medium)
                    unsigned long long bucketIndex = bucketMask & hash1;  // src: GUESS (medium)
                    Struct_14019d910_slot* slot = (Struct_14019d910_slot*)((Struct_14019d910_newTable_el*)newTable)[bucketIndex].unk00;  // src: GUESS (medium)
                    if (*(unsigned long long*)((char*)&newTable->next + bucketIndex * 0x18) == 0) {
                        // home bucket is free: place the entry directly
                        unsigned w1 = entry[1], w2 = entry[2], w3 = entry[3];  // src: GUESS (low)
                        slot->key = *entry;
                        slot->unk04 = w1;
                        slot->unk08 = w2;
                        slot->unk0C = w3;
                        ((unsigned long long*)slot)[2] = (unsigned long long)self->sentinel;
                        *(int*)&self->free -= 1;
                    } else {
                        // find a free bucket by scanning down from the scan index
                        Struct_14019d910_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                        if (self->free != 0) {
                            unsigned scanIdx = self->good;  // src: GUESS (medium)
                            unsigned long long* prevFree = 0;  // src: GUESS (medium)
                            do {
                                scanIdx = (scanIdx - 1) & bucketMask;
                                self->good = scanIdx;
                                freeSlot = (Struct_14019d910_freeSlot*)((Struct_14019d910_newTable_el*)newTable)[(unsigned long long)scanIdx].unk00;
                                if (*(unsigned long long*)((char*)&newTable->next + (unsigned long long)scanIdx * 0x18) != 0) freeSlot = (Struct_14019d910_freeSlot*)prevFree;
                                prevFree = (unsigned long long*)freeSlot;
                            } while (freeSlot == 0);
                            *(int*)&self->free -= 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, slot->key);
                        unsigned long long* homeSlot = (unsigned long long*)((Struct_14019d910_newTable_el*)newTable)[(unsigned long long)((self->capacity - 1U) & hash2)].unk00;  // src: GUESS (medium)
                        if ((unsigned long long*)slot == homeSlot) {
                            // occupant belongs in its home bucket: new entry goes to the free slot
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)0x10 = ((unsigned long long*)slot)[2];
                                ((unsigned long long*)slot)[2] = 0;
                            } else {
                                unsigned w1 = entry[1], w2 = entry[2], w3 = entry[3];  // src: GUESS (low)
                                freeSlot->key = *entry;
                                freeSlot->unk04 = w1;
                                freeSlot->unk08 = w2;
                                freeSlot->unk0C = w3;
                                ((unsigned long long*)freeSlot)[2] = ((unsigned long long*)slot)[2];
                                ((unsigned long long*)slot)[2] = (unsigned long long)freeSlot;
                            }
                        } else {
                            // occupant is out of its home chain: move it to the free slot and relink
                            for (unsigned long long* chain = (unsigned long long*)homeSlot[2]; chain != (unsigned long long*)slot; chain = (unsigned long long*)chain[2]) homeSlot = chain;
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                u64 tmp = ((unsigned long long*)slot)[1];  // src: GUESS (medium)
                                *(unsigned long long*)freeSlot = *(unsigned long long*)slot;
                                ((unsigned long long*)freeSlot)[1] = tmp;
                                ((unsigned long long*)freeSlot)[2] = ((unsigned long long*)slot)[2];
                            }
                            homeSlot[2] = (unsigned long long)freeSlot;
                            unsigned w1 = entry[1], w2 = entry[2], w3 = entry[3];  // src: GUESS (low)
                            slot->key = *entry;
                            slot->unk04 = w1;
                            slot->unk08 = w2;
                            slot->unk0C = w3;
                            ((unsigned long long*)slot)[2] = (unsigned long long)self->sentinel;
                        }
                    }
                }
            }
            entry += 6;
        }
        MMFree(oldEntries);
    }
}
