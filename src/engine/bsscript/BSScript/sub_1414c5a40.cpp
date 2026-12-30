// name: BSTScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (u64-keyed chained hash table with 0x18-byte nodes; updates the existing refcounted value or inserts )
#include "types/_nested.h"
#include "skd_ints.h"
#include <intrin.h>

namespace {
// Struct_1414c5a40_oldValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5a40_oldValue {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char typeName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5a40_oldValue) == 0x18, "Struct_1414c5a40_oldValue layout");
}

namespace {
// Struct_1414c5a40_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5a40_freeNode {
    unsigned char _pad_0[0x8];
    unsigned long long typeList;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c5a40_freeNode) == 0x18, "Struct_1414c5a40_freeNode layout");
}

namespace {
// Struct_1414c5a40_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5a40_head {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long typeList;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5a40_head) == 0x18, "Struct_1414c5a40_head layout");
}

// Hash-table insert/update keyed by u64 (0x18-byte nodes, refcounted value); returns true.
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSTArray_dtor_c6d50(void*);  // 1414c6d50
extern "C" void BSTScatterTable_Resize_cbfd0(void*);  // 1414cbfd0

extern "C" char sub_1414c5a40(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, volatile long** valueRef /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (high)
    u64 bucketIndex;  // src: GUESS (medium)
    Struct_1414c5a40_head* head;  // src: GUESS (medium)
    Struct_1414c5a40_head* node;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Struct_1414c5a40_freeNode* freeNode;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    unsigned long long* candidate;  // src: GUESS (medium)
    unsigned long long* prev;  // src: GUESS (medium)
    unsigned long long savedNext;  // src: GUESS (medium)
    unsigned long long* it;  // src: GUESS (medium)
    unsigned long long savedHead;  // src: GUESS (medium)
    volatile long* newValue;  // src: GUESS (medium)
    volatile Struct_1414c5a40_oldValue* oldValue;  // src: GUESS (medium)
    unsigned hashBuf[14];  // src: GUESS (low)

    BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)key->data);
    hash = hashOut;
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
        BSTScatterTable_Resize_cbfd0(self);
    }
    mask = self->capacity - 1;
    bucketIndex = hash & (unsigned)mask;
    head = (Struct_1414c5a40_head*)(buckets + 0x18 * bucketIndex);
    if (head->next) {
        node = (Struct_1414c5a40_head*)(buckets + 0x18 * bucketIndex);
        do {
            if (node->key == (unsigned long long)key->data) {
                newValue = *valueRef;
                oldValue = (Struct_1414c5a40_oldValue*)node->typeList;
                if (*valueRef != &oldValue->refCount) {
                    if (newValue)
                        _InterlockedIncrement(newValue);
                    node->typeList = (unsigned long long)newValue;
                    if (oldValue && !_InterlockedDecrement(&oldValue->refCount)) {
                        BSTArray_dtor_c6d50((char*)&oldValue->entries);
                        BSFixedString_Release((clib::BSFixedString*)&oldValue->typeName);
                        ((void (*)(void*, int))operator_delete_sized)((void*)oldValue, 0x28);
                    }
                }
                return 1;
            }
            node = (Struct_1414c5a40_head*)node->next;
        } while ((unsigned long long*)node != (unsigned long long*)self->sentinel);
        freeCount = self->free;
        freeNode = nullptr;
        if (!freeCount)
            goto LABEL_13;
        freeIndex = self->good;
        do {
            freeIndex = mask & (freeIndex - 1);
            self->good = freeIndex;
            candidate = (unsigned long long*)(buckets + 0x18ULL * freeIndex);
            if (candidate[2])
                candidate = (unsigned long long*)freeNode;
            freeNode = (Struct_1414c5a40_freeNode*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(hashBuf, head->key);
        prev = (unsigned long long*)(buckets + 0x18ULL * (hashBuf[0] & (unsigned)(self->capacity - 1)));
        if ((unsigned long long*)head == prev) {
            savedNext = head->next;
            BSFixedString_ctor_b1040(freeNode, key);
            freeNode->typeList = (unsigned long long)*valueRef;
            if (*valueRef)
                _InterlockedIncrement(*valueRef);
            freeNode->next = savedNext;
            head->next = (unsigned long long)freeNode;
        } else {
            for (it = (unsigned long long*)prev[2]; it != (unsigned long long*)head; it = (unsigned long long*)it[2])
                prev = it;
            *(__m128i*)freeNode = *(__m128i*)head;
            freeNode->next = head->next;
            prev[2] = (unsigned long long)freeNode;
            savedHead = (unsigned long long)self->sentinel;
            BSFixedString_ctor_b1040(head, key);
            head->typeList = (unsigned long long)*valueRef;
            if (*valueRef)
                _InterlockedIncrement(*valueRef);
            head->next = savedHead;
        }
        return 1;
    LABEL_13:
        BSTScatterTable_Resize_cbfd0(self);
        return sub_1414c5a40(self, key, valueRef);
    } else {
        savedHead = (unsigned long long)self->sentinel;
        BSFixedString_ctor_b1040(buckets + 0x18 * bucketIndex, key);
        head->typeList = (unsigned long long)*valueRef;
        if (*valueRef)
            _InterlockedIncrement(*valueRef);
        head->next = savedHead;
        --*(int*)&self->free;
    }
    return 1;
}
