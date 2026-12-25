// name: FindValueByKey  // src: GUESS (confidence: medium) (linear scan of 16-byte entries matching int key, writes value to out pointer, returns 0 on hit and 1)
// sub_140ab7470 — linear key-value lookup in 16-byte entry array
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    int key;
    int pad;
    uint64_t value;
};

struct Table {
    void* unk0;
    Entry* entries;
    int count;
};
}  // namespace

extern "C" unsigned int sub_140ab7470(Table* table, int key, u64* outValue) {
    int64_t count = table->count;
    int idx = 0;
    if (count > 0) {
        Entry* entries = table->entries;
        Entry* cur = entries;
        for (s64 i = 0; i < count; ++idx, ++i, ++cur) {
            if (cur->key == key) {
                *outValue = entries[idx].value;
                return 0;
            }
        }
    }
    return 1;
}
