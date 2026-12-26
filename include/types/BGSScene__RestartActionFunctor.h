// BGSScene__RestartActionFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSScene__RestartActionFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSceneAction;  // classhdr: method type
struct BGSScene__RestartActionFunctor {
    SKD_METHOD long long sub_1403a9d30(BGSSceneAction* obj /* src: GUESS (medium) action being visited */); // sub_1403a9d30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* scene;                             // 00  // src: GUESS (confidence: high) (passed as the BGSScene argument of StartAction)
    uint32_t actorID;                        // 08  // src: GUESS (confidence: high) (compared with the action's actorID before restarting it)
    uint32_t currentPhase;                   // 0C  // src: FO4_PDB (confidence: medium) (BGSScene::RestartActionFunctor::iCurrentPhase)
};
static_assert(offsetof(BGSScene__RestartActionFunctor, currentPhase) == 0xC, "BGSScene__RestartActionFunctor layout");
