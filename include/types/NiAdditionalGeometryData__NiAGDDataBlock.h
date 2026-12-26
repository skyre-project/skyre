// NiAdditionalGeometryData__NiAGDDataBlock -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiMain/NiAdditionalGeometryData__NiAGDDataBlock.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiAdditionalGeometryData__NiAGDDataBlock {
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */, void* /* not used */, unsigned char /* not used */, unsigned short vertexCount /* src: GUESS (medium) */); // sub_140f1cba0
    SKD_METHOD bool IsEqual(void* pkOther__p);          // sub_140f1d330
    SKD_METHOD __int64 FreeBuffer();                    // sub_140f1d380

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t dataBlockSize;                  // 00  // src: FO4_PDB (confidence: high) NiAGDDataBlock::m_uiDataBlockSize (cleared with the buffer by FreeBuffer)
    unsigned char _pad_4[0x4];
    void* pucDataBlock;                      // 08  // src: FO4_PDB (confidence: high) NiAGDDataBlock::m_pucDataBlock (buffer FreeBuffer releases)
    char ownData;                            // 10  // src: FO4_PDB (confidence: high) NiAGDDataBlock::m_bOwnData (FreeBuffer frees the buffer only when it is set)
    unsigned char bsHeap[0x8];               // 11  // src: FO4_PDB (confidence: high) NiAGDDataBlock::m_bBSHeap (cleared as a 16-bit pair by FreeBuffer, as in Fallout 4)
};
static_assert(offsetof(NiAdditionalGeometryData__NiAGDDataBlock, bsHeap) == 0x11, "NiAdditionalGeometryData__NiAGDDataBlock layout");
