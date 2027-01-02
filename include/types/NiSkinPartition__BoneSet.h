// NiSkinPartition__BoneSet -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMain/NiSkinPartition__BoneSet.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiSkinPartition__BoneSet {
    void* base;                               // 00  src: FO4_PDB (confidence: medium) NiSkinPartition::BoneSet::m_pBase
    unsigned char _pad_8[0x4];
    uint32_t used;                            // 0C  src: FO4_PDB (confidence: medium) NiSkinPartition::BoneSet::m_uiUsed
    unsigned char _pad_10[0x8];
    static SKD_METHOD char Contains(void* haystack__p, void* kThat__p); // sub_140f08610
    SKD_METHOD unsigned int MergedSize(void* rhs__p);   // sub_140f086b0
    SKD_METHOD long long Merge(void* listB__p);         // sub_140f08760
};
static_assert(sizeof(NiSkinPartition__BoneSet) == 0x18, "NiSkinPartition__BoneSet layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
