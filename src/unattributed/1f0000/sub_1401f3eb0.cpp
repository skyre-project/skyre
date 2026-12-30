// name: BSTScatterTable_RemoveByKey  // src: GUESS (confidence: medium) (hashes key, walks chained buckets to a sentinel, unlinks entry, decrements count, returns removed va)
// sub_1401f3eb0: scatter table remove by key and reset BSFixedString fields on the removed entry
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1401f3eb0_removedVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3eb0_removedVal {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f3eb0_removedVal) == 0x38, "Struct_1401f3eb0_removedVal layout");
}

namespace {
// Struct_1401f3eb0_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3eb0_map {
    unsigned int entryCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x10];
    unsigned int capacity;                 // 14  src: GUESS (medium)
    unsigned int freeCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* sentinel;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* buckets;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f3eb0_map) == 0x38, "Struct_1401f3eb0_map layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    uint64_t key;
    char* val;
    Entry* next;
};

struct TempFixedStr {
    char* data;
    __forceinline TempFixedStr(void* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~TempFixedStr() {
        BSFixedString_Release(&data);
    }
};
}  // namespace

extern "C" void* sub_1401f3eb0(Struct_1401f3eb0_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    if (!map->entryCount)  // empty map: nothing to remove
        return nullptr;

    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);

    Entry* buckets = (Entry*)map->buckets;  // src: GUESS (medium)
    if (!buckets)
        return nullptr;

    Entry* cur = &buckets[hash & (map->capacity - 1)];  // src: GUESS (medium)
    if (!cur->next)
        return nullptr;

    Entry* prev = nullptr;  // src: GUESS (medium)
    Entry* sentinel = (Entry*)map->sentinel;  // src: GUESS (medium)
    while (cur->key != *key) {
        prev = cur;
        cur = cur->next;
        if (cur == sentinel)
            return nullptr;
    }

    Struct_1401f3eb0_removedVal* removedVal = (Struct_1401f3eb0_removedVal*)cur->val;  // src: GUESS (medium)
    Entry* next = cur->next;  // src: GUESS (medium)
    if (next == sentinel) {
        if (prev)
            prev->next = sentinel;
        cur->next = nullptr;
        BSFixedString_Release(cur);
    } else {
        cur->next = nullptr;
        BSFixedString_Release(cur);
        if (next) {
            *cur = *next;
        } else {
            cur->key = 0;
            cur->val = nullptr;
            cur->next = nullptr;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        next->next = nullptr;
    }

    ++map->freeCount;
    if (removedVal) {
        // sub_14017eed0 = GetGlobalBSFixedString; each temp copies the global string into the field
        {
            TempFixedStr tmp(InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
            BSFixedString_assign_b11e0(&removedVal->unk28, &tmp.data);  // src: GUESS (low)
        }
        {
            TempFixedStr tmp(InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
            BSFixedString_assign_b11e0(&removedVal->unk30, &tmp.data);  // src: GUESS (low)
        }
        --map->entryCount;
    }
    return removedVal;  // src: GUESS (low)
}
