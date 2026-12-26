// BGSScene__IsDialogueWaitFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSScene__IsDialogueWaitFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSScene__IsDialogueWaitFunctor {
    SKD_METHOD unsigned sub_1403a9e90(unsigned key /* src: GUESS (low) */); // sub_1403a9e90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* scene;                             // 00  // src: FO4_PDB (confidence: high) (BGSScene::IsDialogueWaitFunctor::pScene)
    void* speaker;                           // 08  // src: FO4_PDB (confidence: high) IsDialogueWaitFunctor::pSpeaker (receives the first actor found, same logic in both games)
    void* target;                            // 10  // src: FO4_PDB (confidence: high) IsDialogueWaitFunctor::pTarget (receives the next actor once the first is set, same logic in both games)
    char result;                             // 18  // src: FO4_PDB (confidence: medium) (BGSScene::IsDialogueWaitFunctor::bResult)
};
static_assert(offsetof(BGSScene__IsDialogueWaitFunctor, result) == 0x18, "BGSScene__IsDialogueWaitFunctor layout");
