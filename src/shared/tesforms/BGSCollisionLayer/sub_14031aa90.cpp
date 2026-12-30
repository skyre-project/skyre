// name: BGSCollisionLayer::LookupByFormID  // src: GUESS (confidence: medium) (hashes a formID into a global bucket table, walks the chain, returns the stored layer pointer or nul)
// sub_14031aa90: hash-table lookup of a 32-bit key via sub_140ce2570; returns the node value or 0.
#include "types/BGSCollisionLayer.h"
#include "global_names.h"  // global names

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
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* DAT_14207bf28;
extern "C" unsigned int DAT_14207bf0c;
extern "C" void* DAT_14207bf18;

extern "C" BGSCollisionLayer* sub_14031aa90(unsigned int formID /* src: GUESS (medium) */) {
    BGSCollisionLayer* result = 0;  // src: GUESS (low) returned as the not-found value
    unsigned int hash;  // src: GUESS (medium) bucket hash of the key
    Struct_14031aa90_node* node;  // src: GUESS (medium) current hash-table node (0x18-byte nodes: key +0, value +8, next +0x10)
    BSCRC32_CRC_4Bytes(&hash, formID);
    if (g_BGSCollisionLayer_LookupByFormID_ptr_2) {
        node = &((Struct_14031aa90_node*)g_BGSCollisionLayer_LookupByFormID_ptr_2)[(hash & (g_BGSCollisionLayer_LookupByFormID_int - 1))];
        if (node->next) {
            while (node->formID != formID) {
                node = (Struct_14031aa90_node*)node->next;
                if ((void*)node == g_BGSCollisionLayer_LookupByFormID_ptr)
                    return nullptr;
            }
            return (BGSCollisionLayer*)(node->layer);
        }
    }
    return result;
}
