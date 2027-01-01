// BSScript__Internal__ReadableTypeTable -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__ReadableTypeTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__ReadableTypeTable {
    SKD_METHOD void Destruct_1414ab970();               // sub_1414ab970
    SKD_METHOD unsigned char GetTypeIndexArray(void* ctx /* src: GUESS (low) */, void* out__p); // sub_1414ac250
    SKD_METHOD unsigned char BuildTypeIndexArrayRecursive(__int64 outerKey /* src: GUESS (low) */, void* dstArray__p); // sub_1414ac550
    __declspec(noinline) void Clear();                            // sub_1414ac200

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* saveTypeInfo;                      // 00  // src: FO4_PDB (confidence: high) (BSScript::Internal::ReadableTypeTable::pSaveTypeInfo)
};
static_assert(offsetof(BSScript__Internal__ReadableTypeTable, saveTypeInfo) == 0x0, "BSScript__Internal__ReadableTypeTable layout");
