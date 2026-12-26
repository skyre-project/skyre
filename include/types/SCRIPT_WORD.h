// SCRIPT_WORD -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/SCRIPT_WORD.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SCRIPT_WORD {
    SKD_METHOD void* Construct_14034c570();             // sub_14034c570

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x200];
    uint32_t refObjectIndex;                 // 200  // src: FO4_PDB (confidence: high) SCRIPT_WORD::uiRefObjectIndex (first field cleared by the constructor at the same place)
    uint8_t variableType;                    // 204  // src: FO4_PDB (confidence: high) SCRIPT_WORD::cVariableType (byte cleared by the constructor in both games)
    unsigned char _pad_205[0x3];
    uint64_t unk208;                         // 208
    uint64_t form;                           // 210  // src: FO4_PDB (confidence: high) SCRIPT_WORD::pForm (pointer cleared last before the text buffer is wiped)
};
static_assert(offsetof(SCRIPT_WORD, form) == 0x210, "SCRIPT_WORD layout");
