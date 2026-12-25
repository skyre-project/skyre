// name: BSTHashMap::FindValue  // src: GUESS (confidence: low) (hashes a 64-bit key, walks a bucket chain at self+0x28, copies the matched node value via BSFixedStr)
// sub_14062ea10: hash-bucket chain lookup; on match copies node+8 into out (a3) and returns 1, else 0.
#include "types/_nested.h"
#include "skd_ints.h"
struct Opaque_14062ea10_out;

extern "C" unsigned char SaveCharacterID_Equal(void* a, void* b);  // 140632c40
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
// Struct_14062ea10_node: one 0x18-byte scatter-table slot: key, value (fixed-string pointer), next link; src: SHAPE (class not known)
struct Struct_14062ea10_node {
    unsigned long long unk00;
    char* unk08;
    Struct_14062ea10_node* unk10;
};
static_assert(sizeof(Struct_14062ea10_node) == 0x18, "Struct_14062ea10_node layout");
}

extern "C" unsigned int sub_14062ea10(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, Opaque_14062ea10_out* out /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) (hash of key from CRC32 helper)
    unsigned char found = 0;  // src: GUESS (high) (returned as 0/1 result)
    Struct_14062ea10_node* node;  // src: GUESS (medium) (current chain node)
    Struct_14062ea10_node* buckets;  // src: GUESS (medium) (bucket array at self+0x28)
    u64 bucketIndex;  // src: GUESS (medium) (hash masked to bucket count)
    BSCRC32_CRC_8Bytes(&hash, *key);
    buckets = (Struct_14062ea10_node*)self->entries;
    if (!buckets)
        return 0;
    // bucket count is a power of two, so mask the hash
    bucketIndex = hash & (unsigned)(self->capacity - 1);
    node = &buckets[bucketIndex];
    if (node->unk10) {
        while (!SaveCharacterID_Equal(node, key)) {
            node = node->unk10;
            if ((char*)node == (char*)self->sentinel)
                return (unsigned char)(found);
        }
        BSFixedString_assign_b11e0(out, &node->unk08);
        found = 1;
        return (unsigned char)(found);
    }
    return (unsigned char)(found);
}
