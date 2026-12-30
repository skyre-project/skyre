// name: BSTScrapHashMap::InsertOrAssign  // src: GUESS (confidence: medium) (CRC32 hash of 64-bit key, bucket-chain insert with free-slot search, refcounted value assign via Int)
// sub_1414ae080: hash-map (key -> refcounted value) insert/assign; returns true
#include "types/_nested.h"
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1414ae080_bucketHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ae080_bucketHead {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long readableType;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ae080_bucketHead) == 0x18, "Struct_1414ae080_bucketHead layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(void* p);  // 1414af1d0
extern "C" void BSScatterTable_Resize_aef80(void* self);  // 1414aef80

extern "C" char sub_1414ae080(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */, volatile long** valuePtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high)
    unsigned keyHash;  // src: GUESS (high)
    char* buckets;  // src: GUESS (high)
    unsigned mask;  // src: GUESS (high)
    u64 index;  // src: GUESS (high)
    Struct_1414ae080_bucketHead* bucketHead;  // src: GUESS (high)
    Struct_1414ae080_bucketHead* node;  // src: GUESS (high)
    unsigned freeCount;  // src: GUESS (medium)
    Struct_1414ae080_bucketHead* freeNode;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    Struct_1414ae080_bucketHead* candidate;  // src: GUESS (medium)
    unsigned long long* prev;  // src: GUESS (medium)
    unsigned long long savedNext;  // src: GUESS (medium)
    unsigned long long* it;  // src: GUESS (medium)
    unsigned long long savedHead;  // src: GUESS (medium)
    volatile long* newValue;  // src: GUESS (medium)
    volatile long* oldValue;  // src: GUESS (medium)
    unsigned long long savedHead2;  // src: GUESS (medium)
    unsigned hash2;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    keyHash = hash;
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
        BSScatterTable_Resize_aef80(self);
    }
    mask = self->capacity - 1;
    index = keyHash & mask;
    bucketHead = (Struct_1414ae080_bucketHead*)(buckets + 0x18 * index);
    if (bucketHead->next) {
        node = bucketHead;
        do {
            if (node->key == *keyPtr) {
                newValue = *valuePtr;
                oldValue = (volatile long*)node->readableType;
                if (*valuePtr != oldValue) {
                    if (newValue)
                        _InterlockedIncrement(newValue);
                    node->readableType = (unsigned long long)newValue;
                    BSScript_Internal_ReadableTypeTable_ReleaseType((void*)oldValue);
                }
                return 1;
            }
            node = (Struct_1414ae080_bucketHead*)node->next;
        } while ((unsigned long long*)node != (unsigned long long*)self->sentinel);

        freeCount = self->free;
        freeNode = 0;
        if (!freeCount)
            goto LABEL_13;
        freeIdx = self->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = (Struct_1414ae080_bucketHead*)(buckets + 0x18 * (unsigned long long)freeIdx);
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&hash2, bucketHead->key);
        prev = (unsigned long long*)(buckets + 0x18 * (unsigned long long)(hash2 & (unsigned)(self->capacity - 1)));
        if ((unsigned long long*)bucketHead == prev) {
            savedNext = bucketHead->next;
            BSFixedString_ctor_b1040(freeNode, keyPtr);
            freeNode->readableType = (unsigned long long)*valuePtr;
            if (*valuePtr)
                _InterlockedIncrement(*valuePtr);
            freeNode->next = savedNext;
            bucketHead->next = (unsigned long long)freeNode;
        } else {
            for (it = (unsigned long long*)prev[2]; it != (unsigned long long*)bucketHead; it = (unsigned long long*)it[2])
                prev = it;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucketHead));
            freeNode->next = bucketHead->next;
            prev[2] = (unsigned long long)freeNode;
            savedHead = (unsigned long long)self->sentinel;
            BSFixedString_ctor_b1040(bucketHead, keyPtr);
            bucketHead->readableType = (unsigned long long)*valuePtr;
            if (*valuePtr)
                _InterlockedIncrement(*valuePtr);
            bucketHead->next = savedHead;
        }
    } else {
        savedHead2 = (unsigned long long)self->sentinel;
        BSFixedString_ctor_b1040(buckets + 0x18 * index, keyPtr);
        bucketHead->readableType = (unsigned long long)*valuePtr;
        if (*valuePtr)
            _InterlockedIncrement(*valuePtr);
        bucketHead->next = savedHead2;
        --self->free;
    }
    return 1;

LABEL_13:
    BSScatterTable_Resize_aef80(self);
    return 1;
}
