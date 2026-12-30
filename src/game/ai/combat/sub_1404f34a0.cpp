// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressing hash insert with chain walk, grow on full, and relocation; the InsertOrAssign wrappe)
// sub_1404f34a0 -- BSTScatterTable (open-addressing + chaining) insert-or-assign.
//   Hash the int key (sub_140ce2570), probe home slot (mask = this+4 - 1). Empty
//   -> store {key,val,next=end}. Walk chain on collision: key match -> overwrite
//   value; else evict/relocate the squatter (find a free slot by backward probe
//   from this+0xc cursor) to keep the home slot for the new key (Robin-Hood
//   relocation). Grow via sub_1404f3bd0 when full. No EH.
#include "types/Struct_1404f34a0.h"
#include "skd_ints.h"

namespace {
// Entry_1404f34a0: one slot of the table, 0x18 bytes; src: SHAPE (class not known)
struct Entry_1404f34a0 {
    int key;                 // 00
    unsigned int unk04;      // 04
    u64 value;               // 08
    Entry_1404f34a0* next;   // 10
};
static_assert(sizeof(Entry_1404f34a0) == 0x18, "Entry_1404f34a0 size");

// writes key, value and next of a slot
inline void SetEntry_1404f34a0(Entry_1404f34a0* slot, const int& key, const u64& value, Entry_1404f34a0* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// next empty slot, found by probing backwards from the lastFree cursor; takes one from freeCount
Entry_1404f34a0* GetNewEntry_1404f34a0(Struct_1404f34a0* self, Entry_1404f34a0* table) {
    Entry_1404f34a0* result = 0;
    const unsigned int available = self->freeCount;
    if (available != 0) {
        const unsigned int mask = self->tableCapacity - 1;
        do {
            self->freeIndex = (self->freeIndex - 1) & mask;
            Entry_1404f34a0* candidate = &table[self->freeIndex];
            if (candidate->next == 0)
                result = candidate;
        } while (result == 0);
        self->freeCount = available - 1;
    }
    return result;
}
}

extern "C" void BSCRC32_CRC_4Bytes(void*, int);  // 140ce2570
extern "C" void BSTScatterTable_Grow_f3bd0(long long);  // 1404f3bd0

namespace {
}

// body: MUDCRAB (unmapped/support/Function_4f34a0.cpp)
extern "C" bool sub_1404f34a0(Struct_1404f34a0* self /* src: GUESS (medium) */,
                              int* keyPtr /* src: GUESS (high) */,
                              u64* valuePtr /* src: GUESS (high) */, bool* /* unused */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *keyPtr);
    const unsigned hash = keyHash;  // src: GUESS (medium) -- hash of key
    for (;;) {
        Entry_1404f34a0* table = (Entry_1404f34a0*)self->unk318;  // src: GUESS (medium)
        if (table != 0) {
            Entry_1404f34a0* bucket = &table[hash & (self->tableCapacity - 1)];  // src: GUESS (medium)
            if (bucket->next == 0) {
                // Home slot empty: store {key, value, next = sentinel end}.
                SetEntry_1404f34a0(bucket, *keyPtr, *valuePtr, (Entry_1404f34a0*)self->chainEnd);
                --self->freeCount;  // src: GUESS (medium) -- free count
                return true;
            }

            Entry_1404f34a0* cursor = bucket;
            do {
                if (cursor->key == *keyPtr) {
                    cursor->value = *valuePtr;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Entry_1404f34a0*)self->chainEnd);

            Entry_1404f34a0* freeSlot = GetNewEntry_1404f34a0(self, table);
            if (freeSlot != 0) {
                unsigned int existingHash;  // src: GUESS (medium) -- hash of the squatter's key
                BSCRC32_CRC_4Bytes(&existingHash, bucket->key);
                Entry_1404f34a0* home = &table[existingHash & (self->tableCapacity - 1)];  // src: GUESS (medium)
                if (bucket == home) {
                    // Squatter belongs here: the new entry goes into the free slot at the chain head.
                    SetEntry_1404f34a0(freeSlot, *keyPtr, *valuePtr, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // Squatter is foreign: relocate it, then take the home slot.
                    Entry_1404f34a0* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1404f34a0(bucket, *keyPtr, *valuePtr, (Entry_1404f34a0*)self->chainEnd);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_f3bd0((long long)self);  // grow table, then retry
    }
}
