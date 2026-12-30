// name: HashCacheKey  // src: GUESS (confidence: low) (hashes key qwords 2-4 and a string pointer at key[5], returns a combined xor hash)
// sub_140e73ad0: hashes a 4-qword key structure at a2+0x10..0x28
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140e73ad0_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e73ad0_key {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long fileInfo;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e73ad0_key) == 0x30, "Struct_140e73ad0_key layout");
}

extern "C" unsigned long long GFxResourceFileInfo_GetHashCode(char* fileInfo);  // 140d07b90

extern "C" uint64_t sub_140e73ad0(void* ctx /* src: GUESS (low) */, Struct_140e73ad0_key* key /* src: GUESS (medium) */) {
    (void)ctx;
    uint64_t key0 = key->unk10;  // src: GUESS (medium)
    uint64_t key1 = key->unk18;  // src: GUESS (medium)
    uint64_t key2 = key->unk20;  // src: GUESS (medium)
    uint64_t tailHash = GFxResourceFileInfo_GetHashCode(reinterpret_cast<char*>(key->fileInfo));  // src: GUESS (low)
    u64 mixed = key0 ^ key1 ^ key2;  // src: GUESS (medium)
    return tailHash ^ (mixed >> 7) ^ key0 ^ key1 ^ key2;
}
