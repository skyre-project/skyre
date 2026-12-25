// ExtraGuardedRefData__GuardInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/ExtraGuardedRefData__GuardInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct ExtraGuardedRefData__GuardInfo {
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1401869c0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, void* ctx__p); // sub_140186a20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char guardActiveTimeStamp[0x4]; // 04  // src: FO4_PDB (confidence: medium) (ExtraGuardedRefData::GuardInfo::iGuardActiveTimeStamp)
    unsigned char oldStyleGuardPackage[0x8]; // 08  // src: FO4_PDB (confidence: medium) (ExtraGuardedRefData::GuardInfo::bOldStyleGuardPackage)
};
static_assert(offsetof(ExtraGuardedRefData__GuardInfo, oldStyleGuardPackage) == 0x8, "ExtraGuardedRefData__GuardInfo layout");
