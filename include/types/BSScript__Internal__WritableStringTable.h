// BSScript__Internal__WritableStringTable -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__WritableStringTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct SaveStorageWrapper;  // classhdr: method type
struct BSScript__Internal__WritableStringTable {
    __declspec(noinline) void Clear();                            // sub_1414ab2f0
    SKD_METHOD unsigned WriteString(SaveStorageWrapper* target /* src: GUESS (low) */, unsigned long long* key /* src: GUESS (high) */); // sub_1414ab550
    SKD_METHOD bool WriteStringCI(SaveStorageWrapper* context /* src: GUESS (low) */, void* const* source /* src: GUESS (medium) */); // sub_1414ab680
    SKD_METHOD unsigned long long* GetReferenceMap();                  // sub_1414ab7b0
    SKD_METHOD void* WritableStringTable(int value /* src: GUESS (medium) */); // sub_1414aafc0
    SKD_METHOD void AddToStringTable(void* const* name /* src: GUESS (low) */); // sub_1414ab270
    SKD_METHOD unsigned char WriteString_1414ab620(SaveStorageWrapper* storage /* src: GUESS (low) */, void* const* src /* src: GUESS (medium) */); // sub_1414ab620
    SKD_METHOD void** GetStringTable();                 // sub_1414ab6e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* stringTable;                       // 00  // src: GUESS (confidence: medium) (string table created on first use and handed out)
    void* strReferenceMap;                   // 08  // src: FO4_PDB (confidence: medium) (BSScript::Internal::WritableStringTable::spStrReferenceMap)
    int indexSize;                            // 10  src: GUESS (low)
};
static_assert(offsetof(BSScript__Internal__WritableStringTable, indexSize) == 0x10, "BSScript__Internal__WritableStringTable layout");
static_assert(offsetof(BSScript__Internal__WritableStringTable, strReferenceMap) == 0x8, "BSScript__Internal__WritableStringTable layout");
