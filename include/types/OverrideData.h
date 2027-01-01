// OverrideData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/OverrideData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct OverrideData {
    __declspec(noinline) char* Construct_14029c6e0();             // sub_14029c6e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x1C];               // 10
    uint32_t removedDataSetLastFree;         // 2C  // src: FO4_PDB (confidence: high) OverrideData::RemovedDataSet.uiLastFree (zeroed just before the set terminator, where the scatter table keeps it)
    char* removedDataSetTerminator;          // 30  // src: FO4_PDB (confidence: high) OverrideData::RemovedDataSet.pTerminator (constructor stores the scatter table terminator in it)
    unsigned char _pad_38[0x8];
    uint64_t removedDataSetTable;            // 40  // src: FO4_PDB (confidence: high) OverrideData::RemovedDataSet.pTable (constructor zeroes the table pointer of the set)
};
static_assert(offsetof(OverrideData, removedDataSetTable) == 0x40, "OverrideData layout");
