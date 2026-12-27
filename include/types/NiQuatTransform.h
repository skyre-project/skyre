// NiQuatTransform -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiQuatTransform.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiQuatTransform {
    // known in part: the members the code of this repository uses
    float translate;                    // 00  src: GUESS (confidence: medium) (named from its use)
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char rotate[0x4];          // 0C  src: GUESS (confidence: medium) (named from its use)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x8];
    float scale;                        // 1C  src: GUESS (confidence: medium) (named from its use)
    SKD_METHOD int LoadBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f60100
    SKD_METHOD long long SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f60170
    SKD_METHOD void Invert(void* dst__p);               // sub_140f5fc20
};
