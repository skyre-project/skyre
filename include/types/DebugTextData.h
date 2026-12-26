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
    uint32_t justify;                        // 08  // src: FO4_PDB (confidence: high) DebugTextData::iJustify (cleared right after the position in both constructors)
    unsigned char _pad_C[0x4];
    void* node;                              // 10  // src: FO4_PDB (confidence: high) DebugTextData::spNode (reference-counted node pointer released in both constructors)
    void* text;                              // 18  // src: FO4_PDB (confidence: high) DebugTextData::pText (string object set to empty in both constructors)
    uint32_t unk20;                          // 20
    unsigned char _pad_24[0x4];
    uint32_t die;                            // 28  // src: FO4_PDB (confidence: medium) (DebugTextData::fDie)
    unsigned char _pad_2C[0x14];
    uint64_t drawText;                       // 40  // src: FO4_PDB (confidence: high) DebugTextData::pDrawText (last pointer cleared after the die time is set to -1 in both constructors)
};
static_assert(offsetof(DebugTextData, drawText) == 0x40, "DebugTextData layout");
