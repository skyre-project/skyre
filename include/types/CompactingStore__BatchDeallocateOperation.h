// CompactingStore__BatchDeallocateOperation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsplatform/CompactingStore/CompactingStore__BatchDeallocateOperation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CompactingStore__BatchDeallocateOperation {
    SKD_METHOD void* BatchDeallocateOperation();        // sub_140ce7260
    SKD_METHOD void Destruct_140ce72b0();               // sub_140ce72b0
    SKD_METHOD void Reset(unsigned char releaseChunks /* src: GUESS (medium) */); // sub_140ce7470

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint64_t unk08;                          // 08
    void* unk10;                             // 10
    uint64_t unk18;                          // 18
    uint64_t unk20;                          // 20
    uint64_t unk28;                          // 28
    uint64_t unk30;                          // 30
    uint32_t unk38;                          // 38
    unsigned char _pad_3C[0x4];
    uint64_t store;                          // 40  // src: FO4_PDB (confidence: high) (CompactingStore::BatchDeallocateOperation::pStore)
    uint64_t unk48;                          // 48
    uint8_t unk50;                           // 50
};
static_assert(offsetof(CompactingStore__BatchDeallocateOperation, unk50) == 0x50, "CompactingStore__BatchDeallocateOperation layout");
