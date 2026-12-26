// MemoryLevelManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/MemoryLevelManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MemoryLevelManager {
    SKD_METHOD void CheckMemoryLevel();                 // sub_140664950
    static SKD_METHOD char FreeReleasedObjects();       // sub_1406649c0
    SKD_METHOD bool HasMemoryToFree(char abInIdle /* name src: FO4_PDB */); // sub_140664d10
    static SKD_METHOD void BeginMemoryFree(void* self__p, char* aFreeData /* name src: FO4_PDB */, char abLockRenderer /* name src: FO4_PDB */, char abPauseIOManager /* name src: FO4_PDB */); // sub_140664d80
    static SKD_METHOD void EndMemoryFree(void* ctx__p, char* flags /* src: GUESS (medium) */); // sub_140664e00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x11];
    char backgroundThreadOOM;                // 11  // src: FO4_PDB (confidence: medium) MemoryLevelManager::bBackgroundThreadOOM (CheckMemoryLevel sets it from the memory manager problem signal in both)
};
static_assert(offsetof(MemoryLevelManager, backgroundThreadOOM) == 0x11, "MemoryLevelManager layout");
