// DebugTextData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/DebugTextData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_141179e80;  // classhdr: method type
struct DebugTextData {
    SKD_METHOD Struct_141179e80* Construct_141179e80(); // sub_141179e80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                             // 10
    void* unk18;                             // 18
    uint32_t unk20;                          // 20
    unsigned char _pad_24[0x4];
    uint32_t die;                            // 28  // src: FO4_PDB (confidence: medium) (DebugTextData::fDie)
    unsigned char _pad_2C[0x14];
    uint64_t unk40;                          // 40
};
static_assert(offsetof(DebugTextData, unk40) == 0x40, "DebugTextData layout");
