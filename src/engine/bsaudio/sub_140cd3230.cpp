// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes a 64-bit key, masks by bucket count, walks chained nodes, returns the mapped value or 0)
#include "skd_ints.h"
// Hash-bucket chain lookup: returns mapped value for *key in table at this, or 0 if absent.

namespace {
// Struct_140cd3230_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd3230_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd3230_node) == 0x18, "Struct_140cd3230_node layout");
}

namespace {
// Struct_140cd3230_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_140cd3230_self {
    unsigned char _pad_0[0xC];
    unsigned int good;  // 0C
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    unsigned long long buckets;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd3230_self) == 0xE8, "Struct_140cd3230_self layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

// body: MUDCRAB (skyrim/ai/Ownercd3230.cpp)
extern "C" unsigned long long sub_140cd3230(Struct_140cd3230_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */) {
    u64 result = 0;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);  // hash of the key (CRC32Calculator::SizeOf64 per known names)
    Struct_140cd3230_node* buckets = (Struct_140cd3230_node*)self->buckets;  // src: GUESS (medium)
    if (buckets) {
        Struct_140cd3230_node* node = &buckets[hash & (unsigned long long)(self->good - 1)];  // src: GUESS (medium)
        if (node->next) {
            // walk the chain; a match ends the loop with its value, reaching the sentinel ends it with 0
            bool found = false;
            do {
                if (node->key == *key) {
                    result = node->unk08;  // src: GUESS (low)
                    found = true;
                } else {
                    node = (Struct_140cd3230_node*)node->next;
                }
            } while (!found && node != (Struct_140cd3230_node*)self->sentinel);
        }
    }
    return result;
}
