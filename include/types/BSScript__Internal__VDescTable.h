// BSScript__Internal__VDescTable -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__VDescTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__VDescTable {
    SKD_METHOD void* VDescTable(unsigned short firstCount /* src: GUESS (medium) */, unsigned short secondCount /* src: GUESS (medium) */); // sub_1414dcff0
    SKD_METHOD void RemoveTable();                      // sub_1414dd0d0
    SKD_METHOD long long Adopt(void* src__p);           // sub_1414dd140

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* entries;                           // 00  // src: FO4_PDB (confidence: medium) (BSScript::Internal::VDescTable::pEntries)
    uint16_t paramCount;                     // 08  // src: FO4_PDB (confidence: medium) (BSScript::Internal::VDescTable::usParamCount)
    uint16_t totalEntryCount;                // 0A  // src: GUESS (confidence: high) (sum of both counts; that many entries are allocated)
};
static_assert(offsetof(BSScript__Internal__VDescTable, totalEntryCount) == 0xA, "BSScript__Internal__VDescTable layout");
