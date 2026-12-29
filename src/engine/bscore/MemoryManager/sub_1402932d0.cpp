// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (Chained-bucket uint32-key table insert/update; calls BSTScatterTable::Grow sub_1402947e0 on full tab)
// sub_1402932d0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_947e0(void* self);  // 1402947e0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};

// CRC of a key as a local object: the original keeps the key hash and the bucket hash as two such locals
struct KeyHash_1402932d0 {
    unsigned hashValue;
    // out of line: the original calls a constructor for this (0x140ce2570)
    __declspec(noinline) explicit KeyHash_1402932d0(unsigned key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// stores a node's key, value and link; key and value are read through references, as in the original
void SetEntry_1402932d0(Node* slot, const unsigned& key, const unsigned long long& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// free-slot search: walks the free cursor down until an empty bucket turns up, then takes one off the free count
Node* GetNewEntry_1402932d0(clib::BSTScatterTableBody* self, Node* buckets) {
    Node* result = nullptr;
    int freeCount = self->free;  // src: GUESS (medium)
    if (freeCount != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Node* candidate = &buckets[self->good];  // src: GUESS (medium)
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = freeCount - 1;
    }
    return result;
}
}

// self offsets (guessed): +0x4 bucket count, +0x8 free count, +0xC free cursor, +0x10 end sentinel, +0x20 bucket array
// body: MUDCRAB (unmapped/support/Function_2932d0.cpp)
extern "C" bool sub_1402932d0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (high) */, u64* valPtr /* src: GUESS (high) */, bool* replaced /* unused by the body, present in the original signature */) {
    KeyHash_1402932d0 keyHash(*keyPtr);
    const unsigned hashValue = keyHash.hashValue;  // src: GUESS (medium)
    for (;;) {
        Node* buckets = (Node*)self->entries;  // src: GUESS (medium)
        if (buckets != nullptr) {
            Node* slot = &buckets[hashValue & (self->capacity - 1)];  // src: GUESS (medium)
            if (slot->next == nullptr) {
                SetEntry_1402932d0(slot, *keyPtr, *valPtr, (Node*)self->sentinel);
                --*(int*)&self->free;
                return true;
            }

            Node* probe = slot;  // src: GUESS (medium)
            do {
                if (probe->key == *keyPtr) {
                    probe->val = *valPtr;
                    return true;
                }
                probe = probe->next;
            } while (probe != (Node*)self->sentinel);

            Node* freeNode = GetNewEntry_1402932d0(self, buckets);  // src: GUESS (medium)
            if (freeNode != nullptr) {
                KeyHash_1402932d0 bucketHash(slot->key);
                const unsigned existingHash = bucketHash.hashValue;  // src: GUESS (medium)
                Node* home = &buckets[existingHash & (self->capacity - 1)];  // src: GUESS (medium)
                if (slot == home) {
                    SetEntry_1402932d0(freeNode, *keyPtr, *valPtr, slot->next);
                    slot->next = freeNode;
                } else {
                    Node* prev = home;
                    while (prev->next != slot)
                        prev = prev->next;
                    *freeNode = *slot;
                    prev->next = freeNode;
                    SetEntry_1402932d0(slot, *keyPtr, *valPtr, (Node*)self->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_947e0(self);
    }
}
