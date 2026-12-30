// name: BSTHashMap_BSFixedString_FindIndex  // src: GUESS (confidence: medium) (case-insensitive string hash, bucket mask, chain walk with -1 end and -2 empty sentinels)
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_140d7ae60_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7ae60_table {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d7ae60_table_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d7ae60_table_el {
    unsigned long long nextSlot;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d7ae60_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7ae60_key {
    void* keyString;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7ae60_key) == 0x8, "Struct_140d7ae60_key layout");
}
// Hash-table lookup by case-insensitive string key (chain walk); returns entry index or -1.

namespace {
// Struct_140d7ae60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7ae60_entry {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long homeSlot;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7ae60_entry) == 0x18, "Struct_140d7ae60_entry layout");
}

extern "C" int GString_CompareNoCase(const void*, const void*);  // 140cfe2f0
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* p, unsigned long long len, unsigned long long seed);  // 140cfe240

extern "C" unsigned long long sub_140d7ae60(u64* table /* src: GUESS (medium) hash table header */, Struct_140d7ae60_key* key /* src: GUESS (medium) pointer to tagged string handle */) {
    if (*table == 0)
        return 0xFFFFFFFFFFFFFFFFULL;
    unsigned long long bucket /* src: GUESS (medium) hash masked to bucket count */ = GString_BernsteinHashFunctionCIS(
                                                                                          (const void*)((*(unsigned long long*)key->keyString & 0xFFFFFFFFFFFFFFFCULL) + 0xC),
                                                                                          *(unsigned long long*)(*(unsigned long long*)key->keyString & 0xFFFFFFFFFFFFFFFCULL) & 0x7FFFFFFFFFFFFFFFULL,
                                                                                          0x1505) &
                                                                                      *(unsigned long long*)&((Struct_140d7ae60_table*)(*table))->sizeMask;
    unsigned long long index /* src: GUESS (medium) current chain entry index */ = bucket;
    unsigned long long probe /* src: GUESS (low) bucket * 5 + 2 slot offset */ = bucket + 4 * bucket + 2;
    bool isEmpty /* src: GUESS (medium) slot holds the empty marker */ = ARRAY_ELEMENT(Struct_140d7ae60_table_el, (*table), probe)->nextSlot == 0xFFFFFFFFFFFFFFFEULL;
    Struct_140d7ae60_entry* entry /* src: GUESS (medium) slot entry in table storage */ = (Struct_140d7ae60_entry*)ARRAY_ELEMENT(Struct_140d7ae60_table_el, (*table), probe);
    if (isEmpty || entry->homeSlot != bucket)
        return 0xFFFFFFFFFFFFFFFFULL;
    while (entry->homeSlot != bucket ||
           GString_CompareNoCase(
               (const char*)((entry->key & 0xFFFFFFFFFFFFFFFCULL) + 0xC),
               (const char*)((*(unsigned long long*)key->keyString & 0xFFFFFFFFFFFFFFFCULL) + 0xC)) != 0) {
        index = entry->index;
        if (entry->index == 0xFFFFFFFFFFFFFFFFULL)
            return 0xFFFFFFFFFFFFFFFFULL;
        entry = (Struct_140d7ae60_entry*)ARRAY_ELEMENT(Struct_140d7ae60_table_el, (*table), (index + 4 * index + 2));
    }
    return index;  // src: GUESS (low)
}
