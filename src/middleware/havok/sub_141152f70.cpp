// name: hkgpHashGrid_Create  // src: GUESS (confidence: low) (makes a table of 1031 empty arrays; sub_1411506c0 calls it)
// Makes an empty hash table of arrays.
#include "havok_array_copy.h"

namespace {
constexpr int kBucketCount = 0x407;  // a prime

struct Item {  // src: SHAPE
    unsigned char unk00[0x20];
};
struct HashTable {  // src: SHAPE
    clib::hkArrayOf<clib::hkArrayOf<Item>> buckets;  // 00
    int itemCount;                                   // 10
};
}

extern "C" void sub_141152f70(HashTable** result) {
    HashTable* table = (HashTable*)havok::ContainerHeap()->blockAlloc(sizeof(HashTable));
    if (table) {
        havok::InitArray(table->buckets);
        table->itemCount = 0;
        hkArrayUtil_reserve(havok::ContainerHeap(), &table->buckets, kBucketCount, sizeof(clib::hkArrayOf<Item>));
        for (int i = 0; i < kBucketCount; ++i) havok::InitArray(table->buckets.items[i]);
        table->buckets.size = kBucketCount;
    }
    *result = table;
}
