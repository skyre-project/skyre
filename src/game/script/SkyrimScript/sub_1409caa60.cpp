// name: BSTHashMap::SetAt  // src: GUESS (confidence: medium) (keyed insert or update with refcounted value swap, chained buckets, grow-on-full via sub_1409cc230)
// Hash-table insert/update keyed by a 32-bit id with a refcounted value (sub_1409caa60).
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1409caa60_node: a hash entry (key, refcounted value, next entry of the chain); src: SHAPE (class not known)
struct Struct_1409caa60_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* incoming;                        // 08  src: GUESS (low)
    Struct_1409caa60_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409caa60_node) == 0x18, "Struct_1409caa60_node layout");
}

namespace {
// Struct_1409caa60_oldValue: the refcounted value object an entry points to; src: SHAPE (class not known)
struct Struct_1409caa60_oldValue {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409caa60_oldValue) == 0x10, "Struct_1409caa60_oldValue layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSScatterTable_Resize_cc230(void* self);  // 1409cc230
extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace {
// ConstructEntry_1409caa60: fills a slot with a key, a value (taking a reference on it) and its chain link.
void ConstructEntry_1409caa60(Struct_1409caa60_node* slot, const unsigned& key, volatile long* const& value, Struct_1409caa60_node* next) {
    slot->key = key;
    slot->incoming = (void*)value;
    if (value)
        _InterlockedIncrement(value);
    slot->next = next;
}

// AssignValue_1409caa60: replaces the value of an existing entry; the old value is released when its count reaches zero.
void AssignValue_1409caa60(Struct_1409caa60_node* slot, volatile long* const& value) {
    volatile long* incoming = value;
    volatile long* current = (volatile long*)slot->incoming;
    if (incoming == current)
        return;
    if (incoming)
        _InterlockedIncrement(incoming);
    slot->incoming = (void*)incoming;
    if (current && _InterlockedDecrement(current) == 0) {
        Struct_1409caa60_oldValue* old = (Struct_1409caa60_oldValue*)current;
        BSTArray_dtor_cac50((char*)&old->unk08);
        operator_delete_sized(old, 0x20);
    }
}

// GetNewEntry_1409caa60: the next free slot, searched backwards from lastFree; null when no free count is left.
Struct_1409caa60_node* GetNewEntry_1409caa60(clib::BSTScatterTableBody* self, Struct_1409caa60_node* table) {
    Struct_1409caa60_node* result = 0;
    const unsigned available = self->free;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Struct_1409caa60_node* candidate = &table[self->good];
            if (candidate->next == 0)
                result = candidate;
        } while (result == 0);
        self->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_9caa60.cpp)
extern "C" bool sub_1409caa60(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, volatile long** valuePtr /* src: GUESS (medium) */, bool* /* unused */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *keyPtr);
    const unsigned hash = keyHash;  // src: GUESS (medium)
    for (;;) {
        Struct_1409caa60_node* table = (Struct_1409caa60_node*)self->entries;
        if (table) {
            Struct_1409caa60_node* bucket = &table[hash & (unsigned)(self->capacity - 1)];  // src: GUESS (medium)
            if (!bucket->next) {
                // empty home bucket: insert directly
                ConstructEntry_1409caa60(bucket, *keyPtr, *valuePtr, (Struct_1409caa60_node*)self->sentinel);
                --self->free;
                return true;
            }

            // walk the chain: an existing key gets its refcounted value swapped in place
            Struct_1409caa60_node* cursor = bucket;
            do {
                if (cursor->key == *keyPtr) {
                    AssignValue_1409caa60(cursor, *valuePtr);
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Struct_1409caa60_node*)self->sentinel);

            // key not found: take a free slot, then link the new entry in
            Struct_1409caa60_node* freeSlot = GetNewEntry_1409caa60(self, table);
            if (freeSlot) {
                unsigned bucketHash;
                BSCRC32_CRC_4Bytes(&bucketHash, bucket->key);
                Struct_1409caa60_node* home = &table[bucketHash & (unsigned)(self->capacity - 1)];
                if (bucket == home) {
                    // occupant belongs to its home bucket: chain the new node behind it
                    ConstructEntry_1409caa60(freeSlot, *keyPtr, *valuePtr, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant is foreign: move it to the free slot and put the new key in its place
                    Struct_1409caa60_node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    ConstructEntry_1409caa60(bucket, *keyPtr, *valuePtr, (Struct_1409caa60_node*)self->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Resize_cc230(self);
    }
}
