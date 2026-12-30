// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes the qword key, walks bucket chain with sentinel check, returns stored value or 0)
// sub_1408745d0 -- hash-map lookup: key *k (qword) -> value, or 0.
#include "types/CombatBehaviorTree.h"
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
struct Struct_1408745d0_entry;
}

namespace {
// Struct_1408745d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408745d0_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long tree;                    // 08  src: GUESS (medium)
    Struct_1408745d0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408745d0_entry) == 0x18, "Struct_1408745d0_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" CombatBehaviorTree* sub_1408745d0(clib::BSTScatterTable* self, s64* k /* src: GUESS (medium) */) {
    CombatBehaviorTree* result = 0;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *k);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (buckets != 0) {
        unsigned long long bucketIndex = (self->capacity - 1u) & hash;  // src: GUESS (medium)
        Struct_1408745d0_entry* entry = &((Struct_1408745d0_entry*)buckets)[bucketIndex];  // src: GUESS (medium)
        if (entry->next != nullptr) {
            while (entry->key != *k) {
                entry = entry->next;
                // chain walked back to the sentinel means the key is absent
                if ((char*)entry == (char*)self->sentinel) return nullptr;
            }
            result = (CombatBehaviorTree*)entry->tree;
        }
    }
    return result;
}
