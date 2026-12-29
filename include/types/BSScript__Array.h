// BSScript__Array -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Array.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct SaveStorageWrapper;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct BSScript__Array {
    SKD_METHOD void Destruct_14149bce0();               // sub_14149bce0
    SKD_METHOD void CastToString(char* buffer /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_14149bd30
    SKD_METHOD void PreSave(BSScript__IVMSaveLoadInterface* context /* src: GUESS (low) */); // sub_14149bf80
    SKD_METHOD bool SaveArray(SaveStorageWrapper* storage /* src: GUESS (low) */, BSScript__IVMSaveLoadInterface* serializer /* src: GUESS (medium) */, BSScript__IVirtualMachine* log /* src: GUESS (medium) */); // sub_14149c050
    static SKD_METHOD long long LoadArray(void* array__p, BSMemStorage* reader /* src: GUESS (low) */, BSScript__IVMSaveLoadInterface* source /* src: GUESS (medium) */, BSScript__IVirtualMachine* log /* src: GUESS (medium) */, bool* flag /* src: GUESS (low) */); // sub_14149c130

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint32_t elementType;                    // 08  // src: FO4_PDB (confidence: high) Array::ElementType (type info read first in PreSave in both games)
    unsigned char _pad_C[0x4];
    uint32_t elementCount;                   // 10  // src: GUESS (confidence: high) (loop bound over the variables in PreSave and SaveArray)
    unsigned char elementsLock[0x8];         // 14  // src: FO4_PDB (confidence: medium) (BSScript::Array::ElementsLock)
};
static_assert(offsetof(BSScript__Array, elementsLock) == 0x14, "BSScript__Array layout");
