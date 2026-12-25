// CompactingStore__Accessor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsplatform/CompactingStore__Accessor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct CompactingStore__Accessor {
    SKD_METHOD long long* Accessor(long long* aRhs /* name src: FO4_PDB */); // sub_140ce4880
    SKD_METHOD void* Destruct_140ce48c0();              // sub_140ce48c0
    SKD_METHOD long long* sub_140ce4920(long long* aRhs /* name src: FO4_PDB */); // sub_140ce4920
    SKD_METHOD __int64 Replicate(void* arDest__p);      // sub_140ce4970
    static SKD_METHOD long long BeginStoreBlockAccess(volatile long* apStoreBlock /* name src: FO4_PDB */); // sub_140ce49c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* storeBlock;                        // 00  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pStoreBlock)
    int64_t address;                         // 08  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pAddress)
};
static_assert(offsetof(CompactingStore__Accessor, address) == 0x8, "CompactingStore__Accessor layout");
