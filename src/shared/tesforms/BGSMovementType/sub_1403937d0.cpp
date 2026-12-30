// name: BGSMovementType::FindByKey  // src: GUESS (confidence: medium) (CRC32-hashes the 64-bit key, walks a bucket chain comparing keys, returns the node value or 0)
// Hash-table lookup: key = *a1, returns mapped value at node+8 or 0 if absent.
#include "types/BGSMovementType.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403937d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403937d0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long movementType;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403937d0_node) == 0x18, "Struct_1403937d0_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* DAT_14209a2b0;
extern "C" unsigned DAT_14209a294;
extern "C" void* DAT_14209a2a0;

extern "C" BGSMovementType* sub_1403937d0(unsigned long long* key /* src: GUESS (high) */) {
    BGSMovementType* notFound = 0;  // src: GUESS (medium) (returned when the key is missing)
    unsigned hash;  // src: GUESS (medium) (hash of key via CRC32 helper)
    BSCRC32_CRC_8Bytes(&hash, *key);
    if (g_BGSMovementType_ptr_2) {
        // 0x18-byte buckets; the bucket count is a power of two, so the mask is count - 1
        Struct_1403937d0_node* node = &((Struct_1403937d0_node*)g_BGSMovementType_ptr_2)[(hash & (g_BGSMovementType_int - 1))];  // src: GUESS (high) (bucket chain walker)
        if (node->next) {
            while (node->key != *key) {
                node = (Struct_1403937d0_node*)node->next;
                if ((void*)node == g_BGSMovementType_ptr) return nullptr;
            }
            return (BGSMovementType*)(node->movementType);
        }
    }
    return notFound;  // src: GUESS (low)
}
