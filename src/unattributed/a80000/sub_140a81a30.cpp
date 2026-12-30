// name: GetLastSegmentedElement  // src: GUESS (confidence: medium) (computes last index from count and start offset, then indexes block table by high bits and slot by l)
// sub_140a81a30: retrieves the last element from a nested pointer-chained segmented container
#include "types/Struct_140a88ca0.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140a81a30_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a81a30_result {
    unsigned char _pad_0[0x8];
    void* blockTable;                        // 08  src: GUESS (low)
    unsigned long long blockCount;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a81a30_result) == 0x18, "Struct_140a81a30_result layout");
}

extern "C" uint64_t sub_140a81a30(Struct_140a88ca0* container /* src: GUESS (high) */) {
    Struct_140a81a30_result* result = 0;  // src: GUESS (medium)
    uint64_t***** root = (uint64_t*****)(*(void**)container);  // src: GUESS (medium)
    uint64_t lastOffset = container->unk18 - 1;  // src: GUESS (medium)
    uint64_t startIndex = container->unk20;  // src: GUESS (medium)
    uint64_t*** segment = nullptr;  // src: GUESS (medium)
    if (root) {
        uint64_t**** node = *root;  // src: GUESS (low)
        if (node)
            segment = *node;
    }
    u64 lastIndex = startIndex + lastOffset;  // src: GUESS (medium)
    u64* head = nullptr;  // src: GUESS (medium)
    if (segment && *segment)
        head = **segment;
    if (head)
        result = (Struct_140a81a30_result*)(*head);
    uint64_t blockMask = result->blockCount - 1;  // src: GUESS (medium)
    uint64_t** blockTable = (uint64_t**)result->blockTable;  // src: GUESS (medium)
    // Index splits into block (high bits) and slot (low bit) within the block.
    return blockTable[(lastIndex >> 1) & blockMask][lastIndex & 1];
}
