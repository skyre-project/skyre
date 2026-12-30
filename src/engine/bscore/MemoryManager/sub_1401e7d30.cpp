// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates 0x18-byte entries, rehashes old entries via hash call, frees old buffe)
// sub_1401e7d30 -- grow/rehash BSTHashMap with 0x18-byte entries (MemoryManager-allocated)
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdlib.h>
#include "skd_ints.h"

namespace {
// Struct_1401e7d30_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401e7d30_unk10_el {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_1401e7d30_home: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401e7d30_home {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401e7d30_chainNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401e7d30_chainNode {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401e7d30_newEntries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7d30_newEntries_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1401e7d30_newEntries_el) == 0x18, "Struct_1401e7d30_newEntries_el layout");
}

namespace {
// Struct_1401e7d30_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e7d30_newEntries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7d30_newEntries) == 0x18, "Struct_1401e7d30_newEntries layout");
}

namespace {
// Struct_1401e7d30_srcEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7d30_srcEntry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7d30_srcEntry) == 0x18, "Struct_1401e7d30_srcEntry layout");
}

namespace {
// Struct_1401e7d30_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e7d30_freeSlot {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned int next;                 // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
    unsigned long long nextEntry;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7d30_freeSlot) == 0x18, "Struct_1401e7d30_freeSlot layout");
}

namespace {
// Struct_1401e7d30_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e7d30_slot {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7d30_slot) == 0x18, "Struct_1401e7d30_slot layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void sub_1401e7d30(clib::BSTScatterTableBody* self) {
    int oldCapacity = self->capacity;  // src: GUESS (medium)
    unsigned* oldEntries = (unsigned int*)self->entries;  // src: GUESS (medium)
    unsigned long long newSize = (unsigned)(oldCapacity * 2);  // src: GUESS (medium)
    if (oldCapacity == 0) newSize = 8;
    Struct_1401e7d30_newEntries* newEntries = (Struct_1401e7d30_newEntries*)MMAlloc(newSize * 0x18);  // src: GUESS (medium)
    self->entries = newEntries;
    int newCapacity = newSize;  // src: GUESS (medium)
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;
    if (newEntries != 0 && newCapacity != 0) {
        unsigned long long* cursor = &newEntries->next;  // src: GUESS (low)
        do {
            *cursor = 0;
            cursor += 3;
            unsigned m = (int)newSize - 1;
            newSize = m;
        } while (newSize != 0);  // src: GUESS (low)
    }
    unsigned* srcEntry = oldEntries;  // src: GUESS (medium)
    if (oldEntries != 0) {
        while (oldCapacity != 0) {
            oldCapacity--;
            if (((Struct_1401e7d30_srcEntry*)srcEntry)->next != 0) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, *srcEntry);
                newEntries = (Struct_1401e7d30_newEntries*)*(char**)&self->entries;
                if (newEntries != 0) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    unsigned long long index = mask & hash;  // src: GUESS (medium)
                    Struct_1401e7d30_slot* slot = (Struct_1401e7d30_slot*)((Struct_1401e7d30_newEntries_el*)newEntries)[index].unk00;  // src: GUESS (medium)
                    if (((Struct_1401e7d30_unk10_el*)(&newEntries->next))[index].next == 0) {
                        unsigned w1 = srcEntry[1], w2 = srcEntry[2], w3 = srcEntry[3];  // src: GUESS (low)
                        slot->key = *srcEntry;
                        slot->unk04 = w1;
                        slot->unk08 = w2;
                        slot->unk0C = w3;
                        slot->next = (unsigned long long)self->sentinel;
                        *(int*)&self->free -= 1;
                    } else {
                        Struct_1401e7d30_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                        if (self->free != 0) {
                            unsigned probe = self->good;  // src: GUESS (medium)
                            unsigned long long* prev = 0;  // src: GUESS (low)
                            do {
                                probe = (probe - 1) & mask;
                                self->good = probe;
                                freeSlot = (Struct_1401e7d30_freeSlot*)((Struct_1401e7d30_newEntries_el*)newEntries)[(unsigned long long)probe].unk00;
                                if (((Struct_1401e7d30_unk10_el*)(&newEntries->next))[(unsigned long long)probe].next != 0) freeSlot = (Struct_1401e7d30_freeSlot*)prev;
                                prev = (unsigned long long*)freeSlot;
                            } while (freeSlot == 0);
                            *(int*)&self->free -= 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                        unsigned long long* home = (unsigned long long*)((Struct_1401e7d30_newEntries_el*)newEntries)[(unsigned long long)((self->capacity - 1U) & homeHash)].unk00;  // src: GUESS (medium)
                        if ((unsigned long long*)slot == home) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)0x10 = slot->next;
                                slot->next = 0;
                            } else {
                                unsigned w1 = srcEntry[1], w2 = srcEntry[2], w3 = srcEntry[3];  // src: GUESS (low)
                                freeSlot->key = *srcEntry;
                                freeSlot->unk04 = w1;
                                freeSlot->next = w2;
                                freeSlot->unk0C = w3;
                                freeSlot->nextEntry = slot->next;
                                slot->next = (unsigned long long)freeSlot;
                            }
                        } else {
                            for (unsigned long long* chainNode = (unsigned long long*)((Struct_1401e7d30_home*)home)->next; chainNode != (unsigned long long*)slot; chainNode = (unsigned long long*)((Struct_1401e7d30_chainNode*)chainNode)->next) home = chainNode;  // src: GUESS (medium)
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                u64 tmpNext = *(unsigned long long*)&slot->unk08;  // src: GUESS (medium)
                                *(unsigned long long*)freeSlot = *(unsigned long long*)slot;
                                *(unsigned long long*)&freeSlot->next = tmpNext;
                                freeSlot->nextEntry = slot->next;
                            }
                            ((Struct_1401e7d30_home*)home)->next = (unsigned long long)freeSlot;
                            unsigned w1 = srcEntry[1], w2 = srcEntry[2], w3 = srcEntry[3];  // src: GUESS (low)
                            slot->key = *srcEntry;
                            slot->unk04 = w1;
                            slot->unk08 = w2;
                            slot->unk0C = w3;
                            slot->next = (unsigned long long)self->sentinel;
                        }
                    }
                }
            }
            srcEntry += 6;
        }
        MMFree(oldEntries);
    }
}
