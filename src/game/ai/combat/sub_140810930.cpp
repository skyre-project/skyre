// name: HashMap::FindValueByKey  // src: GUESS (confidence: low) (bucket chain lookup returning value at +8)
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140810930_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140810930_self {
    unsigned char _pad_0[0x3C];
    unsigned int unk3C;  // 3C
    unsigned char _pad_40[0x8];
    void* unk48;  // 48
    unsigned char _pad_50[0x8];
    void* buckets;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140810930_self) == 0x60, "Struct_140810930_self layout");
}

namespace {
// Struct_140810930_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140810930_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140810930_node) == 0x18, "Struct_140810930_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __int64 sub_140810930(Struct_140810930_self* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned key32 = key;  // src: GUESS (medium)
    s64 result = 0;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);  // CRC32 of the key selects the bucket
    char* buckets = (char*)self->buckets;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIndex = (unsigned long long)hash & (unsigned long long)(self->unk3C - 1);  // src: GUESS (medium)
        Struct_140810930_node* node = (Struct_140810930_node*)(buckets + 0x18ULL * bucketIndex);  // src: GUESS (medium)
        if (node->next) {
            // walk the chain until the stored key matches; stop at the end sentinel
            while (node->unk00 != key32) {
                node = (Struct_140810930_node*)node->next;
                if ((char*)node == (char*)self->unk48)
                    return 0;
            }
            return node->unk08;
        }
    }
    return result;
}
