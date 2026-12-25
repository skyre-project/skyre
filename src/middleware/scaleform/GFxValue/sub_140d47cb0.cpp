// name: GHashUncachedLH_FindScrollEntry  // src: GUESS (confidence: low) (goes along a hash chain for the entry with the same fields)
// sub_140d47cb0: bucketed hash-chain lookup matching entry fields against key a3
#include <stdint.h>

namespace {
struct Entry {
    Entry* next;
    uint32_t field_8;
    uint32_t pad_c;
    uint64_t field_10;
    uint64_t field_18;
    uint32_t field_20;
    uint32_t pad_24;
    uint16_t field_28;
    uint16_t pad_2a[3];
    uint64_t field_30;
    uint64_t pad_38;
    uint64_t pad_40;
    uint64_t field_48;
};

struct Bucket {
    Entry* head;
    uint64_t pad_8;
    uint64_t pad_10;
};
}  // namespace

extern "C" Entry* sub_140d47cb0(Bucket* buckets, int index, const Entry* key) {
    Entry* cur = buckets[index].head;
    if (!cur)
        return nullptr;
    uint32_t k8 = key->field_8;
    do {
        if (cur->field_8 == k8 &&
            cur->field_18 == key->field_18 &&
            cur->field_10 == key->field_10 &&
            cur->field_48 == key->field_48 &&
            cur->field_30 == key->field_30) {
            uint32_t f20 = cur->field_20;
            if (f20 == key->field_20 &&
                ((f20 & 0x20000) == 0 || cur->field_28 == key->field_28)) {
                return cur;
            }
        }
        cur = cur->next;
    } while (cur);
    return nullptr;
}
