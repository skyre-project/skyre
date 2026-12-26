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
    void* firstActor;                        // 08  // src: GUESS (confidence: medium) (receives the first actor found among the aliased references)
    void* secondActor;                       // 10  // src: GUESS (confidence: medium) (receives the next actor found after the first one is stored)
    char result;                             // 18  // src: FO4_PDB (confidence: medium) (BGSScene::IsDialogueWaitFunctor::bResult)
};
static_assert(offsetof(BGSScene__IsDialogueWaitFunctor, result) == 0x18, "BGSScene__IsDialogueWaitFunctor layout");
