// BSScript__Internal__WritableTypeTable -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscript/BSScript__Internal__WritableTypeTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct SaveStorageWrapper;  // classhdr: method type
struct BSScript__Internal__WritableTypeTable {
    SKD_METHOD void Destruct_1414ac6d0();               // sub_1414ac6d0
    SKD_METHOD long long AddToTypeTable(long long* nodeSlot /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* owner /* src: GUESS (low) */); // sub_1414ac720
    SKD_METHOD void Clear();                            // sub_1414aca40
    SKD_METHOD __int64 Write(SaveStorageWrapper* ref /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* target /* src: GUESS (medium) */); // sub_1414aca90
};
