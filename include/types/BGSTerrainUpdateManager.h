// BGSTerrainUpdateManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSTerrainUpdateManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSTerrainNode;  // classhdr: method type
struct Struct_140510210;  // classhdr: method type
struct BGSTerrainUpdateManager {
    clib::BSTArray<void> pendingUpdates;      // 00  src: FO4_PDB (confidence: medium) BGSTerrainUpdateManager::PendingUpdates
    SKD_METHOD void ProcessUpdates();                   // sub_14051b560
    SKD_METHOD void CancelAllUpdates();                 // sub_14051b670
    SKD_METHOD char RequestTerrainExistence(BGSTerrainNode* terrainNode /* src: GUESS (high) */); // sub_14051b6d0
    SKD_METHOD char RequestObjectExistence(Struct_140510210* terrainNode /* src: GUESS (high) */); // sub_14051bbc0
    SKD_METHOD char CheckForRedundantUpdates(void* apNode__p, unsigned int* eContentType /* name src: FO4_PDB */); // sub_14051c0d0
};
static_assert(sizeof(BGSTerrainUpdateManager) == 0x18, "BGSTerrainUpdateManager layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
