// name: hkMapBase<unsigned long long,unsigned long long>::getWithDefault  // src: GUESS (confidence: high) (looks up a key and returns its value or the default; 125 callers)
// Hash table lookup by 64-bit key with default fallback value
#include <stdint.h>

namespace {
struct Entry {
    uint64_t key;
    uint64_t value;
};

struct HashTable {
    Entry* entries;
    int32_t pad08;
    int32_t mask;
};
}  // namespace

extern "C" uint64_t sub_140aa6960(const HashTable* table, uint64_t key, uint64_t defaultVal) {
    int32_t mask = table->mask;
    if (mask > 0) {
        Entry* entries = table->entries;
        uint32_t idx = (uint32_t)((uint32_t)(key >> 4) * 0x9E3779B1u) & (uint32_t)mask;
        for (Entry* e = &entries[idx]; e->key != ~0ULL; e = &entries[idx]) {
            if (e->key == key) {
                return entries[idx].value;
            }
            idx = (idx + 1) & (uint32_t)mask;
        }
    }
    return defaultVal;
}
