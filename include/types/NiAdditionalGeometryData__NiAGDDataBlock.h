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
    uint32_t unk00;                          // 00
    unsigned char _pad_4[0x4];
    void* unk08;                             // 08
    char unk10;                              // 10
    unsigned char unk11[0x8];                // 11
};
static_assert(offsetof(NiAdditionalGeometryData__NiAGDDataBlock, unk11) == 0x11, "NiAdditionalGeometryData__NiAGDDataBlock layout");
