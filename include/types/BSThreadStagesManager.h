// BSThreadStagesManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSThreadStagesManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSThreadStagesManager {
    SKD_METHOD int Reset();                             // sub_140ec1c40
    SKD_METHOD bool Test(unsigned int auiThread /* name src: FO4_PDB */, unsigned int auiStage /* name src: FO4_PDB */); // sub_140ec1cc0
    static SKD_METHOD bool TestThreadStage(unsigned int slotIndex /* src: GUESS (low) */, unsigned int entryIndex /* src: GUESS (low) */); // sub_140ec1d80
    static SKD_METHOD unsigned QLocalStageIndex();      // sub_140ec1e40
    static SKD_METHOD int SetThreadStage(unsigned idx /* src: GUESS (high) */); // sub_140ec1d30
    static SKD_METHOD void SetLocalStageIndex(unsigned int val); // sub_140ec1e10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* threadEntries;                     // 08  // src: GUESS (confidence: medium) (indexed by thread; each entry holds the per-stage event handles)
};
static_assert(offsetof(BSThreadStagesManager, threadEntries) == 0x8, "BSThreadStagesManager layout");
