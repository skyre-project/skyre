// name: HashMap::FindOrInsert  // src: GUESS (confidence: medium) (hash-map find-or-insert, refcount swap on collision)
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414c5dd0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c5dd0_bucket {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1414c5dd0_bucket) == 0x18, "Struct_1414c5dd0_bucket layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void BSScript_Array_dtor(void* p);  // 14149bce0
extern "C" void BSTScatterTable_Resize_cc4e0(void* self);  // 1414cc4e0
extern "C" volatile int DAT_14369ac98;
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
    if (bucket->unk10) {
        Struct_1414c5dd0_bucket* node = bucket;  // src: GUESS (medium)
        do {
            if (node->unk00 == *key) {
                volatile int* newRef = *value;  // src: GUESS (medium)
                volatile int* oldRef = (volatile int*)node->unk08;  // src: GUESS (medium)
                if (*value != oldRef) {
                    if (newRef) _InterlockedIncrement((volatile long*)newRef);
                    node->unk08 = (unsigned long long)newRef;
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
            node = (Struct_1414c5dd0_bucket*)node->unk10;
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
            if (cand->unk10) cand = freeNode;
            freeNode = cand;
        } while (!cand);
        self->free = freeCount - 1;
        unsigned hash2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash2, bucket->unk00);
        unsigned long long* prev = (unsigned long long*)(buckets + 0x18 * (unsigned long long)(hash2 & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
        if ((unsigned long long*)bucket == prev) {
            unsigned long long next = bucket->unk10;  // src: GUESS (medium)
            freeNode->unk00 = *key;
            freeNode->unk08 = (unsigned long long)*value;
            if (*value) _InterlockedIncrement((volatile long*)*value);
            freeNode->unk10 = next;
            bucket->unk10 = (unsigned long long)freeNode;
        } else {
            unsigned long long* it = (unsigned long long*)prev[2];  // src: GUESS (medium)
            while (it != (unsigned long long*)bucket) {
                prev = it;
                it = (unsigned long long*)it[2];
            }
            *(__m128i*)freeNode = *(__m128i*)bucket;
            freeNode->unk10 = bucket->unk10;
            prev[2] = (unsigned long long)freeNode;
            unsigned long long head = (unsigned long long)self->sentinel;  // src: GUESS (medium)
            bucket->unk00 = *key;
            bucket->unk08 = (unsigned long long)*value;
            if (*value) _InterlockedIncrement((volatile long*)*value);
            bucket->unk10 = head;
        }
    } else {
        unsigned long long head = (unsigned long long)self->sentinel;  // src: GUESS (medium)
        bucket->unk00 = *key;
        bucket->unk08 = (unsigned long long)*value;
        if (*value) _InterlockedIncrement((volatile long*)*value);
        bucket->unk10 = head;
        --*(int*)&self->free;
    }
    return 1;
}
