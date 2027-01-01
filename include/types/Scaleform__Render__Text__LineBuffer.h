// Scaleform__Render__Text__LineBuffer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__LineBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Scaleform__Render__Text__LineBuffer {
    SKD_METHOD void* FindLineAtYOffset(void* result__p, float keyTime /* src: GUESS (medium) */); // sub_140e32ce0
    SKD_METHOD __int64 FindLineByTextPos(void* resultRecord__p, unsigned __int64 key /* src: GUESS (medium) */); // sub_140e32e40
    SKD_METHOD bool IsLineVisible(unsigned int index /* src: GUESS (high) */, float threshold /* src: GUESS (medium) */); // sub_140e33470
    SKD_METHOD void RemoveLines(unsigned int start /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */); // sub_140e33810
    SKD_METHOD bool Scale(float scaleFactor /* name src: FO4_PDB */); // sub_140e33b60
    SKD_METHOD unsigned* InsertNewLine_33360(unsigned idx /* src: GUESS (medium) */, unsigned countA /* src: GUESS (low) */, unsigned countB /* src: GUESS (low) */, int kind /* src: GUESS (medium) */); // sub_140e33360

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* linesData;                         // 00  // src: FO4_PDB (confidence: high) LineBuffer::Lines.Data.Data (line pointer array indexed in Scale and FindLineAtYOffset)
    int64_t linesSize;                       // 08  // src: FO4_PDB (confidence: high) LineBuffer::Lines.Data.Size (line count bounding the loop in Scale)
    unsigned char _pad_10[0x18];
    uint32_t unk28;                           // 28  src: SHAPE (as its methods read it)
    unsigned char _pad_2C[0x4];
    float unk30;                              // 30  src: SHAPE (as its methods read it)
    unsigned char _pad_34[0x4];
    float unk38;                              // 38  src: SHAPE (as its methods read it)
    unsigned char _pad_3C[0x4C];
    uint8_t geomFlags;                       // 88  // src: FO4_PDB (confidence: high) LineBuffer::Geom.Flags (bit 1 set at the end of Scale in both games)
};
static_assert(offsetof(Scaleform__Render__Text__LineBuffer, geomFlags) == 0x88, "Scaleform__Render__Text__LineBuffer layout");
