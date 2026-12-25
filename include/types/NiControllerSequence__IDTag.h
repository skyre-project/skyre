// NiControllerSequence__IDTag -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiAnimation/NiControllerSequence__IDTag.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiStringPalette;  // classhdr: method type
struct NiControllerSequence__IDTag {
    SKD_METHOD long long Destruct_140f5b0e0();          // sub_140f5b0e0
    SKD_METHOD long long RegisterStreamables(NiStream* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_140f56fd0
    SKD_METHOD void* SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f570a0
    SKD_METHOD void HandleDeprecatedExtraData(NiStringPalette* stringTable /* src: GUESS (medium) */); // sub_140f57100
    SKD_METHOD __int64 ClearValues();                   // sub_140f5b5c0
    SKD_METHOD char** IDTag();                          // sub_140f5b430

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    unsigned char _pad_4[0x4];
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0x4];
    uint32_t unk18;                          // 18
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                          // 20
};
static_assert(offsetof(NiControllerSequence__IDTag, unk20) == 0x20, "NiControllerSequence__IDTag layout");
