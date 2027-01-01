// BGSRefAliasInstanceData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSRefAliasInstanceData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSRefAlias;
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSRefAliasInstanceData {
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1401873a0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1401874d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* quest;                             // 00  // src: FO4_PDB (confidence: medium) (BGSRefAliasInstanceData::pQuest)
    BGSRefAlias* alias;                      // 08  // src: FO4_PDB (confidence: high) BGSRefAliasInstanceData::pAlias (set from GetAlias with the loaded alias id in LoadGame in both games)  // type src: FO4_PDB
    void* instancedPackages;                 // 10  // src: FO4_PDB (confidence: high) BGSRefAliasInstanceData::pInstancedPackagesA (alias package array stored after the alias in LoadGame in both games)
};
static_assert(offsetof(BGSRefAliasInstanceData, instancedPackages) == 0x10, "BGSRefAliasInstanceData layout");
