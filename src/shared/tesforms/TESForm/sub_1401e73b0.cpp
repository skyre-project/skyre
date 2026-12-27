// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained buckets with a free-slot scan and collision relocation; generic map used by SoundEditorIdMap)
// sub_1401e73b0 -- chained hash map set(key,value): grow while storage is null; replace the value if the key exists, else claim a free slot (collision-relocating the occupant if it is not in its home bucket).
#include "types/_nested.h"
#include "skd_ints.h"



extern "C" void BSCRC32_CRC_4Bytes(unsigned int*, unsigned int);  // 140ce2570
extern "C" void BSTHashMap_Resize_e7d30(void*);  // 1401e7d30

namespace {
struct Ent {
    unsigned int key;
    unsigned long long val;
    Ent* next;
};
}

namespace {
// free-slot scan of sub_1401e73b0: walk back from the last slot handed out and take the first empty one; null when none is left
Ent* FindFreeEntry_1401e73b0(clib::BSTScatterTableBody* map, Ent* table) {
    Ent* result = nullptr;
    const unsigned int available = map->free;
    if (available != 0) {
        const unsigned int mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Ent* candidate = &table[map->good];
            if (candidate->next == nullptr) result = candidate;
        } while (result == nullptr);
        map->free = available - 1;
    }
    return result;
}
}

namespace {
// stores key, value and the chain link into a slot; the link is read by the caller before the slot is written
void SetEntry_1401e73b0(Ent* slot, const unsigned int& key, const u64& val, Ent* next) {
    slot->key = key;
    slot->val = val;
    slot->next = next;
}

// CRC32 of a key: the constructor stores the hash in the object, and the caller reads the member
struct CrcHash_1401e73b0 {
    unsigned int hashValue;  // src: GUESS (medium)
    explicit CrcHash_1401e73b0(const unsigned int& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};
}

// body: MUDCRAB (unmapped/support/Function_1e73b0.cpp)
extern "C" bool sub_1401e73b0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */, bool*) {
    CrcHash_1401e73b0 keyHash(*key);
    const unsigned int hash = keyHash.hashValue;
    for (;;) {
        Ent* table = (Ent*)map->entries;  // src: GUESS (medium)
        if (table != nullptr) {
            Ent* bucket = &table[hash & (map->capacity - 1)];  // src: GUESS (medium)
            if (bucket->next == nullptr) {
                SetEntry_1401e73b0(bucket, *key, *val, (Ent*)map->sentinel);
                --map->free;
                return true;
            }
            Ent* cursor = bucket;  // src: GUESS (medium)
            do {
                if (cursor->key == *key) {
                    cursor->val = *val;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Ent*)map->sentinel);
            Ent* freeSlot = FindFreeEntry_1401e73b0(map, table);  // src: GUESS (medium)
            if (freeSlot != nullptr) {
                CrcHash_1401e73b0 bucketHash(bucket->key);
                Ent* home = &table[bucketHash.hashValue & (map->capacity - 1)];  // src: GUESS (medium)
                if (bucket == home) {
                    // occupant belongs in this bucket: chain the new entry right after it
                    SetEntry_1401e73b0(freeSlot, *key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant is foreign: move it to the free slot, then take its place
                    Ent* prev = home;  // src: GUESS (medium)
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1401e73b0(bucket, *key, *val, (Ent*)map->sentinel);
                }
                return true;
            }
        }
        BSTHashMap_Resize_e7d30(map);
    }
}
