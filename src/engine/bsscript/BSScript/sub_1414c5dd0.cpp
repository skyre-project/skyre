// name: HashMap::FindOrInsert  // src: GUESS (confidence: medium) (hash-map find-or-insert, refcount swap on collision)
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414c5dd0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c5dd0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long ref;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5dd0_bucket) == 0x18, "Struct_1414c5dd0_bucket layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void BSScript_Array_dtor(void* p);  // 14149bce0
extern "C" void BSTScatterTable_Resize_cc4e0(void* self);  // 1414cc4e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Hash-map find-or-insert of a key -> refcounted value (a3), with node swap/erase on collision.
extern "C" char sub_1414c5dd0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned long long* key /* src: GUESS (high) */, volatile int** value /* src: GUESS (high) */) {
    unsigned hashOut;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    unsigned hash = hashOut;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
restart:
    // Table has no bucket array yet: resize and retry the lookup.
    buckets = (char*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_cc4e0(self);
        goto restart;
    }
    int mask = self->capacity - 1;  // src: GUESS (medium)
    unsigned long long bucketIndex = hash & (unsigned)mask;  // src: GUESS (medium)
    Struct_1414c5dd0_bucket* bucket = (Struct_1414c5dd0_bucket*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium)
    if (bucket->next) {
        Struct_1414c5dd0_bucket* node = bucket;  // src: GUESS (medium)
        do {
            if (node->key == *key) {
                volatile int* newRef = *value;  // src: GUESS (medium)
                volatile int* oldRef = (volatile int*)node->ref;  // src: GUESS (medium)
                if (*value != oldRef) {
                    if (newRef) _InterlockedIncrement((volatile long*)newRef);
                    node->ref = (unsigned long long)newRef;
                    // Last reference dropped: release the old object through the pool.
                    if (oldRef && !_InterlockedDecrement((volatile long*)oldRef)) {
                        BSScript_Array_dtor((void*)oldRef);
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate((void*)oldRef, 0);
                    }
                }
                return 1;
            }
            node = (Struct_1414c5dd0_bucket*)node->next;
        } while ((unsigned long long*)node != (unsigned long long*)self->sentinel);

        Struct_1414c5dd0_bucket* freeNode = nullptr;  // src: GUESS (medium)
        int freeCount = self->free;  // src: GUESS (medium)
        if (!freeCount) {
            BSTScatterTable_Resize_cc4e0(self);
            goto restart;
        }
        unsigned freeIdx = self->good;  // src: GUESS (medium)
        Struct_1414c5dd0_bucket* cand;  // src: GUESS (medium)
        // Walk down from the free cursor to find an empty bucket slot.
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = (Struct_1414c5dd0_bucket*)(buckets + 0x18 * (unsigned long long)freeIdx);
            if (cand->next) cand = freeNode;
            freeNode = cand;
        } while (!cand);
        self->free = freeCount - 1;
        unsigned hash2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash2, bucket->key);
        unsigned long long* prev = (unsigned long long*)(buckets + 0x18 * (unsigned long long)(hash2 & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
        if ((unsigned long long*)bucket == prev) {
            unsigned long long next = bucket->next;  // src: GUESS (medium)
            freeNode->key = *key;
            freeNode->ref = (unsigned long long)*value;
            if (*value) _InterlockedIncrement((volatile long*)*value);
            freeNode->next = next;
            bucket->next = (unsigned long long)freeNode;
        } else {
            unsigned long long* it = (unsigned long long*)prev[2];  // src: GUESS (medium)
            while (it != (unsigned long long*)bucket) {
                prev = it;
                it = (unsigned long long*)it[2];
            }
            *(__m128i*)freeNode = *(__m128i*)bucket;
            freeNode->next = bucket->next;
            prev[2] = (unsigned long long)freeNode;
            unsigned long long head = (unsigned long long)self->sentinel;  // src: GUESS (medium)
            bucket->key = *key;
            bucket->ref = (unsigned long long)*value;
            if (*value) _InterlockedIncrement((volatile long*)*value);
            bucket->next = head;
        }
    } else {
        unsigned long long head = (unsigned long long)self->sentinel;  // src: GUESS (medium)
        bucket->key = *key;
        bucket->ref = (unsigned long long)*value;
        if (*value) _InterlockedIncrement((volatile long*)*value);
        bucket->next = head;
        --*(int*)&self->free;
    }
    return 1;
}
