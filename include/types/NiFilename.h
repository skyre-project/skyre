// NiFilename -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiSystem/NiFilename.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiFilename {
    SKD_METHOD char* Construct_140eb0090(const char* pcFullPath /* name src: FO4_PDB */); // sub_140eb0090
    SKD_METHOD int Splitpath(const char* FullPath);     // sub_140eb0110
    SKD_METHOD bool Makepath(char* apcStr /* name src: FO4_PDB */, size_t auiStrLen /* name src: FO4_PDB */); // sub_140eb0170

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    char dir[0x100];                         // 00  // src: GUESS (high) directory part of the path record (Makepath)
    char drive[0x3];                         // 100  // src: FO4_PDB (confidence: high) NiFilename::m_acDrive (drive buffer given to _splitpath_s with size 3 in both games)
    char unk103[0x100];                      // 103
    char unk203[0x100];                      // 203  file name part
    char unk303[0x100];                      // 303  extra directory part
};
static_assert(offsetof(NiFilename, unk203) == 0x203, "NiFilename layout");
