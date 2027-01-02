// name: BSTHashMap::InsertOrUpdate  // src: GUESS (confidence: medium) (hashes 64-bit key, probes bucket chain, inserts via BSTHashMap::Insert, writes *valuePtr into slot a)
// sub_140564360: hash-map lookup/insert of key a2 in table at a1; stores *a3 into the slot value array and returns it.
#include "types/MemoryManager.h"
#include "types/CombatBlackboard.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_140564360_newSlots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140564360_newSlots;

namespace {
// Struct_140564360_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140564360_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int slotIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140564360_bucket) == 0x18, "Struct_140564360_bucket layout");
}


#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Insert_644c0(void* self, unsigned long long* pk, unsigned* pv, unsigned* pidx, unsigned long long state);  // 1405644c0

extern "C" unsigned int sub_140564360(CombatBlackboard* table /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, unsigned int* valuePtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (low) hash of key from sub_140ce25f0
    unsigned oldCount;  // src: GUESS (low) previous element count
    u64 keyCopy;  // src: GUESS (low) copy of key passed to insert
    unsigned slotIdx;  // src: GUESS (low) index of the found or new slot
    unsigned newCount;  // src: GUESS (low) count after insert
    Struct_140564360_bucket* bucket = 0;  // src: GUESS (low) current bucket node
    unsigned long long buckets;  // src: GUESS (low) bucket array base
    bool atEnd;  // src: GUESS (low) loop sentinel reached

    // Hash the key, then walk the bucket chain looking for an exact key match.
    BSCRC32_CRC_8Bytes(&hash, key);
    buckets = (unsigned long long)table->map.entries;
    if (buckets) {
        bucket = &((Struct_140564360_bucket*)buckets)[(hash & (unsigned)(table->map.capacity - 1))];
        for (atEnd = bucket->next == 0; !atEnd;
             atEnd = (unsigned long long)bucket == (unsigned long long)table->map.sentinel) {
            if (bucket->key == key) {
                slotIdx = bucket->slotIndex;
                goto LABEL_17;  // key already present: reuse its slot
            }
            bucket = (Struct_140564360_bucket*)bucket->next;
        }
    }

    // Key not found: grow the slot array if the new count exceeds capacity.
    newCount = table->stackSize + 4;
    if (newCount > table->stackBufferSize) {
        Opaque_140564360_newSlots* oldSlots = (Opaque_140564360_newSlots*)table->stackBuffer;  // src: GUESS (low) old slot array, freed below
        u64 newCapacity = 0x10;  // src: GUESS (low) minimum capacity
        if (2 * newCount > 0x10)
            newCapacity = 2 * newCount;
        table->stackBufferSize = newCapacity;
        Opaque_140564360_newSlots* newSlots = (Opaque_140564360_newSlots*)MemoryManager::Instance().Allocate(newCapacity, 0, 0);  // src: GUESS (low) reallocated slot array
        table->stackBuffer = newSlots;
        if (oldSlots) {
            crt_memcpy_s_0c240(newSlots, table->stackBufferSize, oldSlots, table->stackSize);
            MemoryManager::Instance().Deallocate(oldSlots, 0);
        }
    }

    // Insert the new key through BSTHashMap::Insert.
    slotIdx = table->stackSize;
    table->stackSize = newCount;
    oldCount = slotIdx;
    keyCopy = key;
    BSTHashMap_Insert_644c0(&table->map, &keyCopy, &oldCount, &hash, 0xFFFFFFFFFFFFFFFEULL);

LABEL_17:
    // Store the value into the slot and return it.
    {
        unsigned int result = *valuePtr;
        *(unsigned*)((char*)table->stackBuffer + slotIdx) = result;
        return result;
    }
}
