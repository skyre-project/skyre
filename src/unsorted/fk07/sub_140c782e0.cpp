// name: HashTable_LookupWithDefault  // src: GUESS (confidence: medium) (Fibonacci hash 0x9E3779B1, linear probing, -1 as empty key, returns defaultVal on miss)
// Hash table lookup by 32-bit key with linear probing and default fallback.
#include <stdint.h>

namespace {
struct HashEntry {
    int32_t key;
    uint32_t value;
};

struct HashTable {
    HashEntry* entries;
    int32_t size;
    int32_t mask;
};
}

extern "C" uint32_t sub_140c782e0(const HashTable* table, int32_t key, uint32_t defaultVal) {
    int32_t mask = table->mask;
    if (mask > 0) {
        HashEntry* entries = table->entries;
        uint32_t idx = (uint32_t)(key * -1640531535) & mask;
        for (HashEntry* e = &entries[idx]; e->key != -1; e = &entries[idx]) {
            if (e->key == key)
                return entries[idx].value;
            idx = (idx + 1) & mask;
        }
    }
    return defaultVal;
}
