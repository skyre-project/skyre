// name: BucketMap::Erase  // src: GUESS (confidence: medium) (CRC32 bucket index, chained nodes, sentinel at +0x40)
#include "types/CombatBehaviorResource.h"
#include <intrin.h>

// Opaque_14086e4b0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086e4b0_key;

namespace {
// Struct_14086e4b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086e4b0_node {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14086e4b0_node) == 0x18, "Struct_14086e4b0_node layout");
}

namespace {
// Struct_14086e4b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086e4b0_self {
    unsigned char _pad_0[0x34];
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    void* sentinel;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* buckets;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14086e4b0_self) == 0x58, "Struct_14086e4b0_self layout");
}

struct BSStringPool__Entry;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void sub_14086e4b0(Struct_14086e4b0_self* self /* src: GUESS (medium) */, CombatBehaviorResource* keyRef /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high) CRC32 output of the key
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)keyRef->resourceID.data);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) bucket array, 0x18-byte nodes
    if (!buckets) return;
    unsigned long long bucketIndex = (unsigned long long)hash & (unsigned long long)(self->unk34 - 1);  // src: GUESS (medium) power-of-two mask
    Struct_14086e4b0_node* node = &((Struct_14086e4b0_node*)buckets)[bucketIndex];  // src: GUESS (medium) bucket head node
    if (!node->unk10) return;
    Struct_14086e4b0_node* prev = nullptr;  // src: GUESS (medium) node before the match
    Opaque_14086e4b0_key* key = (Opaque_14086e4b0_key*)*(void**)&keyRef->resourceID.data;  // src: GUESS (medium) key to erase
    while (node->unk00 != key) {
        prev = node;
        node = (Struct_14086e4b0_node*)node->unk10;
        if ((char*)node == (char*)self->sentinel) return;  // sentinel reached: key not present
    }
    Struct_14086e4b0_node* next = (Struct_14086e4b0_node*)node->unk10;  // src: GUESS (medium) successor of the matched node
    Struct_14086e4b0_node* sentinel = (Struct_14086e4b0_node*)self->sentinel;  // src: GUESS (medium) end sentinel
    if (next == sentinel) {
        if (prev) prev->unk10 = sentinel;
        node->unk10 = 0;
        BSFixedString_Release(node);
        ++self->unk38;  // element count
    } else {
        node->unk10 = 0;
        BSFixedString_Release(node);
        if (next) {
            // move successor's contents into the freed slot
            _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)next));
            node->unk10 = next->unk10;
        } else {
            node->unk00 = 0;
            node->unk08 = 0;
            node->unk10 = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        next->unk10 = 0;
        ++self->unk38;  // element count
    }
}
