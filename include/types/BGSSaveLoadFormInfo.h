// BGSSaveLoadFormInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSSaveLoadFormInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveLoadFormInfo {
    SKD_METHOD void SetFormType(unsigned aeFormType /* name src: FO4_PDB */); // sub_140632da0
    static SKD_METHOD unsigned char InitSaveGameFormTypes(); // sub_140632e10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t unk00;                           // 00
};
static_assert(offsetof(BGSSaveLoadFormInfo, unk00) == 0x0, "BGSSaveLoadFormInfo layout");
