// name: BSTHashMap_InsertOrUpdate  // src: GUESS (confidence: medium) (hashes a 32-bit key, probes buckets and chain, refcounts the value, and inserts or replaces it)
// sub_1409ca490: cloned from sub_1409caa60 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash-table insert/update keyed by a 32-bit id with a refcounted value (sub_1409ca490).
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1409ca490_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca490_candidate {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409ca490_candidate) == 0x18, "Struct_1409ca490_candidate layout");
}

namespace {
// Struct_1409ca490_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca490_it {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409ca490_it) == 0x18, "Struct_1409ca490_it layout");
}

namespace {
// Struct_1409ca490_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca490_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ca490_prev) == 0x18, "Struct_1409ca490_prev layout");
}

namespace {
// Struct_1409ca490_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca490_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409ca490_bucket) == 0x18, "Struct_1409ca490_bucket layout");
}

namespace {
// Struct_1409ca490_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca490_oldVal {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ca490_oldVal) == 0x10, "Struct_1409ca490_oldVal layout");
}

namespace {
struct Struct_1409ca490_freeNode;
struct Struct_1409ca490_node;
}

namespace {
// Struct_1409ca490_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca490_freeNode {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409ca490_freeNode* next;   // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ca490_freeNode) == 0x18, "Struct_1409ca490_freeNode layout");
}

namespace {
// Struct_1409ca490_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca490_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409ca490_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ca490_node) == 0x18, "Struct_1409ca490_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_cbab0(void* self);  // 1409cbab0
extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" char sub_1409ca490(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (high) */, volatile long** valuePtr /* src: GUESS (high) */) {
    unsigned hashRaw;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&hashRaw, *keyPtr);
    unsigned hash = hashRaw;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
top:
    buckets = (char*)table->entries;
    if (!buckets) {
        BSTScatterTable_Resize_cbab0(table);
        goto top;
    }
    int mask = table->capacity - 1;  // src: GUESS (medium)
    Struct_1409ca490_bucket* bucket = (Struct_1409ca490_bucket*)(buckets + 0x18ULL * (hash & (unsigned)mask));  // src: GUESS (medium)
    if (bucket->unk10) {
        Struct_1409ca490_node* node = (Struct_1409ca490_node*)(buckets + 0x18ULL * (hash & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
        do {
            if (node->unk00 == *keyPtr) {
                volatile long* newVal = *valuePtr;  // src: GUESS (medium)
                volatile Struct_1409ca490_oldVal* oldVal = (Struct_1409ca490_oldVal*)node->unk08;  // src: GUESS (medium)
                if (*valuePtr != &oldVal->unk00) {
                    if (newVal)
                        _InterlockedIncrement(newVal);
                    *(volatile long**)&node->unk08 = newVal;
                    if (oldVal && !_InterlockedDecrement(&oldVal->unk00)) {
                        BSTArray_dtor_cac50((char*)&oldVal->unk08);
                        operator_delete_sized((void*)&oldVal->unk00, 0x20);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);

        int freeCount = table->free;  // src: GUESS (medium)
        Struct_1409ca490_freeNode* freeNode = 0;  // src: GUESS (medium)
        if (!freeCount) {
            BSTScatterTable_Resize_cbab0(table);
            goto top;
        }
        unsigned freeIdx = table->good;  // src: GUESS (medium)
        Struct_1409ca490_candidate* candidate;  // src: GUESS (low)
        do {
            freeIdx = mask & (freeIdx - 1);
            table->good = freeIdx;
            candidate = (Struct_1409ca490_candidate*)(buckets + 0x18ULL * freeIdx);
            if (candidate->unk10)
                candidate = (Struct_1409ca490_candidate*)freeNode;
            freeNode = (Struct_1409ca490_freeNode*)candidate;
        } while (!candidate);
        table->free = freeCount - 1;
        unsigned keyBuf[14];  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(keyBuf, bucket->unk00);
        Struct_1409ca490_prev* prev = (Struct_1409ca490_prev*)(buckets + 0x18ULL * (keyBuf[0] & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
        if ((char*)bucket == (char*)prev) {
            Struct_1409ca490_freeNode* next = (Struct_1409ca490_freeNode*)bucket->unk10;  // src: GUESS (medium)
            freeNode->unk00 = *keyPtr;
            *(volatile long**)&freeNode->unk08 = *valuePtr;
            if (*valuePtr)
                _InterlockedIncrement(*valuePtr);
            freeNode->next = next;
            bucket->unk10 = freeNode;
        } else {
            Struct_1409ca490_it* it;  // src: GUESS (low)
            for (it = (Struct_1409ca490_it*)prev->freeNode; (char*)it != (char*)bucket; it = (Struct_1409ca490_it*)it->unk10)
                prev = (Struct_1409ca490_prev*)it;
            *(__m128i*)freeNode = *(__m128i*)bucket;
            *(void**)&freeNode->next = bucket->unk10;
            prev->freeNode = (char*)freeNode;
            char* head = (char*)table->sentinel;  // src: GUESS (medium)
            bucket->unk00 = *keyPtr;
            *(volatile long**)&bucket->unk08 = *valuePtr;
            if (*valuePtr)
                _InterlockedIncrement(*valuePtr);
            bucket->unk10 = head;
        }
    } else {
        char* head = (char*)table->sentinel;  // src: GUESS (medium)
        bucket->unk00 = *keyPtr;
        *(volatile long**)&bucket->unk08 = *valuePtr;
        if (*valuePtr)
            _InterlockedIncrement(*valuePtr);
        bucket->unk10 = head;
        --*(int*)&table->free;
    }
    return 1;
}
