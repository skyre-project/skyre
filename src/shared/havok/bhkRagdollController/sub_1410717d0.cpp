// name: bhkRagdollController::HasNonSimulatedConstraintNode  // src: GUESS (confidence: low) (iterates 0xd0-byte records at +0x2d0, bounds-checks node indices 12-14 against the node array at +0x)
// sub_1410717d0: scans 0xd0-byte records; returns true if any referenced node (idx 12/13/14) lacks flag bit 1 at +0xf4.
#include "types/bhkRagdollController.h"
#include "skd_ints.h"

namespace {
// Struct_1410717d0_node12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410717d0_node12 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410717d0_node12) == 0xF8, "Struct_1410717d0_node12 layout");
}

extern "C" bool sub_1410717d0(bhkRagdollController* self /* src: GUESS (high) */) {
    bool found = false;  // src: GUESS (medium)
    long long recordCount = *(int*)&self->footIkLegCount;  // src: GUESS (medium)
    if ((int)recordCount > 0) {
        s64 recordIdx = 0;  // src: GUESS (medium)
        s64 recordOffset = 0;  // src: GUESS (medium)
        do {
            if (found)
                break;
            unsigned nodeCount = (*(unsigned*)&self->boneNodeCount);  // src: GUESS (medium)
            short* record = *(short**)((char*)self->footIkLegs + recordOffset);  // src: GUESS (medium)
            // Node indices are bounds-checked against nodeCount; out of range yields null.
            unsigned nodeIdx14 = (unsigned)(int)record[0xE];  // src: GUESS (medium)
            Struct_1410717d0_node12* node14 = (Struct_1410717d0_node12*)(nodeCount <= nodeIdx14 ? 0 : *(char**)(*(char**)&self->boneNodes + 8ULL * nodeIdx14));  // src: GUESS (medium)
            unsigned nodeIdx13 = (unsigned)(int)record[0xD];  // src: GUESS (medium)
            Struct_1410717d0_node12* node13 = (Struct_1410717d0_node12*)(nodeCount <= nodeIdx13 ? 0 : *(char**)(*(char**)&self->boneNodes + 8ULL * nodeIdx13));  // src: GUESS (medium)
            unsigned nodeIdx12 = (unsigned)(int)record[0xC];  // src: GUESS (medium)
            Struct_1410717d0_node12* node12 = (Struct_1410717d0_node12*)(nodeCount <= nodeIdx12 ? 0 : *(char**)(*(char**)&self->boneNodes + 8ULL * nodeIdx12));  // src: GUESS (medium)
            found = (node14 && ((unsigned char)(node14->flags >> 1) & 1) == 0) || (node13 && ((unsigned char)(node13->flags >> 1) & 1) == 0) || (node12 && ((unsigned char)(node12->flags >> 1) & 1) == 0);
            ++recordIdx;
            recordOffset += 0xd0;
        } while (recordIdx < recordCount);
    }
    return found;  // src: GUESS (low)
}
