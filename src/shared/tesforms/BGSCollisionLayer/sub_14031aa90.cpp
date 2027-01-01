// name: BGSCollisionLayer::LookupByFormID  // src: GUESS (confidence: medium) (hashes a formID into a global bucket table, walks the chain, returns the stored layer pointer or nul)
// sub_14031aa90: hash-table lookup of a 32-bit key via sub_140ce2570; returns the node value or 0.
#include "types/BGSCollisionLayer.h"
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" clib::BSTScatterTableBody CollisionLayerMap;  // the whole hash map

namespace {
// Struct_14031aa90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14031aa90_node {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long layer;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031aa90_node) == 0x18, "Struct_14031aa90_node layout");
}
extern "C" void* DAT_14207bf28;
extern "C" unsigned int DAT_14207bf0c;
extern "C" void* DAT_14207bf18;

extern "C" BGSCollisionLayer* sub_14031aa90(unsigned int formID /* src: GUESS (medium) */) {
    BGSCollisionLayer* result = 0;  // src: GUESS (low) returned as the not-found value
    Struct_14031aa90_node* node;  // src: GUESS (medium) current hash-table node (0x18-byte nodes: key +0, value +8, next +0x10)
    hash_map::TableOf<uint32_t, BGSCollisionLayer*>(CollisionLayerMap).GetAt(formID, result);
    return result;
}
