// BGSUnloadedFormBuffer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSUnloadedFormBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSUnloadedFormBuffer {
    SKD_METHOD void Save(void* stream__p, unsigned int numericId /* src: GUESS (medium) */, int extraValue /* src: GUESS (low) */); // sub_14063a790
    SKD_METHOD void Load(void* stream__p);              // sub_14063a8b0
    SKD_METHOD unsigned char* Initialize(void* apBuffer__p, unsigned auiBufferSize /* name src: FO4_PDB */, unsigned aeFormType /* name src: FO4_PDB */, char aucVersion /* name src: FO4_PDB */); // sub_14063b0a0
    SKD_METHOD unsigned int GetDataSize();              // sub_14063b260
    SKD_METHOD unsigned int GetUncompressedSize();      // sub_14063b2a0
    SKD_METHOD int GetOverhead();                       // sub_14063b320
    SKD_METHOD unsigned int CopyData(void* dst /* src: GUESS (medium) */, unsigned int dstCap /* src: GUESS (medium) */); // sub_14063ac50
    SKD_METHOD void FillLoadFormBuffer(BGSLoadFormBuffer* a2); // sub_14063ad10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* savedFormData;                     // 00  // src: GUESS (confidence: medium) (header byte and stored sizes of an unloaded form's saved bytes are read here)
};
static_assert(offsetof(BGSUnloadedFormBuffer, savedFormData) == 0x0, "BGSUnloadedFormBuffer layout");
