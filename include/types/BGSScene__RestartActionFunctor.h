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
    void* parentScene;                       // 00  // src: FO4_PDB (confidence: high) RestartActionFunctor::pParentScene (passed to StartAction as the scene, next to matching action id and phase)
    uint32_t aliasID;                        // 08  // src: FO4_PDB (confidence: high) RestartActionFunctor::iAliasID (compared with the action's actor id before restarting it)
    uint32_t currentPhase;                   // 0C  // src: FO4_PDB (confidence: medium) (BGSScene::RestartActionFunctor::iCurrentPhase)
};
static_assert(offsetof(BGSScene__RestartActionFunctor, currentPhase) == 0xC, "BGSScene__RestartActionFunctor layout");
