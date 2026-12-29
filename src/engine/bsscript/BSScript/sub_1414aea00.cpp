// name: BSScript::Internal::ReadableTypeTable::FindType  // src: GUESS (confidence: medium) (hash lookup by type name in the saved type table, gives the counted type record)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(void* p);  // 1414af1d0

namespace {
struct HNode {
    unsigned long long key;
    volatile long* val;
    HNode* next;
};
}

// sub_1414aea00: hash-map lookup of *key; on hit, replaces *out with the entry's refcounted value.
extern "C" bool sub_1414aea00(clib::BSTScatterTable* self, u64* key, volatile long** out) {
    unsigned hash;  // src: GUESS (medium) hash of *key from sub_140ce25f0 (CRC32Calculator::SizeOf64)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array at +0x28
    if (buckets) {
        unsigned long long idx = (self->capacity - 1) & hash;  // src: GUESS (high) masked bucket index
        HNode* node = (HNode*)(buckets + idx * 0x18);  // src: GUESS (medium) first node in bucket
        if (node->next) {
            while (node->key != *key) {
                node = node->next;
                // Reached the end sentinel at +0x18: key not present.
                if (node == (HNode*)self->sentinel)
                    return false;
            }
            volatile long* value = node->val;  // src: GUESS (medium) refcounted entry value
            volatile long* prevValue = *out;  // src: GUESS (medium) value currently held by *out
            if (value != prevValue) {
                // Take a reference on the new value before releasing the old one.
                if (value)
                    _InterlockedIncrement(value);
                *out = value;
                BSScript_Internal_ReadableTypeTable_ReleaseType((void*)prevValue);
            }
            return true;
        }
    }
    return false;
}
